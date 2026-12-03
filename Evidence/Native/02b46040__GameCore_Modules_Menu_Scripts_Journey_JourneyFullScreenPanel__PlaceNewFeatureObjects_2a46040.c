/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel$$PlaceNewFeatureObjects
void _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__PlaceNewFeatureObjects (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel$$PlaceNewFeatureObjects
   void _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__PlaceNewFeatureObjects
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__PlaceNewFeatureObjects_2a46040
               (undefined1 param_1 [16],float param_2,undefined1 param_3 [16],float param_4,
               long param_5)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  float fVar19;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  undefined4 uStack_74;
  
  puVar7 = PTR_DAT_06073370;
  if ((bRam000000000646e347 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607aa98);
    FUN_028c25b8(PTR_DAT_0607aaa0);
    FUN_028c25b8(PTR_DAT_0607aaa8);
    FUN_028c25b8(PTR_DAT_0607aab0);
    FUN_028c25b8(PTR_DAT_06073170);
    FUN_028c25b8(PTR_DAT_0607aab8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0607aac0);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06073370);
    FUN_028c25b8(PTR_DAT_060728f0);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646e347 = 1;
  }
  uStack_a0 = 0;
  uStack_98 = 0;
  lStack_90 = 0;
  uStack_74 = 0;
  lVar11 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                     (*(undefined8 *)puVar7);
  puVar10 = PTR_DAT_0607aac0;
  puVar9 = PTR_DAT_0607aab0;
  puVar8 = PTR_DAT_0607aaa0;
  puVar6 = PTR_DAT_06073170;
  puVar5 = PTR_DAT_060728f0;
  puVar4 = PTR_DAT_06071438;
  puVar3 = PTR_DAT_0606f168;
  if ((lVar11 == 0) || (*(long *)(lVar11 + 0x18) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_b8,*(long *)(lVar11 + 0x18),*(undefined8 *)PTR_DAT_0607aab8);
  uStack_98 = uStack_b0;
  uStack_a0 = uStack_b8;
  lStack_90 = lStack_a8;
LAB_02b46194:
  uVar12 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                     (&uStack_a0,*(undefined8 *)puVar8);
  lVar11 = lStack_90;
  if ((uVar12 & 1) == 0) {
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_a0,*(undefined8 *)PTR_DAT_0607aa98);
    return;
  }
  lVar13 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                     ();
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(long *)(lVar13 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar1 = *(int *)(*(long *)(lVar13 + 0x38) + 0x14) + 1;
  if (*(int *)(lVar11 + 0x44) <= iVar1) goto LAB_02b462ac;
  goto LAB_02b461d0;
LAB_02b462ac:
  if (*(int *)(lVar11 + 0x44) == iVar1) {
    lVar13 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                       (*(undefined8 *)puVar7);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar12 = _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__IsFeatureShown_2b8907c
                       (lVar13,*(undefined8 *)(lVar11 + 0x18),0);
    if ((uVar12 & 1) == 0) {
LAB_02b461d0:
      lVar13 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                         (*(undefined8 *)puVar5);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(long *)(lVar13 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uStack_74 = *(undefined4 *)(lVar11 + 0x44);
      lVar13 = *(long *)(*(long *)(lVar13 + 0x18) + 0x18);
      uVar14 = System_Int32__ToString_4eb01e8(&uStack_74,0);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c(uVar14,uVar14);
      }
      uVar12 = System_Collections_Generic_List_object___Contains_35b3b80
                         (lVar13,uVar14,*(undefined8 *)puVar6);
      if ((uVar12 & 1) != 0) {
        if (**(long **)(*(long *)puVar4 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar13 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                           (**(long **)(*(long *)puVar4 + 0xb8),0x1f75,
                            *(undefined8 *)(param_5 + 0x70),0,0,0,0,*(undefined8 *)puVar10);
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyFeatureObject__Initialize_2a4cdd4
                  (lVar13,lVar11,0);
        lVar15 = *(long *)(param_5 + 0x78);
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar16 = *(long *)(lVar15 + 0x10);
        lVar18 = *(long *)puVar9;
        *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
        if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar2 = *(uint *)(lVar15 + 0x18);
        if (uVar2 < *(uint *)(lVar16 + 0x18)) {
          *(uint *)(lVar15 + 0x18) = uVar2 + 1;
          plVar17 = (long *)(lVar16 + (long)(int)uVar2 * 8 + 0x20);
          *plVar17 = lVar13;
          thunk_FUN_028d9024(plVar17,lVar13);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar15,lVar13,
                     *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
        }
        plVar17 = (long *)UnityEngine_Component__get_transform_58657bc(lVar13,0);
        if ((plVar17 != (long *)0x0) && (*plVar17 != *(long *)puVar3)) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(plVar17);
        }
        uVar14 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___PlaceNewFeatureObjects_g__GetAnchoredPosition_34_0_2a46498
                           (param_5,lVar11);
        if (plVar17 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        fVar19 = param_2;
        UnityEngine_RectTransform__get_rect_5872aac(plVar17,0);
        param_2 = param_2 - (fVar19 + param_4 * 0.5);
        UnityEngine_RectTransform__set_anchoredPosition_5872e10(uVar14,param_2,plVar17,0);
      }
    }
  }
  goto LAB_02b46194;
}

