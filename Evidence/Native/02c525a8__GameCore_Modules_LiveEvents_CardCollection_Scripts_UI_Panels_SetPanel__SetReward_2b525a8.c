/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetPanel$$SetReward
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__SetReward (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetPanel$$SetReward
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__SetReward
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__SetReward_2b525a8
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uStack_30;
  undefined4 uStack_24;
  
  if ((bRam000000000646ec17 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074230);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060778c0);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0607f538);
    FUN_028c25b8(PTR_DAT_06074250);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646ec17 = 1;
  }
  puVar2 = PTR_DAT_06074230;
  puVar1 = PTR_DAT_060711c8;
  if (*(long *)(param_1 + 0x80) != 0) {
    uStack_24 = *(undefined4 *)(*(long *)(param_1 + 0x80) + 0x28);
    uVar3 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06074250,&uStack_24);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                      (uVar3,1,*(undefined8 *)puVar2);
    if ((uVar4 & 1) == 0) {
      if (*(long *)(param_1 + 0x80) == 0) goto LAB_02c527d4;
      lVar6 = *(long *)(*(long *)(param_1 + 0x80) + 0x20);
      if ((lVar6 != 0) && (lVar6 = *(long *)(lVar6 + 0x18), lVar6 != 0)) {
        uStack_30 = 0;
        System_Nullable_int____ctor_37d569c
                  (&uStack_30,*(undefined4 *)(lVar6 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
        if (((char)uStack_30 != '\0') && (0 < uStack_30._4_4_)) {
          if ((*(long *)(param_1 + 0x38) != 0) &&
             (lVar6 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x38),0),
             lVar6 != 0)) {
            UnityEngine_GameObject__SetActive_5868b78(lVar6,1,0);
            if ((*(long *)(param_1 + 0x80) != 0) &&
               (plVar5 = *(long **)(param_1 + 0x38), plVar5 != (long *)0x0)) {
              (**(code **)(*plVar5 + 0x1f8))
                        (_UNK_012b5f30,plVar5,*(undefined8 *)(*(long *)(param_1 + 0x80) + 0x20),0,0,
                         0,0,0,*(undefined8 *)(*plVar5 + 0x200));
              if ((*(long *)(param_1 + 0x40) != 0) &&
                 (lVar6 = *(long *)(*(long *)(param_1 + 0x40) + 0x100), lVar6 != 0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar6,0);
                if (*(long *)(param_1 + 0x40) != 0) {
                  lVar6 = *(long *)(*(long *)(param_1 + 0x40) + 0x100);
                  uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
                  UnityEngine_Events_UnityAction___ctor_587b6fc
                            (uVar3,param_1,*(undefined8 *)PTR_DAT_0607f538,0);
                  if (lVar6 != 0) {
                    UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar6,uVar3,0);
                    return;
                  }
                }
              }
            }
          }
          goto LAB_02c527d4;
        }
      }
    }
    if ((*(long *)(param_1 + 0x38) != 0) &&
       (lVar6 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x38),0),
       lVar6 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar6,0,0);
      return;
    }
  }
LAB_02c527d4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

