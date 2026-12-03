/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.Panels.FeatureUnlockedPanel$$InitializeFeatureData
void _GameCore_Modules_FeatureItem_Scripts_Panels_FeatureUnlockedPanel__InitializeFeatureData (_GameCore_Modules_FeatureItem_Scripts_Panels_FeatureUnlockedPanel_o* __this, _GameCore_Modules_FeatureItem_Scripts_FeatureItemSO_o* feature, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.Panels.FeatureUnlockedPanel$$InitializeFeatureData
   void _GameCore_Modules_FeatureItem_Scripts_Panels_FeatureUnlockedPanel__InitializeFeatureData
   (_GameCore_Modules_FeatureItem_Scripts_Panels_FeatureUnlockedPanel_o* __this,
   _GameCore_Modules_FeatureItem_Scripts_FeatureItemSO_o* feature, const MethodInfo* method); */

void _GameCore_Modules_FeatureItem_Scripts_Panels_FeatureUnlockedPanel__InitializeFeatureData_2b8b8cc
               (long param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ee25 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ee25 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Inequality_58688bc(param_2,0,0);
  if ((uVar2 & 1) != 0) {
    uVar6 = *(undefined8 *)(param_1 + 0x68);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Inequality_58688bc(uVar6,0,0);
    if ((uVar2 & 1) != 0) {
      if (param_2 == 0) goto LAB_02c8b9e8;
      uVar6 = *(undefined8 *)(param_2 + 0x38);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar2 = UnityEngine_Object__op_Inequality_58688bc(uVar6,0,0);
      if ((uVar2 & 1) != 0) {
        if (*(long *)(param_1 + 0x68) == 0) goto LAB_02c8b9e8;
        UnityEngine_UI_Image__set_sprite_5953204
                  (*(long *)(param_1 + 0x68),*(undefined8 *)(param_2 + 0x38),0);
      }
    }
    if (*(long *)(param_1 + 0x58) != 0) {
      if (param_2 == 0) goto LAB_02c8b9e8;
      TMPro_TMP_Text__SetText_5783364(*(long *)(param_1 + 0x58),*(undefined8 *)(param_2 + 0x20),1,0)
      ;
    }
    plVar3 = *(long **)(param_1 + 0x60);
    if (plVar3 != (long *)0x0) {
      if (param_2 != 0) {
        lVar4 = *(long *)(param_2 + 0x28);
        if (lVar4 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(undefined4 *)(lVar4 + 0x10);
        }
        TMPro_TMP_Text__PopulateTextBackingArray_5781d64(plVar3,lVar4,0,uVar5);
        plVar3[0x1b] = lVar4;
        thunk_FUN_028d9024(plVar3 + 0x1b,lVar4);
        *(undefined4 *)(plVar3 + 0x80) = 3;
        TMPro_TMP_Text__PopulateTextProcessingArray_57812f4(plVar3);
        *(undefined1 *)(plVar3 + 0x6e) = 1;
        (**(code **)(*plVar3 + 0x2f8))(plVar3,*(undefined8 *)(*plVar3 + 0x300));
                    /* WARNING: Could not recover jumptable at 0x058833e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar3 + 0x2e8))(plVar3,*(undefined8 *)(*plVar3 + 0x2f0));
        return;
      }
LAB_02c8b9e8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

