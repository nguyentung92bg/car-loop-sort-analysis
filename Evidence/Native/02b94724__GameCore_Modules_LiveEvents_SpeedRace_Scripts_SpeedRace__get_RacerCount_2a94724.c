/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_RacerCount
int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RacerCount (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_RacerCount
   int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RacerCount
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

int _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RacerCount_2a94724(long param_1)

{
  int iVar1;
  long lVar2;
  
                    /* try { // try from 02b94730 to 02c94733 has its CatchHandler @ 02b9475c */
                    /* try { // try from 02b94734 to 02c9476b has its CatchHandler @ 02b94440 */
  if ((bRam000000000646e5cd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075628);
    FUN_028c25b8(PTR_DAT_0607c058);
    bRam000000000646e5cd = 1;
  }
                    /* catch() { ... } // from try @ 02b94730 with catch @ 02b9475c */
  lVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644(param_1);
                    /* try { // try from 02b9476c to 02c94773 has its CatchHandler @ 02b94788 */
                    /* try { // try from 02b94774 to 02c9477f has its CatchHandler @ 02b94440 */
  if ((lVar2 == 0) || ((*(uint *)(lVar2 + 0x20) & 0xfffffffe) != 2)) {
    lVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RacerGroup_2a947bc
                      (param_1);
    if (lVar2 == 0) goto LAB_02b947b8;
    iVar1 = *(int *)(lVar2 + 0x20) + 1;
  }
  else {
                    /* try { // try from 02b94780 to 02c94787 has its CatchHandler @ 02b94788 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b9476c with catch @ 02b94788
                       catch(type#2 @ 00000000) { ... } // from try @ 02b94780 with catch @ 02b94788
                        */
    if (((*(long *)(param_1 + 0x20) == 0) ||
        (lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x68), lVar2 == 0)) ||
       (lVar2 = *(long *)(lVar2 + 0x28), lVar2 == 0)) {
LAB_02b947b8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar1 = *(int *)(lVar2 + 0x18);
  }
  return iVar1;
}

