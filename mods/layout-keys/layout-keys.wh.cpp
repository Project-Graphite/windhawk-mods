// ==WindhawkMod==
// @id              layout-keys
// @name            LayoutKeys
// @description     Press a shortcut to arrange your windows side by side, stacked, in a grid or around one large window, on any screen
// @version         1.0.0
// @author          AmrMsCLL
// @license         MIT
// @github          https://github.com/AmrMsCLL
// @homepage        https://github.com/Project-Graphite/windhawk-mods
// @include         explorer.exe
// @architecture    x86-64
// @compilerOptions -ldwmapi -lole32 -lshell32 -luser32 -luuid -lversion
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# LayoutKeys

Press a keyboard shortcut and LayoutKeys arranges the windows on a screen: side
by side, stacked, in a grid, or around one large window. Make as many layouts as
you like, each with its own shortcut, screen and arrangement, and choose which
apps go where.

---

## Ready to use

Two layouts are set up when you install it:

| Shortcut | What it does |
| --- | --- |
| `Ctrl+Alt+Shift+2` | The two windows you used last on the screen under the mouse, in halves |
| `Ctrl+Alt+Shift+3` | The three windows you used last on that screen, in thirds |

On a wide screen they sit side by side; on a tall screen they are stacked.

---

## Making a layout

Open the **Settings** tab, press **Add new item** under **Layouts** and pick:

* **Shortcut keys** and **Shortcut key** - the shortcut, such as `Ctrl+Alt+Shift`
  and `4`.
* **Screen** - the screen under the mouse, the screen of the window you are
  using, the main screen, the first tall or wide screen, or a numbered screen,
  counted from the left.
* **Arrangement** - side by side, stacked, a grid, or one large window with the
  others beside or below it. **Automatic** stacks on a tall screen and sets side
  by side on a wide one.
* **Number of windows** - how many windows the layout holds.
* **Size of the large window**, **Space between windows** and **Other windows on
  this screen** - minimize them to clear the screen.

Slots are numbered in reading order: top to bottom, left to right. In a layout
with a large window, slot 1 is the large one.

---

## Choosing the apps

Without anything else, each slot takes the next window you used most recently on
that screen. To put a particular app in a slot, add it under **Apps in this
layout**:

* **Slot** - where it goes.
* **Put here** - a specific app, or the window you are using right now, wherever
  it is.
* **App name** - the name the Start menu shows for it, such as `Notepad`,
  `File Explorer` or `Calculator`.
* **Open it when it isn't running** - starts the app from the Start menu and
  places it as soon as its window appears. This also brings back an app that is
  hidden in the system tray.

### Example: a reference screen

On a tall second screen, a notes app on top, a file window in the middle and a
calculator at the bottom:

| Setting | Choice |
| --- | --- |
| Screen | First tall screen |
| Arrangement | Automatic |
| Number of windows | 3 |
| Slot 1 | App, `Notepad`, open when not running |
| Slot 2 | App, `File Explorer`, open when not running |
| Slot 3 | App, `Calculator`, open when not running |

A second layout on the same screen with **Number of windows** set to 2 and
**Other windows on this screen** set to **Minimize them** gives a two-window
view of whatever was used last there.

---

## Good to know

* A slot with nothing to fill it is left out and the other windows share its
  space.
* In a new layout or app, choose at least one option before saving: Windhawk does
  not keep a new item that was left untouched.
* A shortcut another program already uses does not work; pick another one.
* Windows that cannot be resized, apps running as administrator and apps that
  are not responding are left where they are. An app that has a minimum size
  keeps it, even in a smaller slot.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- layouts:
  - - name: Halves
      $name: Name
      $description: Optional, to tell your layouts apart
    - modifiers: ctrl+alt+shift
      $name: Shortcut keys
      $description: The keys held down with the shortcut key
      $options:
      - ctrl+alt+shift: Ctrl + Alt + Shift
      - ctrl+alt: Ctrl + Alt
      - ctrl+shift: Ctrl + Shift
      - alt+shift: Alt + Shift
      - win+alt: Win + Alt
      - win+ctrl: Win + Ctrl
      - win+shift: Win + Shift
      - win+ctrl+alt: Win + Ctrl + Alt
      - win+ctrl+shift: Win + Ctrl + Shift
      - win+alt+shift: Win + Alt + Shift
      - ctrl: Ctrl
      - alt: Alt
      - none: None, the shortcut key alone
    - key: "2"
      $name: Shortcut key
      $description: The key that runs this layout
      $options:
      - "": No shortcut
      - "1": "1"
      - "2": "2"
      - "3": "3"
      - "4": "4"
      - "5": "5"
      - "6": "6"
      - "7": "7"
      - "8": "8"
      - "9": "9"
      - "0": "0"
      - A: A
      - B: B
      - C: C
      - D: D
      - E: E
      - F: F
      - G: G
      - H: H
      - I: I
      - J: J
      - K: K
      - L: L
      - M: M
      - "N": "N"
      - O: O
      - P: P
      - Q: Q
      - R: R
      - S: S
      - T: T
      - U: U
      - V: V
      - W: W
      - X: X
      - "Y": "Y"
      - Z: Z
      - F1: F1
      - F2: F2
      - F3: F3
      - F4: F4
      - F5: F5
      - F6: F6
      - F7: F7
      - F8: F8
      - F9: F9
      - F10: F10
      - F11: F11
      - F12: F12
      - F13: F13
      - F14: F14
      - F15: F15
      - F16: F16
      - F17: F17
      - F18: F18
      - F19: F19
      - F20: F20
      - F21: F21
      - F22: F22
      - F23: F23
      - F24: F24
      - Numpad0: Number pad 0
      - Numpad1: Number pad 1
      - Numpad2: Number pad 2
      - Numpad3: Number pad 3
      - Numpad4: Number pad 4
      - Numpad5: Number pad 5
      - Numpad6: Number pad 6
      - Numpad7: Number pad 7
      - Numpad8: Number pad 8
      - Numpad9: Number pad 9
      - Left: Left arrow
      - Right: Right arrow
      - Up: Up arrow
      - Down: Down arrow
      - Home: Home
      - End: End
      - PageUp: Page Up
      - PageDown: Page Down
      - Insert: Insert
      - Delete: Delete
    - screen: cursor
      $name: Screen
      $options:
      - cursor: The screen under the mouse
      - active: The screen of the window you are using
      - primary: The main screen
      - tall: The first tall (portrait) screen
      - wide: The first wide (landscape) screen
      - "1": Screen 1, the leftmost
      - "2": Screen 2 from the left
      - "3": Screen 3 from the left
      - "4": Screen 4 from the left
      - "5": Screen 5 from the left
      - "6": Screen 6 from the left
    - arrangement: auto
      $name: Arrangement
      $options:
      - auto: Automatic - stacked on a tall screen, side by side on a wide one
      - stacked: Stacked, top to bottom
      - sideBySide: Side by side, left to right
      - grid: Grid
      - largeLeft: One large window on the left, the others stacked on the right
      - largeRight: One large window on the right, the others stacked on the left
      - largeTop: One large window on top, the others side by side below
    - windows: "2"
      $name: Number of windows
      $options:
      - "1": "1"
      - "2": "2"
      - "3": "3"
      - "4": "4"
      - "5": "5"
      - "6": "6"
      - "7": "7"
      - "8": "8"
      - "9": "9"
    - largeSize: "60"
      $name: Size of the large window
      $description: Only for arrangements with one large window
      $options:
      - "50": Half the screen
      - "60": 60% of the screen
      - "67": Two thirds of the screen
      - "75": Three quarters of the screen
    - gap: medium
      $name: Space between windows
      $options:
      - none: None
      - small: Small
      - medium: Medium
      - large: Large
    - others: leave
      $name: Other windows on this screen
      $options:
      - leave: Leave them where they are
      - minimize: Minimize them
    - apps:
      - - slot: "1"
          $name: Slot
          $description: Slots are numbered top to bottom, left to right; slot 1 is the large window
          $options:
          - "1": Slot 1
          - "2": Slot 2
          - "3": Slot 3
          - "4": Slot 4
          - "5": Slot 5
          - "6": Slot 6
          - "7": Slot 7
          - "8": Slot 8
          - "9": Slot 9
        - kind: app
          $name: Put here
          $options:
          - app: The app named below
          - active: The window you are using right now
        - name: ""
          $name: App name
          $description: The name the Start menu shows, such as Notepad. Leave it empty to skip this item
        - open: true
          $name: Open it when it isn't running
      $name: Apps in this layout
      $description: >-
        Optional. Slots without an app here take the windows you used most
        recently on the screen
  - - name: Thirds
    - modifiers: ctrl+alt+shift
    - key: "3"
    - screen: cursor
    - arrangement: auto
    - windows: "3"
    - largeSize: "60"
    - gap: medium
    - others: leave
    - apps:
      - - slot: "1"
        - kind: app
        - name: ""
        - open: true
  $name: Layouts
*/
// ==/WindhawkModSettings==

#include <dwmapi.h>
#include <shellapi.h>
#include <shlobj.h>
#include <windhawk_utils.h>

#include <algorithm>
#include <cmath>
#include <cwctype>
#include <string>
#include <unordered_map>
#include <vector>

extern "C" IMAGE_DOS_HEADER __ImageBase;

enum class Arrangement { Auto, Stacked, SideBySide, Grid, LargeLeft, LargeRight, LargeTop };

struct Pin {
    int slot;
    bool active;
    std::wstring app;
    bool open;
};

struct Layout {
    std::wstring name;
    UINT modifiers = 0;
    UINT key = 0;
    std::wstring screen;
    Arrangement arrangement;
    int windows;
    int largePercent;
    int gap;
    bool minimizeOthers;
    std::vector<Pin> pins;
};

struct Candidate {
    HWND hwnd;
    std::wstring exe;
    std::wstring description;
    std::wstring title;
    HMONITOR monitor;
    bool minimized;
};

struct PendingLaunch {
    std::wstring app;
    RECT target;
    HWND placed;
    RECT achieved;
    ULONGLONG deadline;
};

constexpr UINT kReloadMessage = WM_APP + 1;
constexpr UINT_PTR kPendingTimer = 1;
constexpr WCHAR kWindowClass[] = L"LayoutKeysWindow";

HANDLE g_thread;
HWND g_window;
std::vector<Layout> g_layouts;
std::vector<PendingLaunch> g_pending;
std::unordered_map<std::wstring, std::wstring> g_descriptions;

std::wstring Lower(std::wstring text) {
    for (auto& c : text) {
        c = towlower(c);
    }
    return text;
}

bool Contains(const std::wstring& text, const std::wstring& part) {
    return Lower(text).find(Lower(part)) != std::wstring::npos;
}

std::wstring Setting(PCWSTR name, int index, int subIndex = 0) {
    std::wstring value = WindhawkUtils::StringSetting::make(name, index, subIndex).get();
    size_t first = value.find_first_not_of(L" \t");
    return first == std::wstring::npos ? L"" : value.substr(first, value.find_last_not_of(L" \t") - first + 1);
}

UINT KeyCode(const std::wstring& name) {
    if (name.size() == 1) {
        return towupper(name[0]);
    }
    if (name[0] == L'F') {
        return VK_F1 + _wtoi(name.c_str() + 1) - 1;
    }
    if (name.starts_with(L"Numpad")) {
        return VK_NUMPAD0 + _wtoi(name.c_str() + 6);
    }
    static const std::pair<PCWSTR, UINT> named[] = {
        {L"Left", VK_LEFT},       {L"Right", VK_RIGHT},   {L"Up", VK_UP},
        {L"Down", VK_DOWN},       {L"Home", VK_HOME},     {L"End", VK_END},
        {L"PageUp", VK_PRIOR},    {L"PageDown", VK_NEXT}, {L"Insert", VK_INSERT},
        {L"Delete", VK_DELETE},
    };
    for (const auto& [text, code] : named) {
        if (name == text) {
            return code;
        }
    }
    return 0;
}

UINT Modifiers(const std::wstring& names) {
    UINT modifiers = 0;
    if (names.find(L"ctrl") != std::wstring::npos) {
        modifiers |= MOD_CONTROL;
    }
    if (names.find(L"alt") != std::wstring::npos) {
        modifiers |= MOD_ALT;
    }
    if (names.find(L"shift") != std::wstring::npos) {
        modifiers |= MOD_SHIFT;
    }
    if (names.find(L"win") != std::wstring::npos) {
        modifiers |= MOD_WIN;
    }
    return modifiers;
}

Arrangement ArrangementNamed(const std::wstring& name) {
    static const std::pair<PCWSTR, Arrangement> named[] = {
        {L"stacked", Arrangement::Stacked},     {L"sideBySide", Arrangement::SideBySide},
        {L"grid", Arrangement::Grid},           {L"largeLeft", Arrangement::LargeLeft},
        {L"largeRight", Arrangement::LargeRight}, {L"largeTop", Arrangement::LargeTop},
    };
    for (const auto& [text, arrangement] : named) {
        if (name == text) {
            return arrangement;
        }
    }
    return Arrangement::Auto;
}

int GapPixels(const std::wstring& name) {
    if (name == L"none") {
        return 0;
    }
    if (name == L"small") {
        return 4;
    }
    return name == L"large" ? 16 : 8;
}

std::vector<Pin> LoadPins(int layout) {
    std::vector<Pin> pins;
    for (int i = 0;; i++) {
        std::wstring slot = Setting(L"layouts[%d].apps[%d].slot", layout, i);
        std::wstring kind = Setting(L"layouts[%d].apps[%d].kind", layout, i);
        std::wstring app = Setting(L"layouts[%d].apps[%d].name", layout, i);
        int open = Wh_GetIntSetting(L"layouts[%d].apps[%d].open", layout, i);
        if (slot.empty() && kind.empty() && app.empty() && !open) {
            break;
        }
        bool active = kind == L"active";
        if (active || !app.empty()) {
            pins.push_back({slot.empty() ? i + 1 : _wtoi(slot.c_str()), active, app, open != 0});
        }
    }
    return pins;
}

void LoadLayouts() {
    g_layouts.clear();
    for (int i = 0;; i++) {
        std::wstring name = Setting(L"layouts[%d].name", i);
        std::wstring modifiers = Setting(L"layouts[%d].modifiers", i);
        std::wstring key = Setting(L"layouts[%d].key", i);
        std::wstring screen = Setting(L"layouts[%d].screen", i);
        std::wstring arrangement = Setting(L"layouts[%d].arrangement", i);
        std::wstring windows = Setting(L"layouts[%d].windows", i);
        std::wstring largeSize = Setting(L"layouts[%d].largeSize", i);
        std::wstring gap = Setting(L"layouts[%d].gap", i);
        std::wstring others = Setting(L"layouts[%d].others", i);
        std::vector<Pin> pins = LoadPins(i);
        if ((name + modifiers + key + screen + arrangement + windows + largeSize + gap + others).empty() &&
            pins.empty()) {
            break;
        }
        Layout layout;
        layout.name = name.empty() ? L"Layout " + std::to_wstring(i + 1) : name;
        layout.modifiers = Modifiers(modifiers.empty() ? L"ctrl+alt+shift" : modifiers);
        layout.key = key.empty() ? 0 : KeyCode(key);
        layout.screen = screen;
        layout.arrangement = ArrangementNamed(arrangement);
        layout.windows = std::clamp(windows.empty() ? 2 : _wtoi(windows.c_str()), 1, 9);
        layout.largePercent = std::clamp(largeSize.empty() ? 60 : _wtoi(largeSize.c_str()), 50, 75);
        layout.gap = GapPixels(gap);
        layout.minimizeOthers = others == L"minimize";
        layout.pins = std::move(pins);
        g_layouts.push_back(std::move(layout));
    }
}

void RegisterHotkeys() {
    for (size_t i = 0; i < g_layouts.size(); i++) {
        const Layout& layout = g_layouts[i];
        if (layout.key &&
            !RegisterHotKey(g_window, static_cast<int>(i + 1), layout.modifiers | MOD_NOREPEAT, layout.key)) {
            Wh_Log(L"%s: another program already uses this shortcut (error %u)", layout.name.c_str(),
                   GetLastError());
        }
    }
}

void UnregisterHotkeys() {
    for (size_t i = 0; i < g_layouts.size(); i++) {
        UnregisterHotKey(g_window, static_cast<int>(i + 1));
    }
}

HMONITOR FindMonitor(const std::wstring& screen) {
    if (screen == L"active") {
        return MonitorFromWindow(GetForegroundWindow(), MONITOR_DEFAULTTONEAREST);
    }
    if (screen == L"primary") {
        return MonitorFromPoint({0, 0}, MONITOR_DEFAULTTOPRIMARY);
    }
    if (screen.empty() || screen == L"cursor") {
        POINT cursor;
        GetCursorPos(&cursor);
        return MonitorFromPoint(cursor, MONITOR_DEFAULTTONEAREST);
    }
    std::vector<std::pair<RECT, HMONITOR>> monitors;
    EnumDisplayMonitors(
        nullptr, nullptr,
        [](HMONITOR monitor, HDC, LPRECT bounds, LPARAM param) -> BOOL {
            reinterpret_cast<std::vector<std::pair<RECT, HMONITOR>>*>(param)->push_back({*bounds, monitor});
            return TRUE;
        },
        reinterpret_cast<LPARAM>(&monitors));
    std::sort(monitors.begin(), monitors.end(), [](const auto& a, const auto& b) {
        return a.first.left != b.first.left ? a.first.left < b.first.left : a.first.top < b.first.top;
    });
    for (const auto& [bounds, monitor] : monitors) {
        bool tall = bounds.bottom - bounds.top > bounds.right - bounds.left;
        if ((screen == L"tall" && tall) || (screen == L"wide" && !tall)) {
            return monitor;
        }
    }
    size_t number = _wtoi(screen.c_str());
    return number >= 1 && number <= monitors.size() ? monitors[number - 1].second : nullptr;
}

std::wstring FileDescription(const std::wstring& path) {
    auto cached = g_descriptions.find(path);
    if (cached != g_descriptions.end()) {
        return cached->second;
    }
    std::wstring description;
    DWORD size = GetFileVersionInfoSizeW(path.c_str(), nullptr);
    std::vector<BYTE> data(size);
    struct {
        WORD language;
        WORD codePage;
    }* translation;
    UINT length = 0;
    if (size && GetFileVersionInfoW(path.c_str(), 0, size, data.data()) &&
        VerQueryValueW(data.data(), L"\\VarFileInfo\\Translation", reinterpret_cast<void**>(&translation), &length) &&
        length >= sizeof(*translation)) {
        WCHAR key[64];
        swprintf_s(key, L"\\StringFileInfo\\%04x%04x\\FileDescription", translation->language,
                   translation->codePage);
        PWSTR value;
        if (VerQueryValueW(data.data(), key, reinterpret_cast<void**>(&value), &length) && length) {
            description = value;
        }
    }
    g_descriptions[path] = description;
    return description;
}

std::wstring ProcessPath(HWND hwnd) {
    DWORD processId = 0;
    GetWindowThreadProcessId(hwnd, &processId);
    HANDLE process = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, processId);
    if (!process) {
        return L"";
    }
    WCHAR path[MAX_PATH];
    DWORD size = ARRAYSIZE(path);
    std::wstring result = QueryFullProcessImageNameW(process, 0, path, &size) ? path : L"";
    CloseHandle(process);
    return result;
}

std::vector<Candidate> ListWindows() {
    std::vector<Candidate> windows;
    EnumWindows(
        [](HWND hwnd, LPARAM param) -> BOOL {
            DWORD cloaked = 0;
            if (!IsWindowVisible(hwnd) || !(GetWindowLongW(hwnd, GWL_STYLE) & WS_THICKFRAME) ||
                GetWindow(hwnd, GW_OWNER) ||
                (GetWindowLongW(hwnd, GWL_EXSTYLE) & (WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE)) ||
                (SUCCEEDED(DwmGetWindowAttribute(hwnd, DWMWA_CLOAKED, &cloaked, sizeof(cloaked))) && cloaked)) {
                return TRUE;
            }
            std::wstring path = ProcessPath(hwnd);
            size_t slash = path.find_last_of(L'\\');
            WCHAR title[256];
            GetWindowTextW(hwnd, title, ARRAYSIZE(title));
            reinterpret_cast<std::vector<Candidate>*>(param)->push_back({
                hwnd,
                slash == std::wstring::npos ? path : path.substr(slash + 1),
                path.empty() ? L"" : FileDescription(path),
                title,
                MonitorFromWindow(hwnd, MONITOR_DEFAULTTONEAREST),
                IsIconic(hwnd) != FALSE,
            });
            return TRUE;
        },
        reinterpret_cast<LPARAM>(&windows));
    return windows;
}

bool Matches(const Candidate& window, const std::wstring& app) {
    std::wstring suffix = L" - " + Lower(app);
    std::wstring title = Lower(window.title);
    return _wcsicmp(window.exe.c_str(), (app + L".exe").c_str()) == 0 || _wcsicmp(window.exe.c_str(), app.c_str()) == 0 ||
           Contains(window.description, app) || title == Lower(app) || title.ends_with(suffix);
}

bool OpenFromStartMenu(const std::wstring& app) {
    IShellItem* folder = nullptr;
    if (FAILED(SHGetKnownFolderItem(FOLDERID_AppsFolder, KF_FLAG_DEFAULT, nullptr, IID_PPV_ARGS(&folder)))) {
        return false;
    }
    IEnumShellItems* items = nullptr;
    HRESULT enumerated = folder->BindToHandler(nullptr, BHID_EnumItems, IID_PPV_ARGS(&items));
    folder->Release();
    if (FAILED(enumerated)) {
        return false;
    }
    IShellItem* best = nullptr;
    bool exact = false;
    IShellItem* item = nullptr;
    while (!exact && items->Next(1, &item, nullptr) == S_OK) {
        PWSTR display = nullptr;
        bool keep = false;
        if (SUCCEEDED(item->GetDisplayName(SIGDN_NORMALDISPLAY, &display))) {
            exact = _wcsicmp(display, app.c_str()) == 0;
            keep = exact || (!best && Contains(display, app));
            CoTaskMemFree(display);
        }
        if (keep && best) {
            best->Release();
        }
        if (keep) {
            best = item;
        } else {
            item->Release();
        }
    }
    items->Release();
    if (!best) {
        return false;
    }
    PIDLIST_ABSOLUTE idList = nullptr;
    bool opened = false;
    if (SUCCEEDED(SHGetIDListFromObject(best, &idList))) {
        SHELLEXECUTEINFOW info = {};
        info.cbSize = sizeof(info);
        info.fMask = SEE_MASK_IDLIST;
        info.lpIDList = idList;
        info.nShow = SW_SHOWNORMAL;
        opened = ShellExecuteExW(&info);
        CoTaskMemFree(idList);
    }
    best->Release();
    return opened;
}

RECT FrameRect(HWND hwnd) {
    RECT frame;
    if (FAILED(DwmGetWindowAttribute(hwnd, DWMWA_EXTENDED_FRAME_BOUNDS, &frame, sizeof(frame)))) {
        GetWindowRect(hwnd, &frame);
    }
    return frame;
}

void Place(HWND hwnd, const RECT& target) {
    if (IsHungAppWindow(hwnd)) {
        return;
    }
    if (IsIconic(hwnd) || IsZoomed(hwnd)) {
        ShowWindow(hwnd, SW_SHOWNOACTIVATE);
    }
    for (int pass = 0; pass < 2; pass++) {
        RECT window;
        GetWindowRect(hwnd, &window);
        RECT frame = FrameRect(hwnd);
        int left = target.left - (frame.left - window.left);
        int top = target.top - (frame.top - window.top);
        int right = target.right + (window.right - frame.right);
        int bottom = target.bottom + (window.bottom - frame.bottom);
        SetWindowPos(hwnd, HWND_TOP, left, top, right - left, bottom - top, SWP_NOACTIVATE | SWP_NOOWNERZORDER);
    }
}

std::vector<RECT> Split(const RECT& area, bool stacked, int gap, int count) {
    int start = stacked ? area.top : area.left;
    int length = (stacked ? area.bottom - area.top : area.right - area.left) - gap * (count - 1);
    std::vector<RECT> rects;
    for (int i = 0; i < count; i++) {
        int from = start + gap * i + MulDiv(length, i, count);
        int to = start + gap * i + MulDiv(length, i + 1, count);
        rects.push_back(stacked ? RECT{area.left, from, area.right, to} : RECT{from, area.top, to, area.bottom});
    }
    return rects;
}

std::vector<RECT> SlotRects(const Layout& layout, const RECT& work, int count) {
    int gap = layout.gap;
    RECT area = {work.left + gap, work.top + gap, work.right - gap, work.bottom - gap};
    int width = area.right - area.left;
    int height = area.bottom - area.top;
    Arrangement arrangement = layout.arrangement;
    if (arrangement == Arrangement::Auto) {
        arrangement = height > width ? Arrangement::Stacked : Arrangement::SideBySide;
    }
    if (count == 1 || arrangement == Arrangement::Stacked || arrangement == Arrangement::SideBySide) {
        return Split(area, arrangement == Arrangement::Stacked, gap, count);
    }
    if (arrangement == Arrangement::Grid) {
        int columns = static_cast<int>(std::ceil(std::sqrt(count)));
        std::vector<RECT> rows = Split(area, true, gap, (count + columns - 1) / columns);
        std::vector<RECT> rects;
        for (size_t row = 0; row < rows.size(); row++) {
            for (const RECT& cell : Split(rows[row], false, gap, (std::min)(columns, count - static_cast<int>(row) * columns))) {
                rects.push_back(cell);
            }
        }
        return rects;
    }
    bool top = arrangement == Arrangement::LargeTop;
    int large = MulDiv((top ? height : width) - gap, layout.largePercent, 100);
    RECT big = area;
    RECT rest = area;
    if (arrangement == Arrangement::LargeLeft) {
        big.right = area.left + large;
        rest.left = big.right + gap;
    } else if (arrangement == Arrangement::LargeRight) {
        big.left = area.right - large;
        rest.right = big.left - gap;
    } else {
        big.bottom = area.top + large;
        rest.top = big.bottom + gap;
    }
    std::vector<RECT> rects = {big};
    for (const RECT& cell : Split(rest, !top, gap, count - 1)) {
        rects.push_back(cell);
    }
    return rects;
}

void Arrange(const Layout& layout) {
    HMONITOR monitor = FindMonitor(layout.screen);
    MONITORINFO info = {};
    info.cbSize = sizeof(info);
    if (!monitor || !GetMonitorInfoW(monitor, &info)) {
        Wh_Log(L"%s: the chosen screen is not connected", layout.name.c_str());
        return;
    }
    KillTimer(g_window, kPendingTimer);
    g_pending.clear();

    std::vector<Candidate> windows = ListWindows();
    std::vector<bool> used(windows.size());
    std::vector<int> assigned(layout.windows, -1);
    std::vector<std::wstring> opening(layout.windows);
    HWND focused = GetForegroundWindow();

    for (const Pin& pin : layout.pins) {
        int slot = pin.slot - 1;
        if (slot < 0 || slot >= layout.windows || assigned[slot] >= 0 || !opening[slot].empty()) {
            continue;
        }
        for (size_t w = 0; w < windows.size() && assigned[slot] < 0; w++) {
            if (!used[w] && (pin.active ? windows[w].hwnd == focused : Matches(windows[w], pin.app))) {
                used[w] = true;
                assigned[slot] = static_cast<int>(w);
            }
        }
        if (assigned[slot] < 0 && !pin.active && pin.open) {
            if (OpenFromStartMenu(pin.app)) {
                opening[slot] = pin.app;
            } else {
                Wh_Log(L"%s: no Start menu app is called '%s'", layout.name.c_str(), pin.app.c_str());
            }
        }
    }
    size_t next = 0;
    for (int slot = 0; slot < layout.windows; slot++) {
        for (; assigned[slot] < 0 && opening[slot].empty() && next < windows.size(); next++) {
            if (!used[next] && !windows[next].minimized && windows[next].monitor == monitor) {
                used[next] = true;
                assigned[slot] = static_cast<int>(next);
            }
        }
    }

    std::vector<int> filled;
    for (int slot = 0; slot < layout.windows; slot++) {
        if (assigned[slot] >= 0 || !opening[slot].empty()) {
            filled.push_back(slot);
        }
    }
    if (filled.empty()) {
        Wh_Log(L"%s: no window to arrange", layout.name.c_str());
        return;
    }

    std::vector<RECT> rects = SlotRects(layout, info.rcWork, static_cast<int>(filled.size()));
    for (size_t i = 0; i < filled.size(); i++) {
        int slot = filled[i];
        if (assigned[slot] >= 0) {
            Place(windows[assigned[slot]].hwnd, rects[i]);
        } else {
            g_pending.push_back({opening[slot], rects[i], nullptr, {}, GetTickCount64() + 20000});
        }
    }

    if (layout.minimizeOthers) {
        for (size_t w = 0; w < windows.size(); w++) {
            if (!used[w] && !windows[w].minimized && windows[w].monitor == monitor) {
                ShowWindowAsync(windows[w].hwnd, SW_MINIMIZE);
            }
        }
    }

    if (!g_pending.empty()) {
        SetTimer(g_window, kPendingTimer, 250, nullptr);
    }
}

void UpdatePending() {
    std::vector<Candidate> windows = ListWindows();
    ULONGLONG now = GetTickCount64();
    std::erase_if(g_pending, [&](PendingLaunch& pending) {
        auto window = std::find_if(windows.begin(), windows.end(),
                                   [&](const Candidate& candidate) { return Matches(candidate, pending.app); });
        if (window != windows.end()) {
            RECT frame = FrameRect(window->hwnd);
            if (window->hwnd != pending.placed || !EqualRect(&frame, &pending.achieved)) {
                Place(window->hwnd, pending.target);
                pending.placed = window->hwnd;
                pending.achieved = FrameRect(window->hwnd);
                pending.deadline = (std::min)(pending.deadline, now + 1500);
            }
        }
        return now >= pending.deadline;
    });
    if (g_pending.empty()) {
        KillTimer(g_window, kPendingTimer);
    }
}

void Reload() {
    UnregisterHotkeys();
    KillTimer(g_window, kPendingTimer);
    g_pending.clear();
    LoadLayouts();
    RegisterHotkeys();
}

LRESULT CALLBACK WindowProc(HWND hwnd, UINT message, WPARAM wParam, LPARAM lParam) {
    switch (message) {
        case WM_HOTKEY:
            if (wParam >= 1 && wParam <= g_layouts.size()) {
                Arrange(g_layouts[wParam - 1]);
            }
            return 0;
        case WM_TIMER:
            UpdatePending();
            return 0;
        case kReloadMessage:
            Reload();
            return 0;
        case WM_CLOSE:
            DestroyWindow(hwnd);
            return 0;
        case WM_DESTROY:
            UnregisterHotkeys();
            PostQuitMessage(0);
            return 0;
    }
    return DefWindowProcW(hwnd, message, wParam, lParam);
}

DWORD WINAPI ThreadProc(LPVOID ready) {
    SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    HRESULT com = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED | COINIT_DISABLE_OLE1DDE);
    HINSTANCE instance = reinterpret_cast<HINSTANCE>(&__ImageBase);
    WNDCLASSW windowClass = {};
    windowClass.lpfnWndProc = WindowProc;
    windowClass.hInstance = instance;
    windowClass.lpszClassName = kWindowClass;
    RegisterClassW(&windowClass);
    g_window = CreateWindowExW(0, kWindowClass, L"", 0, 0, 0, 0, 0, HWND_MESSAGE, nullptr, instance, nullptr);
    SetEvent(ready);
    if (g_window) {
        Reload();
        MSG message;
        while (GetMessageW(&message, nullptr, 0, 0) > 0) {
            DispatchMessageW(&message);
        }
    } else {
        Wh_Log(L"Cannot create the shortcut window (error %u)", GetLastError());
    }
    UnregisterClassW(kWindowClass, instance);
    if (SUCCEEDED(com)) {
        CoUninitialize();
    }
    return 0;
}

BOOL Wh_ModInit() {
    HANDLE ready = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    g_thread = CreateThread(nullptr, 0, ThreadProc, ready, 0, nullptr);
    if (g_thread) {
        WaitForSingleObject(ready, INFINITE);
    }
    CloseHandle(ready);
    return g_thread != nullptr;
}

void Wh_ModSettingsChanged() {
    PostMessageW(g_window, kReloadMessage, 0, 0);
}

void Wh_ModBeforeUninit() {
    PostMessageW(g_window, WM_CLOSE, 0, 0);
}

void Wh_ModUninit() {
    if (g_thread) {
        WaitForSingleObject(g_thread, INFINITE);
        CloseHandle(g_thread);
    }
}
