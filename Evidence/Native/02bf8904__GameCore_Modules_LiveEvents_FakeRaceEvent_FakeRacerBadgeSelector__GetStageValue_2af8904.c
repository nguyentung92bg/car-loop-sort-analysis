/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.FakeRacerBadgeSelector$$GetStageValue
float _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector__GetStageValue (System_Single_array* values, int32_t stageIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.FakeRacerBadgeSelector$$GetStageValue
   float _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector__GetStageValue
   (System_Single_array* values, int32_t stageIndex, const MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector__GetStageValue_2af8904
          (long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar2 = *(uint *)(param_1 + 0x18) - 1;
  if ((int)param_2 <= (int)uVar2) {
    uVar2 = param_2;
  }
  uVar1 = 0;
  if (-1 < (int)param_2) {
    uVar1 = uVar2;
  }
  if (uVar1 < *(uint *)(param_1 + 0x18)) {
    return *(undefined4 *)(param_1 + (long)(int)uVar1 * 4 + 0x20);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

