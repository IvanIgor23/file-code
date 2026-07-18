const express = require('express');
const multer = require('multer'); 
const app = express();
const port = 3000;

const storage = multer.diskStorage({
    destination: function (req, file, cb) {
        cb(null, 'uploads/');
    },
    filename: function (req, file, cb) {
        cb(null, file.originalname);
    }
});
const upload = multer({ storage: storage });

// Mở cửa thư mục public
app.use(express.static('public'));

// Nhận file
app.post('/upload', upload.single('myFile'), (req, res) => {
    if (req.file) {
        res.send(`<h2>🎉 Upload thành công file: ${req.file.originalname}!</h2><a href="/">Quay lại trang chủ</a>`);
    } else {
        res.send('<h2>❌ Có lỗi xảy ra.</h2>');
    }
});

app.listen(port, () => {
    console.log(`[Thành công] Server đang chạy tại http://localhost:${port}`);
});