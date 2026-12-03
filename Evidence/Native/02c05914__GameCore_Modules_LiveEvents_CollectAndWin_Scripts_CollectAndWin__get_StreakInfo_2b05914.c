/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$get_StreakInfo
_GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo_o* _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakInfo (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$get_StreakInfo
   _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo_o*
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakInfo
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakInfo_2b05914
          (long param_1)

{
  undefined8 uVar1;
  long lVar2;
  
                    /* try { // try from 02c0591c to 02d0591f has its CatchHandler @ 02c06244 */
                    /* try { // try from 02c05924 to 02d0592b has its CatchHandler @ 02c06234 */
  if ((bRam000000000646e95a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dcf0);
    FUN_028c25b8(PTR_DAT_06074450);
    bRam000000000646e95a = 1;
  }
                    /* try { // try from 02c0594c to 02d0594f has its CatchHandler @ 02c061f4 */
                    /* try { // try from 02c05950 to 02d0595f has its CatchHandler @ 02c06230 */
  if ((*(long *)(param_1 + 0x20) == 0) ||
     (lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x40), lVar2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined8 *)(lVar2 + 0x58);
  }
  return uVar1;
}

