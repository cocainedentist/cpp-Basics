# cppProjects
 
C++ 기초를 공부하면서 만든 실습 코드 모음입니다. (2025.09 ~ 2025.10)
하나의 `main.cpp`를 계속 고쳐 가며 실습했기 때문에, 단계별 코드는 아래 커밋에서 볼 수 있습니다.
 
## 실습 목록
 
| 날짜 | 주제 | 내용 | 코드 |
| --- | --- | --- | --- |
| 09.22 | 별 찍기 | 이중 반복문으로 직각삼각형, 피라미드 출력. 크기를 입력받아 출력 | [d3ad2c5](../../tree/d3ad2c5) |
| 09.22 | 벽 충돌 | 2차원 배열로 만든 맵 안에서 플레이어 이동, 벽이면 이동 막기 | [f1aa5dd](../../tree/f1aa5dd) |
| 09.22 | 이동 예측 | 이동할 칸을 먼저 검사하는 `Predict()` 함수로 충돌 처리 분리 | [84ccd24](../../tree/84ccd24) |
| 09.29 | 자유 이동 | 맵 없이 WASD로 콘솔 화면 안을 자유롭게 이동 | [318d476](../../tree/318d476) |
| 09.29 | 몬스터 추가 | 몬스터가 랜덤으로 움직이고, `SetConsoleCursorPosition`으로 필요한 위치만 다시 그리도록 최적화 | [902428e](../../tree/902428e) |
| 09.30 | NPOT | 입력한 수보다 크거나 같은 가장 작은 2의 거듭제곱 구하기 | [7a21cd4](../../tree/7a21cd4) |
| 10.13 | 상속 | `Animal`을 상속한 `Cat`, `Dog`에서 가상 함수 override, 부모 함수 호출, 생성자·소멸자 호출 순서 확인 | [e6ea857](../../tree/e6ea857) |
 
## 게임 루프 구조
 
벽 충돌부터 몬스터 실습까지는 게임의 기본 흐름을 그대로 따라 만들었습니다.
 
```cpp
while (bIsRunning)
{
    Input();    // _getch()로 키 입력
    Process();  // 위치 계산, 충돌 검사
    Render();   // 콘솔에 다시 그리기
}
```
 
이 구조는 이후 [cppPractice](https://github.com/cocainedentist/cppPractice)에서 Engine / World / Actor 클래스로 나눠 다시 만들었습니다.
 
## 개발 환경
 
| 항목 | 내용 |
| --- | --- |
| 언어 | C++ |
| IDE | Visual Studio 2022 |
| 플랫폼 | Windows 콘솔 (`conio.h`, `Windows.h` 사용) |
 
## 실행 방법
 
1. 보고 싶은 실습의 커밋으로 이동
```bash
git checkout 902428e
```
2. `cppProjects.vcxproj`를 Visual Studio로 열고 `Ctrl + F5`
3. 최신 상태로 돌아오기
```bash
git checkout main
```
 
