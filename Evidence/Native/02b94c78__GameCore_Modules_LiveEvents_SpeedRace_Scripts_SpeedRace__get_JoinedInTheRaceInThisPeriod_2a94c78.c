/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_JoinedInTheRaceInThisPeriod
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_JoinedInTheRaceInThisPeriod (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_JoinedInTheRaceInThisPeriod
   bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_JoinedInTheRaceInThisPeriod
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_JoinedInTheRaceInThisPeriod_2a94c78
               (undefined8 param_1)

{
  bool bVar1;
  long lVar2;
  ulong uStack_18;
  
  if ((bRam000000000646e5d7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c058);
    FUN_028c25b8(PTR_DAT_06073898);
                    /* try { // try from 02b94cac to 02c94caf has its CatchHandler @ 02b94cb4 */
                    /* try { // try from 02b94cb0 to 02c94cd7 has its CatchHandler @ 02b94b4c */
    FUN_028c25b8(PTR_DAT_0606d978);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b94cac with catch @ 02b94cb4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b94c64 with catch @ 02b94cb8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b94c44 with catch @ 02b94cbc
                        */
    FUN_028c25b8(PTR_DAT_0606da48);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b94c30 with catch @ 02b94cc0
                        */
    bRam000000000646e5d7 = 1;
  }
  lVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644(param_1);
                    /* try { // try from 02b94cd8 to 02c94cdb has its CatchHandler @ 02b94d04 */
                    /* try { // try from 02b94cdc to 02c94d13 has its CatchHandler @ 02b94b4c */
  if (((lVar2 == 0) || (*(int *)(lVar2 + 0x20) != 2)) &&
     ((lVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                         (param_1), lVar2 == 0 || (*(int *)(lVar2 + 0x20) != 3)))) {
                    /* catch() { ... } // from try @ 02b94cd8 with catch @ 02b94d04 */
    lVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644(param_1);
    if ((lVar2 == 0) || (*(int *)(lVar2 + 0x20) == 0)) {
                    /* try { // try from 02b94d1c to 02c94d27 has its CatchHandler @ 02b94b4c */
      lVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                        (param_1);
      bVar1 = false;
      if (lVar2 != 0) {
                    /* try { // try from 02b94d28 to 02c94d2f has its CatchHandler @ 02b94d30 */
        uStack_18 = 0;
        if (*(long *)(lVar2 + 0x28) != 0) {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b94d14 with catch @ 02b94d30
                       catch(type#2 @ 00000000) { ... } // from try @ 02b94d28 with catch @ 02b94d30
                        */
                    /* try { // try from 02b94d34 to 02c94dcb has its CatchHandler @ 02b94d34
                       catch() { ... } // from try @ 02b94d34 with catch @ 02b94d34
                       catch() { ... } // from try @ 02b94dec with catch @ 02b94d34
                       catch() { ... } // from try @ 02b94e30 with catch @ 02b94d34
                       catch() { ... } // from try @ 02b94e58 with catch @ 02b94d34
                       catch() { ... } // from try @ 02b94e98 with catch @ 02b94d34 */
          uStack_18 = 0;
          System_Nullable_int____ctor_37d569c
                    (&uStack_18,*(undefined4 *)(*(long *)(lVar2 + 0x28) + 0x18),
                     *(undefined8 *)PTR_DAT_0606d978);
        }
        bVar1 = (uStack_18 & 0xff) != 0 && 0 < (int)(uStack_18 >> 0x20);
      }
    }
    else {
                    /* try { // try from 02b94d14 to 02c94d1b has its CatchHandler @ 02b94d30 */
      bVar1 = false;
    }
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}

