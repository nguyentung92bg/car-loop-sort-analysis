/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Button$$OnRaceStateUpdated
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button__OnRaceStateUpdated (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button_o* __this, int32_t raceState, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Button$$OnRaceStateUpdated
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button__OnRaceStateUpdated
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button_o* __this, int32_t raceState, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button__OnRaceStateUpdated_2a92cf0
               (long *param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06072e18;
                    /* try { // try from 02b92cfc to 02c92d8f has its CatchHandler @ 02b9302c */
  if ((bRam000000000646e5b8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e18);
    bRam000000000646e5b8 = 1;
  }
  lVar3 = *(long *)puVar1;
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  lVar2 = *(long *)(lVar2 + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_028afd50();
  }
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = *(long *)(*(long *)(lVar3 + 0x38) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_028afd50();
  }
                    /* WARNING: Could not recover jumptable at 0x02b92d8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x328))
            (param_1,**(undefined8 **)(lVar2 + 0xb8),*(undefined8 *)(*param_1 + 0x330));
  return;
}

