# Hệ thống Quản lý Nhân sự (QLNS / Staff-managing)

Ứng dụng desktop quản lý nhân sự viết bằng **C++17** và **Qt Widgets** (hỗ trợ Qt5 / Qt6), sử dụng **CMake** để cấu hình và biên dịch. Hệ thống hỗ trợ phân quyền theo vai trò (**Quản lý** và **Nhân viên**), lưu trữ dữ liệu qua file văn bản và xuất báo cáo CSV.

---

## Tính năng chính

### 1. Đăng nhập & Phân quyền (`GD_DangNhap`)
- Xác thực tài khoản từ file `account.txt` với cơ chế kiểm tra vai trò (`Loai nhan su`).
- Điều hướng tự động sang giao diện **Quản lý** (`GD_Qly`) hoặc **Nhân viên** (`GD_NVChung`).

### 2. Phân hệ Quản lý (`GD_Qly`)
- **Quản lý nhân sự (`GD_Them`):** Thêm, sửa, xóa, xem chi tiết hồ sơ nhân sự (nhân viên thử việc, nhân viên chính thức, quản lý) cùng thông tin thân nhân (`ThanNhan`).
- **Tìm kiếm & Lọc:** Tìm kiếm theo từ khóa và lọc danh sách nhân sự theo phòng ban, chức vụ.
- **Xuất báo cáo:** Xuất danh sách nhân sự ra file `.csv` (mã hóa UTF-8 BOM để hiển thị đúng tiếng Việt trên Excel).
- **Quản lý phòng ban (`GD_QLPhongBan`):** Thêm, sửa, xóa phòng ban và thống kê cơ cấu nhân sự (thử việc, chính thức, quản lý) theo từng phòng ban.
- **Quản lý dự án (`GD_QLDuAn`):** Tạo, chỉnh sửa, xóa, đánh dấu hoàn thành dự án, phân công người phụ trách và chọn thành viên tham gia.
- **Theo dõi chấm công & Duyệt nghỉ phép:** Xem dữ liệu chấm công của nhân viên và duyệt / từ chối các yêu cầu nghỉ phép (`YeuCauNghiPhep`).

### 3. Phân hệ Nhân viên (`GD_NVChung`)
- **Hồ sơ & Thân nhân:** Xem thông tin cá nhân và danh sách thân nhân.
- **Tính lương:** Tự động tính và hiển thị lương thực nhận (`tinhLuongThucNhan()`) dựa trên loại nhân sự, hệ số lương và các khoản phụ cấp.
- **Chấm công:** Thực hiện check-in / check-out hằng ngày và xem lịch sử chấm công cá nhân.
- **Nghỉ phép & Dự án:** Gửi đơn xin nghỉ phép, theo dõi trạng thái duyệt và xem các dự án đang tham gia.

---

## Công nghệ & Kỹ thuật áp dụng

- **Ngôn ngữ & Build system:** C++17, CMake (`CMAKE_AUTOMOC`, `CMAKE_AUTOUIC`, `CMAKE_AUTORCC`).
- **Giao diện (GUI):** Qt Widgets (`QMainWindow`, `QWidget`, `QDialog`, `QTableWidget`), cơ chế **Signals & Slots**, thiết kế giao diện qua Qt Designer (`.ui`) và tùy biến giao diện bằng **QSS** (`style.qss`).
- **Lập trình hướng đối tượng (OOP):**
  - Áp dụng tính trừu tượng, kế thừa và đa hình với lớp cơ sở trừu tượng `NhanSu` (`ClassNhanSu.h`) và các lớp dẫn xuất `NhanVienThuViec`, `NhanVienChinhThuc`, `QuanLy`.
  - Các lớp mô hình nghiệp vụ: `PhongBan`, `DuAn`, `ThanNhan`, `NgayThang`, `YeuCauNghiPhep` (`ClassNghiPhep.h`).
- **Quản lý bộ nhớ & STL:** Sử dụng smart pointer (`std::shared_ptr<NhanSu>`) cho danh sách đối tượng đa hình cùng các container chuẩn (`std::vector`, `std::map`, `std::set`).
- **Lưu trữ dữ liệu (File I/O):** Đọc/ghi dữ liệu bằng `QFile` và `QTextStream` thông qua các tệp cục bộ (`dsns.txt`, `account.txt`, `phongban.txt`, `duan.txt`, `yeucaughinghep.txt`, thư mục `ChamCong/*_chamcong.txt`).

---

## Cấu trúc thư mục chính

```text
Staff-managing/
├── CMakeLists.txt          # Cấu hình build CMake (Qt5/Qt6 Widgets, C++17)
├── main.cpp                # Điểm khởi chạy ứng dụng (mở GD_DangNhap)
├── ClassNhanSu.h           # Các lớp OOP: NhanSu, NhanVienThuViec, NhanVienChinhThuc, QuanLy, PhongBan, DuAn, ThanNhan
├── ClassNghiPhep.h         # Lớp YeuCauNghiPhep và enum TrangThaiDuyet
├── NhanSuData.h / .cpp     # Quản lý dữ liệu toàn cục và đọc/ghi file
├── GD_DangNhap.h/.cpp/.ui  # Màn hình đăng nhập
├── GD_Qly.h/.cpp/.ui       # Màn hình chính của Quản lý
├── GD_Them.h/.cpp/.ui      # Hộp thoại thêm/sửa thông tin nhân sự
├── GD_QLPhongBan.*         # Giao diện quản lý & thống kê phòng ban
├── GD_QLDuAn.*             # Giao diện quản lý dự án
├── GD_NVChung.h/.cpp/.ui   # Màn hình chính của Nhân viên
└── style.qss               # Tập tin định kiểu giao diện Qt (QSS)
```

---

## Hướng dẫn biên dịch & chạy

### Yêu cầu môi trường
- Trình biên dịch hỗ trợ **C++17** (GCC, Clang hoặc MSVC / MinGW trên Windows).
- **CMake** phiên bản `3.16` trở lên.
- **Qt 5** hoặc **Qt 6** (thành phần `Widgets`).

### Cách 1: Mở bằng Qt Creator (Khuyên dùng)
1. Mở **Qt Creator** và chọn **Open Project...** → trỏ tới file `CMakeLists.txt`.
2. Chọn Kit phù hợp (Qt 5 hoặc Qt 6).
3. Nhấn **Build** và **Run**.

### Cách 2: Biên dịch bằng dòng lệnh (CMake)
```bash
mkdir build && cd build
cmake ..
cmake --build .
```
*(Nếu dùng Qt cài ở đường dẫn riêng, thêm `-DCMAKE_PREFIX_PATH=<duong_dan_toi_Qt>` khi chạy `cmake ..`.)*
