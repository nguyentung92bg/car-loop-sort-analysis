/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardCollectionEntrancePanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionEntrancePanel__Close (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionEntrancePanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardCollectionEntrancePanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionEntrancePanel__Close
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionEntrancePanel_o*
   __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionEntrancePanel__Close_2b3fdc4
          (long param_1,long param_2,uint param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  
  if ((bRam000000000646eb88 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060723e8);
    bRam000000000646eb88 = 1;
  }
  puVar1 = PTR_DAT_060723e8;
  if (*(long *)(param_1 + 0x70) != 0) {
    lVar2 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x70),0);
    if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
       (uVar3 = UnityEngine_Component__get_transform_58657bc(**(long **)(*(long *)puVar1 + 0xb8),0),
       lVar2 != 0)) {
      UnityEngine_Transform__SetParent_58745ac(lVar2,uVar3,0);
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
          plVar4 = *(long **)(param_1 + 0x20);
          if (plVar4 != (long *)0x0) {
            (**(code **)(*plVar4 + 0x188))(plVar4,*(undefined8 *)(*plVar4 + 400));
          }
        }
        else {
          uVar3 = *(undefined8 *)(param_1 + 0x20);
          if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          _GameCore_Scripts_Commands_CommandManager__RemoveCommandDirectly_2985eec(uVar3,0);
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

