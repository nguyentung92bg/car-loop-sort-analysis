/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.SO_FeatureItemCatalog$$GetFeatureProgress
float _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__GetFeatureProgress (_GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog_o* __this, System_String_o* featureId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.SO_FeatureItemCatalog$$GetFeatureProgress
   float _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__GetFeatureProgress
   (_GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog_o* __this, System_String_o*
   featureId, const MethodInfo* method); */

float _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__GetFeatureProgress_2b89274
                (undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  float fVar9;
  
                    /* try { // try from 02c89290 to 02d8929b has its CatchHandler @ 02c8990c */
  if ((bRam000000000646ee12 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072fe0);
                    /* try { // try from 02c892ac to 02d89333 has its CatchHandler @ 02c89954 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060728f0);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ee12 = 1;
  }
  uVar5 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  puVar2 = PTR_DAT_0606d8f8;
  if ((uVar5 & 1) != 0) {
    return 0.0;
  }
  if ((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) &&
     (lVar7 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x40), lVar7 != 0)) {
    uVar8 = *(undefined8 *)(lVar7 + 0x40);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = UnityEngine_Object__op_Equality_58695f4(uVar8,0,0);
    puVar3 = PTR_DAT_060710f8;
    if ((uVar5 & 1) != 0) {
      return 0.0;
    }
                    /* try { // try from 02c89344 to 02d8934f has its CatchHandler @ 02c89950 */
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) != 0) {
      _GameCore_Scripts_Levels_LevelSystem__get_VisibleLevel_291476c
                (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
                    /* try { // try from 02c8936c to 02d893d7 has its CatchHandler @ 02c89954 */
      lVar7 = _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__GetFeatureByName_2b88cb0
                        (param_1,param_2);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      uVar5 = UnityEngine_Object__op_Equality_58695f4(lVar7,0,0);
      puVar2 = PTR_DAT_060728f0;
      if ((uVar5 & 1) != 0) {
        return 0.0;
      }
      if (lVar7 != 0) {
        if (*(char *)(lVar7 + 0x30) == '\0') {
          return 0.0;
        }
        lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                          (*(undefined8 *)PTR_DAT_060728f0);
        if (((lVar6 != 0) && (*(long *)(lVar6 + 0x18) != 0)) &&
           (**(long **)(*(long *)puVar3 + 0xb8) != 0)) {
          lVar6 = *(long *)(*(long *)(lVar6 + 0x18) + 0x18);
                    /* try { // try from 02c893d8 to 02d893e3 has its CatchHandler @ 02c89928 */
          uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520
                            (**(long **)(*(long *)puVar3 + 0xb8),0);
          puVar3 = PTR_DAT_06072fe0;
          if (lVar6 != 0) {
            iVar4 = System_Collections_Generic_List_object___IndexOf_35b4530
                              (lVar6,uVar8,*(undefined8 *)PTR_DAT_06072fe0);
                    /* try { // try from 02c89400 to 02d89403 has its CatchHandler @ 02c898e0 */
                    /* try { // try from 02c89408 to 02d89413 has its CatchHandler @ 02c89924 */
            lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                              (*(undefined8 *)puVar2);
            if ((lVar6 != 0) && (*(long *)(lVar6 + 0x18) != 0)) {
              lVar6 = *(long *)(*(long *)(lVar6 + 0x18) + 0x18);
                    /* try { // try from 02c89428 to 02d894db has its CatchHandler @ 02c8994c */
              uVar8 = System_Int32__ToString_4eb01e8((int *)(lVar7 + 0x44),0);
              if (lVar6 != 0) {
                uVar8 = System_Collections_Generic_List_object___IndexOf_35b4530
                                  (lVar6,uVar8,*(undefined8 *)puVar3);
                uVar5 = _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__IsFeatureUnlocked_2b88fd4
                                  (uVar8,param_2);
                if ((uVar5 & 1) != 0) {
                  return 100.0;
                }
                iVar1 = (int)uVar8 - iVar4;
                if (*(int *)(lVar7 + 0x40) < iVar1) {
                  return 0.0;
                }
                if (iVar4 < *(int *)(lVar7 + 0x44)) {
                  fVar9 = (float)*(int *)(lVar7 + 0x40);
                  fVar9 = ((fVar9 - (float)iVar1) / fVar9) * 100.0;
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

