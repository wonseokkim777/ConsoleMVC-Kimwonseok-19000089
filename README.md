# ConsoleMVC

C++ 콘솔 애플리케이션 MVC 패턴 스켈레톤 프로젝트

## 프로젝트 구조

```
ConsoleMVC/
├── main.cpp
├── Model/
│   ├── Student.h               # 데이터 구조체
│   ├── StudentRepository.h
│   └── StudentRepository.cpp   # 데이터 저장 및 조회
├── View/
│   ├── StudentView.h
│   └── StudentView.cpp         # 화면 출력 및 입력 수집
└── Controller/
    ├── StudentController.h
    └── StudentController.cpp   # Model과 View 연결
```

## 레이어 역할

| 레이어 | 역할 | 의존 |
|--------|------|------|
| Model | 데이터 구조 및 저장소 | 없음 |
| View | 화면 출력, 사용자 입력 | Model (데이터 표시용) |
| Controller | 흐름 제어, Model·View 조율 | Model, View |

## 빌드 환경

- Visual Studio 2022
- C++17
- Windows x64
