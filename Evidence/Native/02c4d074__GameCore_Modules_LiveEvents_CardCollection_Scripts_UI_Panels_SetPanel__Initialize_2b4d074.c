/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetPanel$$Initialize
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__Initialize (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* set, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetPanel$$Initialize
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__Initialize
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel_o* __this,
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* set, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__Initialize_2b4d074
               (long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  
  lVar5 = *(long *)(param_1 + 0x80);
  if (lVar5 != 0) {
    if (param_2 == 0) goto LAB_02c4d0ec;
    if (*(int *)(lVar5 + 0x30) == *(int *)(param_2 + 0x30)) {
      return;
    }
  }
  lVar5 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar5 != 0) {
    UnityEngine_GameObject__SetActive_5868b78(lVar5,1,0);
    *(long *)(param_1 + 0x80) = param_2;
    thunk_FUN_028d9024((long *)(param_1 + 0x80),param_2);
    if ((bRam000000000646ec13 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060711c8);
      bRam000000000646ec13 = 1;
    }
    puVar2 = PTR_DAT_060711c8;
    if (((*(long *)(param_1 + 0x80) != 0) &&
        (lVar5 = *(long *)(*(long *)(param_1 + 0x80) + 0x38), lVar5 != 0)) &&
       (lVar5 = *(long *)(lVar5 + 0x18), lVar5 != 0)) {
      uVar9 = *(undefined8 *)(param_1 + 0x20);
      uVar3 = _GameCore_Scripts_Localization_LocalizedTextPhrases__GetLocalizedText_290e548(lVar5,0)
      ;
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar9,uVar3,0,0);
      if (*(long *)(param_1 + 0x80) != 0) {
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__CreateCards_2b5224c
                  (param_1,*(undefined8 *)(*(long *)(param_1 + 0x80) + 0x18));
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__SetProgress_2b52410
                  (param_1);
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__SetReward_2b525a8
                  (param_1);
        if ((bRam000000000646ec18 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0607f540);
          FUN_028c25b8(PTR_DAT_060713b0);
          bRam000000000646ec18 = 1;
        }
        if ((*(long *)(param_1 + 0x68) != 0) &&
           (lVar5 = *(long *)(*(long *)(param_1 + 0x68) + 0x100), lVar5 != 0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar5,0);
          puVar2 = PTR_DAT_0607f540;
          if (*(long *)(param_1 + 0x68) != 0) {
            lVar5 = *(long *)(*(long *)(param_1 + 0x68) + 0x100);
            uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
            UnityEngine_Events_UnityAction___ctor_587b6fc(uVar3,param_1,*(undefined8 *)puVar2,0);
            if (lVar5 != 0) {
              uVar3 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar3,uVar3,0);
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if ((bRam000000000648113c & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060e05e0,uVar3,0);
                bRam000000000648113c = 1;
              }
              lVar4 = *(long *)(lVar5 + 0x18);
              if (lVar4 != 0) {
                lVar6 = *(long *)(lVar4 + 0x10);
                lVar8 = *(long *)PTR_DAT_060e05e0;
                *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
                if (lVar6 != 0) {
                  uVar1 = *(uint *)(lVar4 + 0x18);
                  if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                    *(uint *)(lVar4 + 0x18) = uVar1 + 1;
                    puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar7 = uVar3;
                    thunk_FUN_028d9024(puVar7,uVar3);
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_35b37f0
                              (lVar4,uVar3,
                               *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                  }
                  *(undefined1 *)(lVar5 + 0x28) = 1;
                  return;
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02c4d0ec:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

