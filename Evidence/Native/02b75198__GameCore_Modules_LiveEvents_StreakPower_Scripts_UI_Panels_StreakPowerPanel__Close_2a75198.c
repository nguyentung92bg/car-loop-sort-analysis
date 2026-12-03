/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Panels.StreakPowerPanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__Close (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Panels.StreakPowerPanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__Close
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel_o* __this,
   System_Action_o* callback, bool ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__Close_2a75198
          (long param_1,long param_2,uint param_3)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  
  if ((bRam000000000646e4d2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e18);
    FUN_028c25b8(PTR_DAT_0607b898);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e4d2 = 1;
  }
  lVar2 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__get_LiveEvent_2a74d70
                    (param_1);
  puVar1 = PTR_DAT_060713c8;
  if ((lVar2 != 0) && (plVar3 = *(long **)(lVar2 + 0x28), plVar3 != (long *)0x0)) {
    plVar3 = (long *)(**(code **)(*plVar3 + 0x1b8))(plVar3,*(undefined8 *)(*plVar3 + 0x1c0));
    if (plVar3 != (long *)0x0) {
      lVar5 = *(long *)PTR_DAT_06072e18;
      lVar2 = *(long *)(lVar5 + 0x38);
      if (lVar2 == 0) {
        FUN_028afdac(lVar5);
        lVar2 = *(long *)(lVar5 + 0x38);
      }
      lVar2 = *(long *)(lVar2 + 0x10);
      if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
        lVar2 = FUN_028afd50();
      }
      if (*(int *)(lVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar2 = *(long *)(*(long *)(lVar5 + 0x38) + 0x10);
      if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
        lVar2 = FUN_028afd50();
      }
      (**(code **)(*plVar3 + 0x328))
                (plVar3,**(undefined8 **)(lVar2 + 0xb8),*(undefined8 *)(*plVar3 + 0x330));
    }
    if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPowerPanelClosed_294678c
                (**(long **)(*(long *)puVar1 + 0xb8),0);
      if ((bRam000000000646fc0d & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060713e8,param_2,param_3 & 1,0);
        FUN_028c25b8(PTR_DAT_06071028);
        bRam000000000646fc0d = 1;
      }
      DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x28),0,0);
      if (param_2 != 0) {
        (**(code **)(param_2 + 0x18))
                  (*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x28));
      }
      if ((*(long *)(param_1 + 0x28) != 0) &&
         (lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x28),0),
         puVar1 = PTR_DAT_06071028, lVar2 != 0)) {
        UnityEngine_GameObject__SetActive_5868b78(lVar2,0,0);
        _GameCore_Scripts_UI_Panel_Panel__ResetPoolableMask_2d239d8(param_1);
        _GameCore_Scripts_UI_GameUIEventSystem__ReleaseLastTouchedButton_2d1a170();
        if ((param_3 & 1) == 0) {
          plVar3 = *(long **)(param_1 + 0x20);
          if (plVar3 != (long *)0x0) {
            (**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400));
          }
        }
        else {
          uVar4 = *(undefined8 *)(param_1 + 0x20);
          if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          _GameCore_Scripts_Commands_CommandManager__RemoveCommandDirectly_2985eec(uVar4,0);
        }
        lVar2 = *(long *)puVar1;
        if (*(int *)(lVar2 + 0xe0) == 0) {
          FUN_028c272c();
          lVar2 = *(long *)puVar1;
        }
        return *(undefined1 (*) [16])(*(long *)(lVar2 + 0xb8) + 0x10);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

