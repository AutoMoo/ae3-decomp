# C++ classes seen in the executable

The game is written in C++ (GCC 3.2). Some of its strings contain `Class::Member` names, which show part of how the
code is organised. They are leads, not names for specific functions yet: most of them are used by several functions
(as debug or allocation tags), and a C++ function can only be named properly once its parameter types are known
(GCC's encoded "mangled" names include them).

Found 2026-12-01 by listing the strings that functions refer to (`asm/`, after a split):

| Area | Names in strings |
|---|---|
| Bosses | `boss::bossBase`, `boss::Manager`, `boss::Cutin`, `boss::Drag`, `boss::DemoProxy`, `boss::Util::MotionCamera` |
| Tasks / objects | `CTask::AddTask`, `CBox::noname`, `Liq::Liq`, `Stone::Stone`, `Transmitter::TYPE_AREA`, `Transmitter::TYPE_BANANA` |
| Navigation | `NavGraph::naviList`, `NavGraph::naviErrList` |
| Animation | `Animator::NodeSet`, `Animator::NodeSet::localTransform`, `NodeSet::history` |
| Sound | `SoundBgm::reserveAllocForCostume::hd`, `SoundBgm::reserveAllocForCostume::midi` |
| Debug link | `CDeci2Connect::OnStart` (DECI2 is the PS2 development-kit debug protocol) |
| C++ library | `basic_string::assign`, `at`, `insert`, `replace`, `reserve`, `resize`, `substr`, `_M_check`, `_S_create` (GCC's `std::string`; the end of `.text`, around `0x00626CB0`-`0x00627F00`, holds its out-of-line functions) |

`CTask::AddTask` (at `0x001EF4CC`) and `CDeci2Connect::OnStart` (`0x00357BEC`) are each referred to by exactly one
function, which is most likely the function of that name.
