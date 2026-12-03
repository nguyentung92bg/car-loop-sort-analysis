/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$ActivateTimeBasedInGameBoosters
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__ActivateTimeBasedInGameBoosters (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$ActivateTimeBasedInGameBoosters
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__ActivateTimeBasedInGameBoosters
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__ActivateTimeBasedInGameBoosters_2bf29cc
               (void)

{
  undefined *puVar1;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06082538;
  if ((bRam000000000646f15c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06082538);
    bRam000000000646f15c = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  thunk_FUN_028d9024(&uStack_30,0);
  uStack_38 = CONCAT44(uStack_38._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__ActivateTimeBasedInGameBoosters_d__9__MoveNext_2bf31e8
            (&uStack_38);
  FUN_029d9c44(&uStack_30,0);
  return;
}

