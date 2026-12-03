/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathAnimationObject$$StartPlacementAnimation
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__StartPlacementAnimation (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject_o* __this, bool isRising, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathAnimationObject$$StartPlacementAnimation
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__StartPlacementAnimation
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject_o* __this,
   bool isRising, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__StartPlacementAnimation_2a7cc28
               (undefined8 param_1,undefined1 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulong uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_0607baf0;
  if ((bRam000000000646e532 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607baf0);
    bRam000000000646e532 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_50 = param_1;
  thunk_FUN_028d9024(&uStack_50,param_1);
  uStack_58 = CONCAT71(uStack_58._1_7_,param_2) & 0xffffffffffffff01;
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__StartPlacementAnimation_d__16__MoveNext_2a7f7bc
            (&uStack_70);
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
  return;
}

