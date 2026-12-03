/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.UI.FeatureBar$$UpdateProgress
void _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__UpdateProgress (_GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.UI.FeatureBar$$UpdateProgress
   void _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__UpdateProgress
   (_GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar_o* __this, const MethodInfo* method); */

void _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__UpdateProgress_2b8a360(long param_1)

{
  undefined *puVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uStack_34;
  
  if ((bRam000000000646ee1e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0606e960);
    FUN_028c25b8(PTR_DAT_06073370);
    FUN_028c25b8(PTR_DAT_06080680);
    bRam000000000646ee1e = 1;
  }
  uVar3 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x68),0);
  if ((uVar3 & 1) == 0) {
    lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_06073370);
    if (lVar4 == 0) goto LAB_02c8a604;
    uVar3 = _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__IsFeatureUnlocked_2b88fd4
                      (lVar4,*(undefined8 *)(param_1 + 0x68));
    if ((uVar3 & 1) != 0) {
      _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__CheckUpcomingFeatures_2b89c0c(param_1);
      _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__SetNextUpcomingFeature_2b8a150(param_1);
      *(undefined1 *)(param_1 + 0x88) = 1;
    }
  }
  uVar3 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x68),0);
  puVar1 = PTR_DAT_06073370;
  if ((uVar3 & 1) != 0) {
    return;
  }
  if (*(char *)(param_1 + 0x88) == '\0') {
    lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_06073370);
    if (lVar4 != 0) {
      fVar7 = (float)_GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__GetFeatureProgress_2b89274
                               (lVar4,*(undefined8 *)(param_1 + 0x68));
      lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)puVar1);
      if (lVar4 != 0) {
        bVar2 = _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__IsFeatureUnlocked_2b88fd4
                          (lVar4,*(undefined8 *)(param_1 + 0x68));
        fVar11 = *(float *)(param_1 + 0x78);
        if (cRam000000000646d514 == '\0') {
          FUN_028c25b8(PTR_DAT_06070ab8);
          cRam000000000646d514 = '\x01';
        }
        fVar9 = ABS(fVar11);
        if (fVar9 <= ABS(fVar7)) {
          fVar9 = ABS(fVar7);
        }
        fVar10 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
        fVar8 = fVar9 * _UNK_012b5d20;
        if (fVar9 * _UNK_012b5d20 <= fVar10) {
          fVar8 = fVar10;
        }
        if ((ABS(fVar7 - fVar11) < fVar8) && (*(byte *)(param_1 + 0x7d) == (bVar2 & 1))) {
          return;
        }
        *(float *)(param_1 + 0x78) = fVar7;
        *(byte *)(param_1 + 0x7d) = bVar2 & 1;
        return;
      }
    }
  }
  else {
    fVar7 = (float)_GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__GetPreviousLevelProgress_2b8a750
                             (param_1);
    plVar5 = *(long **)(param_1 + 0x58);
    *(float *)(param_1 + 0x78) = fVar7;
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x428))(fVar7 / 100.0,plVar5,*(undefined8 *)(*plVar5 + 0x430));
      puVar1 = PTR_DAT_0606d8f8;
      uVar6 = *(undefined8 *)(param_1 + 0x38);
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = UnityEngine_Object__op_Inequality_58688bc(uVar6,0,0);
      if ((uVar3 & 1) != 0) {
        plVar5 = *(long **)(param_1 + 0x38);
        uStack_34 = *(undefined4 *)(param_1 + 0x78);
        uVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e960,&uStack_34);
                    /* try { // try from 02c8a4a0 to 02d8a61b has its CatchHandler @ 02c8a4a0
                       catch() { ... } // from try @ 02c8a4a0 with catch @ 02c8a4a0
                       catch() { ... } // from try @ 02c8ad8c with catch @ 02c8a4a0
                       catch() { ... } // from try @ 02c8af18 with catch @ 02c8a4a0
                       catch() { ... } // from try @ 02c8b000 with catch @ 02c8a4a0
                       catch() { ... } // from try @ 02c8b0e4 with catch @ 02c8a4a0 */
        uVar6 = System_String__Format_4d2f89c(*(undefined8 *)PTR_DAT_06080680,uVar6,0);
        if (plVar5 == (long *)0x0) goto LAB_02c8a604;
        (**(code **)(*plVar5 + 0x558))(plVar5,uVar6,*(undefined8 *)(*plVar5 + 0x560));
      }
      uVar6 = *(undefined8 *)(param_1 + 0x40);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = UnityEngine_Object__op_Inequality_58688bc(uVar6,0,0);
      if ((uVar3 & 1) != 0) {
        plVar5 = *(long **)(param_1 + 0x40);
        if (plVar5 == (long *)0x0) goto LAB_02c8a604;
        (**(code **)(*plVar5 + 0x2a8))
                  (0x3f800000,0x3f800000,0x3f800000,0x3f800000,plVar5,
                   *(undefined8 *)(*plVar5 + 0x2b0));
      }
      *(undefined1 *)(param_1 + 0x88) = 0;
      _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__UpdateProgressWithLerp_2b8a9c8(param_1);
      return;
    }
  }
LAB_02c8a604:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

