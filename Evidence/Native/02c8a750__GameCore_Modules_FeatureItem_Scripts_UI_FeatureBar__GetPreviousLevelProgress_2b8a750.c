/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.UI.FeatureBar$$GetPreviousLevelProgress
float _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__GetPreviousLevelProgress (_GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.UI.FeatureBar$$GetPreviousLevelProgress
   float _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__GetPreviousLevelProgress
   (_GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar_o* __this, const MethodInfo* method); */

float _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__GetPreviousLevelProgress_2b8a750
                (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  float fVar9;
  
                    /* try { // try from 02c8a758 to 02d8a75f has its CatchHandler @ 02c8af44 */
                    /* try { // try from 02c8a76c to 02d8a773 has its CatchHandler @ 02c8af3c */
  if ((bRam000000000646ee20 & 1) == 0) {
                    /* try { // try from 02c8a778 to 02d8a78f has its CatchHandler @ 02c8af34 */
    FUN_028c25b8(PTR_DAT_06080688);
    FUN_028c25b8(PTR_DAT_06072fe0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073370);
                    /* try { // try from 02c8a7ac to 02d8a7db has its CatchHandler @ 02c8af60 */
    FUN_028c25b8(PTR_DAT_060728f0);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ee20 = 1;
  }
  uVar5 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x68),0);
  puVar1 = PTR_DAT_0606d8f8;
  if ((uVar5 & 1) == 0) {
                    /* try { // try from 02c8a7fc to 02d8a7ff has its CatchHandler @ 02c8af20 */
    if ((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) ||
       (lVar7 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x40), lVar7 == 0)) {
LAB_02c8a9c4:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02c8a808 to 02d8a81f has its CatchHandler @ 02c8af28 */
    uVar8 = *(undefined8 *)(lVar7 + 0x40);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02c8a82c to 02d8a837 has its CatchHandler @ 02c8af24 */
    uVar5 = UnityEngine_Object__op_Equality_58695f4(uVar8,0,0);
    if ((uVar5 & 1) == 0) {
      lVar7 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault_object__object__30ffc40
                        (*(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_1 + 0x68),
                         *(undefined8 *)PTR_DAT_06080688);
                    /* try { // try from 02c8a84c to 02d8a8df has its CatchHandler @ 02c8af5c */
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar5 = UnityEngine_Object__op_Equality_58695f4(lVar7,0,0);
      puVar1 = PTR_DAT_060728f0;
      if ((uVar5 & 1) == 0) {
        lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                          (*(undefined8 *)PTR_DAT_060728f0);
        if (((lVar6 != 0) && (*(long *)(lVar6 + 0x18) != 0)) &&
           (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) != 0)) {
          lVar6 = *(long *)(*(long *)(lVar6 + 0x18) + 0x18);
          uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_LastCompletedUniqueLevelID_29149c8
                            (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
          puVar2 = PTR_DAT_06072fe0;
          if (lVar6 != 0) {
            iVar3 = System_Collections_Generic_List_object___IndexOf_35b4530
                              (lVar6,uVar8,*(undefined8 *)PTR_DAT_06072fe0);
            lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                              (*(undefined8 *)puVar1);
            if (((lVar6 != 0) && (*(long *)(lVar6 + 0x18) != 0)) && (lVar7 != 0)) {
              lVar6 = *(long *)(*(long *)(lVar6 + 0x18) + 0x18);
                    /* try { // try from 02c8a8f8 to 02d8a903 has its CatchHandler @ 02c8afd0 */
              uVar8 = System_Int32__ToString_4eb01e8((int *)(lVar7 + 0x44),0);
              if (lVar6 != 0) {
                iVar4 = System_Collections_Generic_List_object___IndexOf_35b4530
                                  (lVar6,uVar8,*(undefined8 *)puVar2);
                lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                                  (*(undefined8 *)PTR_DAT_06073370);
                if (lVar6 != 0) {
                  uVar5 = _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__IsFeatureUnlocked_2b88fd4
                                    (lVar6,*(undefined8 *)(param_1 + 0x68));
                  if ((uVar5 & 1) != 0) {
                    return 100.0;
                  }
                  if (*(int *)(lVar7 + 0x40) < iVar4 - iVar3) {
                    return 0.0;
                  }
                  if (iVar3 < *(int *)(lVar7 + 0x44)) {
                    fVar9 = (float)*(int *)(lVar7 + 0x40);
                    /* try { // try from 02c8a97c to 02d8a987 has its CatchHandler @ 02c8afc0 */
                    fVar9 = ((fVar9 - (float)(iVar4 - iVar3)) / fVar9) * 100.0;
                    /* try { // try from 02c8a98c to 02d8a993 has its CatchHandler @ 02c8afa0 */
                    if (fVar9 < 0.0) {
                      return 0.0;
                    }
                  }
                  else {
                    fVar9 = 100.0;
                  }
                  if (fVar9 <= 100.0) {
                    return fVar9;
                  }
                  return 100.0;
                }
              }
            }
          }
        }
        goto LAB_02c8a9c4;
      }
    }
  }
                    /* try { // try from 02c8a9ac to 02d8a9b7 has its CatchHandler @ 02c8af74 */
  return 0.0;
}

