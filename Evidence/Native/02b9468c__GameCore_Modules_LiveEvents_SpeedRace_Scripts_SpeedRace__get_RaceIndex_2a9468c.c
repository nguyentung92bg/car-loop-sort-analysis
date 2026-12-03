/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_RaceIndex
int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceIndex (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_RaceIndex
   int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceIndex
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

undefined4
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceIndex_2a9468c(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  
                    /* try { // try from 02b946a0 to 02c946a3 has its CatchHandler @ 02b94704 */
  if ((bRam000000000646e5cc & 1) == 0) {
                    /* try { // try from 02b946a8 to 02c946b3 has its CatchHandler @ 02b94710 */
    FUN_028c25b8(PTR_DAT_06075628);
                    /* try { // try from 02b946b4 to 02c946fb has its CatchHandler @ 02b94440 */
    FUN_028c25b8(PTR_DAT_06073898);
    bRam000000000646e5cc = 1;
  }
  lVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644(param_1);
  if (((lVar2 == 0) || (*(int *)(lVar2 + 0x20) == 3)) || (*(int *)(lVar2 + 0x20) == 0)) {
    if (*(long *)(param_1 + 0x20) == 0) {
LAB_02b94708:
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b94688 with catch @ 02b94708
                        */
      FUN_028c284c();
    }
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x58);
  }
  else {
    if (*(long *)(param_1 + 0x20) == 0) goto LAB_02b94708;
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x50);
  }
                    /* try { // try from 02b946fc to 02c946ff has its CatchHandler @ 02b94714 */
                    /* try { // try from 02b94700 to 02c9472f has its CatchHandler @ 02b94440 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b946a0 with catch @ 02b94704
                        */
  return uVar1;
}

