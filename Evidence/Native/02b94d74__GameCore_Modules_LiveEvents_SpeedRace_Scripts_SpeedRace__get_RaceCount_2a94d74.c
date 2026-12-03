/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_RaceCount
int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceCount (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_RaceCount
   int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceCount
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

undefined4
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceCount_2a94d74(long param_1)

{
  long lVar1;
  undefined8 uStack_18;
  
  if ((bRam000000000646e5d8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c060);
    FUN_028c25b8(PTR_DAT_06075628);
    FUN_028c25b8(PTR_DAT_0607c010);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
                    /* try { // try from 02b94dcc to 02c94dd3 has its CatchHandler @ 02b94e3c */
    bRam000000000646e5d8 = 1;
  }
                    /* try { // try from 02b94de4 to 02c94deb has its CatchHandler @ 02b94e38 */
  if (((*(long *)(param_1 + 0x20) == 0) ||
      (lVar1 = *(long *)(*(long *)(param_1 + 0x20) + 0x40), lVar1 == 0)) ||
     (lVar1 = *(long *)(lVar1 + 0x50), lVar1 == 0)) {
    uStack_18._4_4_ = 0;
  }
  else {
                    /* try { // try from 02b94dec to 02c94e2b has its CatchHandler @ 02b94d34 */
    uStack_18 = 0;
    System_Nullable_int____ctor_37d569c
              (&uStack_18,*(undefined4 *)(lVar1 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
  }
  return uStack_18._4_4_;
}

