# C 语言练习（c-practice）

刷题用的 C 代码仓库：**一题一个 `.c` 文件**，写完按 F5 就能跑，改完 `git push` 就存到 GitHub。
换电脑或重装系统后，`git clone` 回来，配置（`.vscode/`）跟着仓库一起回来，打开就能写。

- GitHub 仓库：`https://github.com/kong2324/c-practice`
- 本地目录：`C:\dev\c-practice`
- 题库（题目+答案+易错点）：[docs/C语言练习题库-重刷版.md](docs/C语言练习题库-重刷版.md)

> ⚠️ **一律用 `C:\dev\c-practice` 这个路径打开，不要用 `C:\Users\丁诚泽\Documents\GitHub\c-practice`。**
> 后者带中文用户名，gdb 通过调试管道收到 UTF-8 路径时不转换编码，F5 会弹
> `Unexpected GDB output from command "-environment-cd ...": No such file or directory`。
> 两个路径是同一份文件（`C:\dev\c-practice` 是指过去的目录联接），写代码、`git` 提交完全等价。

---

## 一、打开就能写（三步）

1. 打开 **VS Code**
2. 菜单 **文件 → 打开文件夹**，选 `C:\dev\c-practice`
3. 在左侧 `practice/` 上右键 **新建文件**，比如 `19_reverse_array.c`，写完按 **F5**

> 第一次打开时，右下角可能弹「是否信任此文件夹的作者」，点 **是（Trust）**。
> 不点的话任务和调试会被禁用，F5 会报错。

---

## 二、三个快捷键（都只编译「当前打开的那一个 .c 文件」）

| 想干的事 | 按键 | 背后发生什么 |
| --- | --- | --- |
| **编译 + 调试运行**（最常用） | `F5` | gcc 编译当前文件 → 启动 gdb → 程序在终端里运行，可以下断点单步看变量 |
| **只编译**，检查语法错误 | `Ctrl+Shift+B` | 只调 gcc；报错会列在终端，点一下能跳到出错行 |
| **编译 + 直接运行**（不进调试） | `Ctrl+Alt+N` | Code Runner 插件：编译完立刻执行 |

三种方式互不干扰，`practice/` 里放 100 个文件也不会串。

编译命令（三个方式用的都是这一套）：

```
gcc -g -Wall -Wextra -std=c11 -finput-charset=UTF-8 -fexec-charset=UTF-8 源文件.c -o 源文件.exe
```

- `-Wall -Wextra`：把警告全打开。**警告不是摆设**，`-Wall` 里出现的「有符号/无符号比较」「变量未初始化」在头歌平台上经常就是扣分点。
- `-g`：带调试信息，F5 才能打断点。

---

## 三、目录结构

```
c-practice/
├── .vscode/                  ← 编辑器配置（已提交，换电脑后自动生效）
│   ├── tasks.json            ← F5 / Ctrl+Shift+B 用的编译、运行任务
│   ├── launch.json           ← gdb 调试配置（F5）
│   ├── settings.json         ← UTF-8、Code Runner、4 空格缩进
│   └── c_cpp_properties.json ← 代码补全用的编译器路径
├── practice/                 ← 自己写题的地方，随便加文件
│   └── template.c            ← 新题模板：复制它，改名，开写
├── solutions/                ← 题库 19 题的参考实现（已跑通、带题目注释）
├── docs/
│   └── C语言练习题库-重刷版.md ← 题目描述 + 样例 + 考点 + 答案折叠
├── .gitignore                ← 不传 exe 等编译产物
└── README.md
```

> 建议：**先自己在 `practice/` 写，写不出来再看 `solutions/`**。
> 直接抄一遍没有用，卡住的时候看答案的注释，弄清「为什么这么写」才有效。

---

## 四、每天写完代码，怎么存到 GitHub

打开 VS Code 的终端（`` Ctrl+` ``），三条命令：

```powershell
git add -A
git commit -m "feat: 完成 19 反转数组"
git push
```

- `git add -A`：把这次改动全部放进"待提交"。
- `git commit -m "..."`：打一个存档点，引号里写这次干了什么（写清楚，以后翻记录才知道哪天做了啥）。
- `git push`：把存档点推到 GitHub。

**下次开始写之前先拉一下**，保证本地和线上一致：

```powershell
git pull
```

（只有你一个人用这台电脑的话，不拉也基本不会出错，但养成习惯更稳。）

---

## 五、常见问题

**1. F5 报 `gcc: 无法将"gcc"项识别为 cmdlet`**
→ C 编译器不在 PATH 里。在终端执行 `gcc --version` 确认；本机 gcc 在 `C:\TDM-GCC-64\bin\gcc.exe`，把 `C:\TDM-GCC-64\bin` 加进系统环境变量 PATH。

**2. F5 提示 `Could not find the task '编译当前文件'`**
→ 打开的不是这个文件夹（要在 `c-practice` 根目录打开），或者没点「信任」。

**3. 终端里中文变成乱码 / 问号**
→ 源文件必须是 UTF-8（右下角显示 `UTF-8`，不是 `GBK`）。点右下角编码 → 「通过编码保存」→ UTF-8。任务里已经带了 `chcp 65001`，正常情况下不会乱。

**4. `git push` 报 `Host key verification failed` 或提示输密码**
→ 本机已用 SSH 免密（密钥 `~/.ssh/id_ed25519` 已登记在 GitHub）。若换电脑，需要重新生成密钥并把公钥贴到 GitHub → Settings → SSH and GPG keys。

**5. `git push` 被拒绝（rejected / non-fast-forward）**
→ 线上有你本地没有的提交，先 `git pull --rebase` 再 `git push`。

**6. 想在别的电脑上接着写**
→ 装 VS Code + TDM-GCC + Git，然后 `git clone git@github.com:kong2324/c-practice.git`，用 VS Code 打开克隆下来的文件夹即可，`.vscode/` 会把编译和调试配置一起带过去。

**7. 刚编译出来的 exe 运行不了，或被"Windows 安全中心"报有病毒/已被删除**
→ 自己写的程序被 Defender 的机器学习启发式误报，很常见（本项目模板就中过一次：`Program:Win32/Cayunamer.A!ml`，改几行代码重新编译就正常了）。
处理：打开 **Windows 安全中心 → 病毒和威胁防护 → 保护历史记录** → 找到那条记录 → **操作 → 还原**，再 **允许在设备上**。
如果反复出现，直接给这个文件夹加排除项：**病毒和威胁防护 → 管理设置 → 排除项 → 添加或删除排除项 → 添加排除项 → 文件夹**，选 `C:\dev\c-practice`。
（只排除自己的代码目录，别整盘排除。）

**8. F5 弹窗 `Unable to start debugging. Unexpected GDB output from command "-environment-cd ..."`**
→ 项目所在的路径里有中文（比如用户名 `丁诚泽`）。gdb 10.2 在 Windows 上不会转换调试管道里的 UTF-8 路径，中文目录一律被当成「不存在」。
解决：把项目放在**纯英文路径**下再打开。本项目固定用 `C:\dev\c-practice`，换电脑 clone 时也请 clone 到类似 `C:\dev\c-practice` 这种没有中文的位置。

---

## 六、刷题节奏建议（对应题库附录 D）

- 第一轮：按题库顺序，在 `practice/` 里一题一题写，卡住超过 20 分钟再看答案。
- 第二轮：只做第一轮做错/超时的题，限时。
- 第三轮：打乱顺序，只看题目描述默写，写完和 `solutions/` 对照。

每完成一题就在题库的 `☐` 里打勾，提交信息写清题号，`git log --oneline` 就是你的刷题记录。
