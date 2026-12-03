/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.UI.FeatureBar$$RefreshUpcomingFeatures
void _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__RefreshUpcomingFeatures (_GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.UI.FeatureBar$$RefreshUpcomingFeatures
   void _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__RefreshUpcomingFeatures
   (_GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar_o* __this, const MethodInfo* method); */

void _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__RefreshUpcomingFeatures_2b8aa88
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  undefined4 uVar16;
  long *plVar17;
  undefined8 uVar18;
  float fVar19;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam000000000646ee1b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607aa98);
    FUN_028c25b8(PTR_DAT_0607aaa0);
    FUN_028c25b8(PTR_DAT_0607aaa8);
    FUN_028c25b8(PTR_DAT_06080670);
    FUN_028c25b8(PTR_DAT_06080678);
    FUN_028c25b8(PTR_DAT_0607aab8);
    FUN_028c25b8(PTR_DAT_06072fe0);
    FUN_028c25b8(PTR_DAT_060805f0);
    FUN_028c25b8(PTR_DAT_060805f8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073370);
    FUN_028c25b8(PTR_DAT_060728f0);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ee1b = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  plVar17 = (long *)(param_1 + 0x70);
  lVar13 = *plVar17;
  if (lVar13 == 0) {
    lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060805f8);
    System_Collections_Generic_List_object____ctor_35b2fbc(lVar13,*(undefined8 *)PTR_DAT_060805f0);
    *plVar17 = lVar13;
    thunk_FUN_028d9024(plVar17,lVar13);
    lVar13 = *plVar17;
    if (lVar13 == 0) goto LAB_02c8a084;
  }
  puVar3 = PTR_DAT_06070f10;
  iVar8 = *(int *)(lVar13 + 0x18);
  *(undefined4 *)(lVar13 + 0x18) = 0;
  *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
  if (0 < iVar8) {
    System_Array__Clear_4ed59b0(*(undefined8 *)(lVar13 + 0x10),0,iVar8,0);
  }
  puVar2 = PTR_DAT_0606d8f8;
  if ((**(long **)(*(long *)puVar3 + 0xb8) == 0) ||
     (lVar13 = *(long *)(**(long **)(*(long *)puVar3 + 0xb8) + 0x40), lVar13 == 0))
  goto LAB_02c8a084;
  uVar18 = *(undefined8 *)(lVar13 + 0x40);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar10 = UnityEngine_Object__op_Inequality_58688bc(uVar18,0,0);
  puVar3 = PTR_DAT_060710f8;
  if ((uVar10 & 1) != 0) {
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) goto LAB_02c8a084;
    uVar10 = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0
                       (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
    puVar5 = PTR_DAT_06073370;
    if ((uVar10 & 1) == 0) {
      lVar13 = **(long **)(*(long *)puVar3 + 0xb8);
      if (lVar13 == 0) goto LAB_02c8a084;
      if (*(char *)(lVar13 + 0x48) == '\0') {
        lVar13 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                           (*(undefined8 *)PTR_DAT_06073370);
        if (lVar13 == 0) goto LAB_02c8a084;
        lVar13 = _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__GetAllFeatures_2b88eb0
                           ();
        puVar4 = PTR_DAT_060728f0;
        lVar11 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                           (*(undefined8 *)PTR_DAT_060728f0);
        if (((lVar11 == 0) || (*(long *)(lVar11 + 0x18) == 0)) ||
           (lVar12 = **(long **)(*(long *)puVar3 + 0xb8), lVar12 == 0)) goto LAB_02c8a084;
        lVar11 = *(long *)(*(long *)(lVar11 + 0x18) + 0x18);
        uVar18 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520(lVar12,0);
        puVar3 = PTR_DAT_06072fe0;
        if ((lVar11 == 0) ||
           (iVar8 = System_Collections_Generic_List_object___IndexOf_35b4530
                              (lVar11,uVar18,*(undefined8 *)PTR_DAT_06072fe0), lVar13 == 0))
        goto LAB_02c8a084;
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_98,lVar13,*(undefined8 *)PTR_DAT_0607aab8);
        puVar7 = PTR_DAT_06080670;
        puVar6 = PTR_DAT_0607aaa0;
        uStack_78 = uStack_90;
        uStack_80 = uStack_98;
        lStack_70 = lStack_88;
        while (uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                  (&uStack_80,*(undefined8 *)puVar6), lVar13 = lStack_70,
              (uVar10 & 1) != 0) {
          lVar11 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                             (*(undefined8 *)puVar4);
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (*(long *)(lVar11 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar11 = *(long *)(*(long *)(lVar11 + 0x18) + 0x18);
          uVar18 = System_Int32__ToString_4eb01e8(lVar13 + 0x44,0);
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c(uVar18,uVar18);
          }
          iVar9 = System_Collections_Generic_List_object___IndexOf_35b4530
                            (lVar11,uVar18,*(undefined8 *)puVar3);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar10 = UnityEngine_Object__op_Inequality_58688bc(lVar13,0,0);
          if (((uVar10 & 1) != 0) && (*(char *)(lVar13 + 0x30) != '\0')) {
            lVar11 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                               (*(undefined8 *)puVar5);
            if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar10 = _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__IsFeatureUnlocked_2b88fd4
                               (lVar11,*(undefined8 *)(lVar13 + 0x18));
            if ((((uVar10 & 1) == 0) && (iVar8 <= iVar9)) &&
               ((iVar9 - *(int *)(lVar13 + 0x40)) + 1 <= iVar8)) {
              lVar11 = *plVar17;
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              lVar12 = *(long *)(lVar11 + 0x10);
              lVar15 = *(long *)puVar7;
              *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
              if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              uVar1 = *(uint *)(lVar11 + 0x18);
              if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                *(uint *)(lVar11 + 0x18) = uVar1 + 1;
                plVar14 = (long *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
                *plVar14 = lVar13;
                thunk_FUN_028d9024(plVar14,lVar13);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar11,lVar13,
                           *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
              }
            }
          }
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_80,*(undefined8 *)PTR_DAT_0607aa98);
      }
    }
  }
  if ((bRam000000000646ee19 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080620);
    bRam000000000646ee19 = 1;
  }
  if ((*plVar17 == 0) || (*(int *)(*plVar17 + 0x18) < 1)) {
    uVar10 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x68),0);
    if ((uVar10 & 1) == 0) {
      lVar13 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                         (*(undefined8 *)PTR_DAT_06073370);
      if (lVar13 == 0) goto LAB_02c8a084;
      fVar19 = (float)_GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__GetFeatureProgress_2b89274
                                (lVar13,*(undefined8 *)(param_1 + 0x68));
      if (_UNK_012b5a18 <= fVar19) goto LAB_02c8a044;
    }
    uVar16 = 0;
  }
  else {
LAB_02c8a044:
    uVar16 = 1;
  }
  lVar13 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar13 != 0) {
    UnityEngine_GameObject__SetActive_5868b78(lVar13,uVar16,0);
    return;
  }
LAB_02c8a084:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

