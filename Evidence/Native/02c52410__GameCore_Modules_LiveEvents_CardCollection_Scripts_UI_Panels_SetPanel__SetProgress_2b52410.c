/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetPanel$$SetProgress
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__SetProgress (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetPanel$$SetProgress
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__SetProgress
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__SetProgress_2b52410
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  undefined4 uStack_24;
  
  if ((bRam000000000646ec16 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074230);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072860);
    FUN_028c25b8(PTR_DAT_06074250);
    bRam000000000646ec16 = 1;
  }
  puVar2 = PTR_DAT_06074230;
  puVar1 = PTR_DAT_060711c8;
  if (*(long *)(param_1 + 0x80) != 0) {
    uStack_24 = *(undefined4 *)(*(long *)(param_1 + 0x80) + 0x28);
    uVar5 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06074250,&uStack_24);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                      (uVar5,1,*(undefined8 *)puVar2);
    lVar7 = *(long *)(param_1 + 0x48);
    if (lVar7 != 0) {
      if ((uVar6 & 1) == 0) {
        UnityEngine_GameObject__SetActive_5868b78(lVar7,1,0);
        if (*(long *)(param_1 + 0x60) != 0) {
          UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x60),0,0);
          if (*(long *)(param_1 + 0x80) != 0) {
            plVar8 = *(long **)(param_1 + 0x50);
            iVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__get_CollectedUniqueCardCount_2b78864
                              (*(long *)(param_1 + 0x80),0);
            if (((*(long *)(param_1 + 0x80) != 0) &&
                (lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 0x18), lVar7 != 0)) &&
               (plVar8 != (long *)0x0)) {
              (**(code **)(*plVar8 + 0x428))
                        ((float)iVar3 / (float)*(int *)(lVar7 + 0x18),plVar8,
                         *(undefined8 *)(*plVar8 + 0x430));
              if (*(long *)(param_1 + 0x80) != 0) {
                uVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__get_CollectedUniqueCardCount_2b78864
                                  (*(long *)(param_1 + 0x80),0);
                if ((*(long *)(param_1 + 0x80) != 0) &&
                   (lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 0x18), lVar7 != 0)) {
                  _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel___SetProgress_g__SetProgressText_26_0_2b52880
                            (param_1,uVar4,*(undefined4 *)(lVar7 + 0x18));
                  return;
                }
              }
            }
          }
        }
      }
      else {
        UnityEngine_GameObject__SetActive_5868b78(lVar7,0,0);
        if (*(long *)(param_1 + 0x60) != 0) {
          UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x60),1,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

