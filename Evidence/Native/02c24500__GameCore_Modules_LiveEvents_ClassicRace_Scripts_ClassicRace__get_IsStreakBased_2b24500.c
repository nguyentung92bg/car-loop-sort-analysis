/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$get_IsStreakBased
bool _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_IsStreakBased (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$get_IsStreakBased
   bool _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_IsStreakBased
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_IsStreakBased_2b24500
               (long param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  
                    /* try { // try from 02c24500 to 02d2473b has its CatchHandler @ 02c24500
                       catch() { ... } // from try @ 02c24500 with catch @ 02c24500
                       catch() { ... } // from try @ 02c2499c with catch @ 02c24500
                       catch() { ... } // from try @ 02c24b28 with catch @ 02c24500
                       catch() { ... } // from try @ 02c24d70 with catch @ 02c24500
                       catch() { ... } // from try @ 02c24e14 with catch @ 02c24500
                       catch() { ... } // from try @ 02c252a8 with catch @ 02c24500
                       catch() { ... } // from try @ 02c25344 with catch @ 02c24500
                       catch() { ... } // from try @ 02c256c4 with catch @ 02c24500
                       catch() { ... } // from try @ 02c25978 with catch @ 02c24500
                       catch() { ... } // from try @ 02c25b60 with catch @ 02c24500
                       catch() { ... } // from try @ 02c25c00 with catch @ 02c24500
                       catch() { ... } // from try @ 02c25d14 with catch @ 02c24500 */
  if ((bRam000000000646ea93 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e3e0);
    FUN_028c25b8(PTR_DAT_0607e3e8);
    bRam000000000646ea93 = 1;
  }
  if ((*(long *)(param_1 + 0x20) != 0) &&
     (lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x40), lVar3 != 0)) {
    lVar3 = *(long *)(lVar3 + 0x60);
    bVar1 = false;
    if (lVar3 != 0) {
      iVar2 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__get_StreakCount_2af2dec
                        (lVar3,0);
      bVar1 = 0 < iVar2;
    }
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

