/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_DelayBetweenLevels
int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_DelayBetweenLevels (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_DelayBetweenLevels
   int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_DelayBetweenLevels
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

undefined4
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_DelayBetweenLevels_2a94b18
          (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06074808;
  if ((bRam000000000646e5d5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074808);
    bRam000000000646e5d5 = 1;
  }
                    /* try { // try from 02b94b4c to 02c94c2f has its CatchHandler @ 02b94b4c
                       catch() { ... } // from try @ 02b94b4c with catch @ 02b94b4c
                       catch() { ... } // from try @ 02b94c6c with catch @ 02b94b4c
                       catch() { ... } // from try @ 02b94cb0 with catch @ 02b94b4c
                       catch() { ... } // from try @ 02b94cdc with catch @ 02b94b4c
                       catch() { ... } // from try @ 02b94d1c with catch @ 02b94b4c */
  lVar2 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
  if ((lVar2 != 0) && (*(long *)(lVar2 + 0x58) != 0)) {
    return *(undefined4 *)(*(long *)(lVar2 + 0x58) + 0x28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

