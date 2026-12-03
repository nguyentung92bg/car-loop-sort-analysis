/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$get_RemainingCardCounts
System_Collections_Generic_Dictionary_string__int__o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__get_RemainingCardCounts (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$get_RemainingCardCounts
   System_Collections_Generic_Dictionary_string__int__o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__get_RemainingCardCounts
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__get_RemainingCardCounts_2b381f8
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  long *plVar11;
  int iVar12;
  long lVar13;
  undefined8 uVar14;
  
  if ((bRam000000000646eb44 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075840);
    FUN_028c25b8(PTR_DAT_060727c0);
    FUN_028c25b8(PTR_DAT_06075820);
    FUN_028c25b8(PTR_DAT_06075828);
    FUN_028c25b8(PTR_DAT_06075830);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0607ec90);
    FUN_028c25b8(PTR_DAT_0607ec98);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646eb44 = 1;
  }
  if ((*(long *)(param_1 + 0x10) == 0) ||
     (lVar10 = *(long *)(*(long *)(param_1 + 0x10) + 0x20), lVar10 == 0)) {
LAB_02c3845c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar11 = (long *)(lVar10 + 0x60);
  if (*plVar11 == 0) {
    lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075830);
    System_Collections_Generic_Dictionary_object__int____ctor_4742b70
              (lVar10,*(undefined8 *)PTR_DAT_06075820);
    *plVar11 = lVar10;
    thunk_FUN_028d9024(plVar11,lVar10);
    lVar10 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__get_DropSettings_2b381bc
                       (param_1);
    if (lVar10 == 0) {
      lVar10 = 0;
    }
    else {
      if ((*(long *)(param_1 + 0x10) == 0) ||
         (plVar5 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                     (), plVar5 == (long *)0x0)) goto LAB_02c3845c;
      lVar7 = *plVar5;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar6 = (undefined8 *)(lVar7 + (long)(*piVar9 + 2) * 0x10 + 0x138);
            goto LAB_02c3836c;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060743f8,2);
LAB_02c3836c:
      uVar8 = (*(code *)*puVar6)(plVar5,puVar6[1]);
      lVar10 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_DropSettings__GetCardPool_2b79574
                         (lVar10,uVar8 >> 0x20,0);
    }
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = UnityEngine_Object__op_Implicit_586c418(lVar10,0);
    puVar3 = PTR_DAT_0607ec98;
    puVar2 = PTR_DAT_06075840;
    puVar1 = PTR_DAT_06075828;
    if ((uVar8 & 1) != 0) {
      if ((lVar10 != 0) && (lVar7 = *(long *)(lVar10 + 0x18), lVar7 != 0)) {
        iVar12 = 0;
        do {
          if (*(int *)(lVar7 + 0x18) <= iVar12) goto LAB_02c38460;
          lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar7,iVar12,*(undefined8 *)puVar3);
          if (lVar7 == 0) break;
          uVar8 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(lVar7 + 0x10),0);
          if (((uVar8 & 1) == 0) && (0 < *(int *)(lVar7 + 0x18))) {
            lVar13 = *plVar11;
            uVar14 = *(undefined8 *)(lVar7 + 0x10);
            iVar4 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault_object__int__3100360
                              (lVar13,uVar14,0,*(undefined8 *)puVar2);
            if (lVar13 == 0) break;
            System_Collections_Generic_Dictionary_object__int___set_Item_4743938
                      (lVar13,uVar14,*(int *)(lVar7 + 0x18) + iVar4,*(undefined8 *)puVar1);
          }
          lVar7 = *(long *)(lVar10 + 0x18);
          iVar12 = iVar12 + 1;
        } while (lVar7 != 0);
      }
      goto LAB_02c3845c;
    }
  }
LAB_02c38460:
  return *plVar11;
}

