# cppProjects

C++ 기초를 공부하면서 만든 실습 코드 모음입니다. (2025.09 ~ 2025.10)
실습마다 폴더를 나눠 두었고, 폴더 하나가 Visual Studio 프로젝트 하나입니다.

## 실습 목록

| 폴더 | 주제 | 내용 |
| --- | --- | --- |
| [01_StarPyramid](01_StarPyramid) | 별 찍기 | 크기를 입력받아 이중 반복문으로 별 삼각형 출력 |
| [02_WallBump](02_WallBump) | 벽 충돌 | 2차원 배열로 만든 맵 안에서 플레이어 이동, 벽이면 이동 막기 |
| [03_Predict](03_Predict) | 이동 예측 | 이동할 칸을 먼저 검사하는 `Predict()` 함수로 충돌 처리 분리 |
| [04_FreeMove](04_FreeMove) | 자유 이동 | 맵 없이 WASD로 콘솔 화면 안을 자유롭게 이동 |
| [05_Monster](05_Monster) | 몬스터 추가 | 몬스터가 랜덤으로 움직이고, `SetConsoleCursorPosition`으로 필요한 위치만 다시 그리도록 최적화 |
| [06_NPOT](06_NPOT) | NPOT | 입력한 수보다 크거나 같은 가장 작은 2의 거듭제곱 구하기 |
| [07_Inheritance](07_Inheritance) | 상속 | `Animal`을 상속한 `Cat`, `Dog`에서 가상 함수 override, 부모 함수 호출, 생성자·소멸자 호출 순서 확인 |

## 게임 루프 구조

02 ~ 05번 실습은 게임의 기본 흐름을 그대로 따라 만들었습니다.

```cpp
while (bIsRunning)
{
    Input();    // _getch()로 키 입력
    Process();  // 위치 계산, 충돌 검사
    Render();   // 콘솔에 다시 그리기
}
```

이 구조는 이후 [cpp-consoleEngine](https://github.com/cocainedentist/cpp-ConsoleEngine)에서 Engine / World / Actor 클래스로 나눠 다시 만들었습니다.

## 개발 환경

| 항목 | 내용 |
| --- | --- |
| 언어 | C++ |
| IDE | Visual Studio 2022 |
| 플랫폼 | Windows 콘솔 (`conio.h`, `Windows.h` 사용) |

## 실행 방법

1. `cppProjects.sln`을 Visual Studio로 열기
2. 솔루션 탐색기에서 실행할 프로젝트를 오른쪽 클릭 → **시작 프로젝트로 설정**
3. `Ctrl + F5`로 빌드 후 실행
