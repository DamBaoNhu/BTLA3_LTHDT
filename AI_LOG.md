# Nhật ký sử dụng AI 
Tài liệu ghi nhận các lượt sử dụng công cụ AI hỗ trợ trong quá trình thực hiện Bài tập lớn học phần Lập trình hướng đối tượng (INF211) – Nhóm 6, Chủ đề 14: Quản lý dự án và công việc.

## 1. Đọc đề cương và căn chỉnh bố cục báo cáo
* Công cụ: Gemini
* Câu hỏi: Hỏi quy định độ dài 15–25 trang (có tính bìa, mục lục, phụ lục và mã nguồn không) và nhờ rút gọn báo cáo theo bảng số trang mục tiêu.
* Phần đã dùng: Dàn ý 6 chương, cách phân biệt phần tính trang (Chương 1–6) và hướng dẫn định dạng Word (cỡ chữ bảng, khung mã nguồn tối đa 30 dòng).
* Phần đã sửa hoặc bác bỏ: Bác bỏ gợi ý điều chỉnh phân công đã chốt; lược bỏ các ghi chú nháp và bảng gom việc nội bộ.
* Lý do: Giữ nguyên phân công thống nhất từ đầu của nhóm và đảm bảo báo cáo gọn đúng số trang mục tiêu.

## 2. Tìm hiểu ký hiệu UML và phác thảo sơ đồ lớp
* Công cụ: Gemini
* Câu hỏi: Nhờ giải thích ý nghĩa ký hiệu sơ đồ lớp UML (`+`, `#`, `-`, lớp trừu tượng, các loại mũi tên quan hệ) và dựng bản phác thảo sơ đồ lớp Chủ đề 14.
* Phần đã dùng: Cách đọc và phân biệt 4 loại quan hệ UML (kế thừa, thành phần, kết hợp, phụ thuộc) để tự kiểm tra sơ đồ của nhóm.
* Phần đã sửa hoặc bác bỏ: Không sử dụng trực tiếp bản sơ đồ phác thảo đầu (`uml_chude14.html`) cho báo cáo nộp.
* Lý do: Bản nháp được vẽ trước khi nhóm ghép xong toàn bộ mã nguồn nên tên hàm, thuộc tính và quan hệ lớp chưa khớp bản cuối.

## 3. Đối chiếu mã nguồn thật để hoàn thiện báo cáo
* Công cụ: Gemini
* Câu hỏi: Gửi toàn bộ 11 cặp tệp `.h/.cpp`, `main.cpp` và `README.md` nhờ đối chiếu đề cương, viết lại từ mục 2.4 đến Phụ lục C (đặc biệt phân tích từng cặp cha – con ở mục 2.4).
* Phần đã dùng Phân tích 6 cặp kế thừa (`is-a` và hành vi khác thật trong code), sơ đồ minh họa Composite/Factory, các đoạn mã trích tối đa 30 dòng, danh sách 24 ca kiểm thử và kịch bản dữ liệu mẫu đối chiếu kết quả.
* Phần đã sửa hoặc bác bỏ: Loại bỏ toàn bộ chi tiết giả định từ bản nháp cũ (`unique_ptr`, `heSoDoKho`, `chiPhiMoiTruong`, `operator<`, `operator==`, dữ liệu mẫu nạp cứng); nhóm tự chạy chương trình để điền kết quả thực tế, chụp ảnh màn hình và bổ sung thông tin GitHub.
* Lý do: Đảm bảo báo cáo phản ánh trung thực chương trình đã cài đặt và kết quả kiểm thử thật.

## 4. Hỗ trợ lớp công việc và Factory
* Công cụ: ChatGPT
* Câu hỏi: Tham khảo cách cài `CongViecFactory::taoCongViec()` trả về `shared_ptr<CongViec>` và kiểm tra biên `[0; 100]` trong `CongViecDon::setTienDo()`.
* Phần đã dùng Ý tưởng viết hàm `static` tập trung lệnh khởi tạo theo chuỗi loại (`"LAP_TRINH"`, `"KIEM_THU"`) và kẹp giá trị tiến độ/số ngày không hợp lệ.
* Phần đã sửa hoặc bác bỏ: Giữ nguyên chuỗi kế thừa `CongViecKiemThu` kế thừa `CongViecLapTrinh`; bỏ các thuộc tính và công thức tính phí phát sinh do AI gợi ý thêm.
* Lý do: Bám sát chuỗi lớp của đề tài và giữ đồng nhất với tệp `.h` đã thống nhất trong nhóm.

## 5. Hỗ trợ lớp nhóm đệ quy, nhân sự và báo cáo
* Công cụ: ChatGPT
* Câu hỏi: Tham khảo cách chặn thêm công việc tạo vòng lặp trong `NhomCongViec::themCongViec()`, chống chia cho `0` ở `tienDo()` và định dạng xuất số ở `BaoCao::inBaoCao()`.
* Phần đã dùng: Cấu trúc hàm đệ quy `chua()` dùng `dynamic_cast`, điều kiện trả `0.0` khi tổng ngày bằng `0` và dùng `iomanip` để in số thập phân/tiền tệ gọn mắt.
* Phần đã sửa hoặc bác bỏ: Không dùng đề xuất `unique_ptr` hoặc `weak_ptr`; chuyển sang dùng `shared_ptr<CongViec>` kết hợp con trỏ ngược không sở hữu `cha`.
* Lý do: Đồng bộ cách quản lý bộ nhớ với `DuAn` và `main.cpp`, tránh rò rỉ tham chiếu vòng và biên dịch ổn định trên Dev-C++.
