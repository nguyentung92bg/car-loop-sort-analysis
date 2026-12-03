/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Config$$GetRace
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_FakeRaceProperties_o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config__GetRace (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Config$$GetRace
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_FakeRaceProperties_o*
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config__GetRace
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config_o* __this, int32_t index, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config__GetRace_2a93d50(long param_1,uint param_2)

{
  long lVar1;
  
  if ((bRam000000000646e5c0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c010);
                    /* try { // try from 02b93d80 to 02c93d83 has its CatchHandler @ 02b93dd0 */
    FUN_028c25b8(PTR_DAT_0607c018);
                    /* try { // try from 02b93d84 to 02c93d87 has its CatchHandler @ 02b93dcc */
    bRam000000000646e5c0 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x50);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02b93d98 to 02c93dab has its CatchHandler @ 02b93e4c */
                    /* try { // try from 02b93dac to 02c93db3 has its CatchHandler @ 02b93dc8 */
  if (*(int *)(lVar1 + 0x18) <= (int)param_2) {
    param_2 = *(int *)(lVar1 + 0x18) - 1;
  }
  if (*(uint *)(lVar1 + 0x18) <= param_2) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,param_2,*(undefined8 *)PTR_DAT_0607c018);
  }
  lVar1 = *(long *)(lVar1 + 0x10);
  if (lVar1 != 0) {
    if (param_2 < *(uint *)(lVar1 + 0x18)) {
      return *(undefined8 *)(lVar1 + (long)(int)param_2 * 8 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

