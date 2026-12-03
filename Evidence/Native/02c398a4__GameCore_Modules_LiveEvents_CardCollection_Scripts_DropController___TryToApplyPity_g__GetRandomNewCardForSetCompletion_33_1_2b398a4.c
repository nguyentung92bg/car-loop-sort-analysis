/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$<TryToApplyPity>g__GetRandomNewCardForSetCompletion|33_1
System_String_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController___TryToApplyPity_g__GetRandomNewCardForSetCompletion_33_1 (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController___c__DisplayClass33_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$<TryToApplyPity>g__GetRandomNewCardForSetCompletion|33_1
   System_String_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController___TryToApplyPity_g__GetRandomNewCardForSetCompletion_33_1
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this,
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController___c__DisplayClass33_0_o* ,
   const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController___TryToApplyPity_g__GetRandomNewCardForSetCompletion_33_1_2b398a4
          (long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  undefined4 uStack_64;
  
  puVar3 = PTR_DAT_0606dee0;
  puVar2 = PTR_DAT_0606ded8;
  if ((bRam000000000646eb55 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074230);
    FUN_028c25b8(PTR_DAT_06076ae0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606def8);
    FUN_028c25b8(PTR_DAT_06073170);
    FUN_028c25b8(PTR_DAT_0606dee0);
    FUN_028c25b8(PTR_DAT_06072860);
    FUN_028c25b8(PTR_DAT_06074240);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_06072888);
    FUN_028c25b8(PTR_DAT_06074248);
    FUN_028c25b8(PTR_DAT_0606ded8);
    FUN_028c25b8(PTR_DAT_06074250);
    FUN_028c25b8(PTR_DAT_0606e348);
    bRam000000000646eb55 = 1;
  }
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar8,*(undefined8 *)puVar3);
  if (((*(long *)(param_1 + 0x10) != 0) &&
      (lVar9 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                         (), puVar6 = PTR_DAT_06074250, puVar5 = PTR_DAT_06074248,
      puVar4 = PTR_DAT_06074230, puVar3 = PTR_DAT_06072888, puVar2 = PTR_DAT_060711c8, lVar9 != 0))
     && (lVar9 = *(long *)(lVar9 + 0x18), lVar9 != 0)) {
    if (0 < *(int *)(lVar9 + 0x18)) {
      iVar14 = 0;
      do {
        lVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar9,iVar14,*(undefined8 *)puVar5);
        if (lVar10 == 0) goto LAB_02c39be0;
        uStack_64 = *(undefined4 *)(lVar10 + 0x28);
        uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar6,&uStack_64);
        lVar13 = *(long *)puVar2;
        if (*(int *)(lVar13 + 0xe0) == 0) {
          FUN_028c272c(lVar13);
        }
        uVar12 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                           (uVar11,1,*(undefined8 *)puVar4);
        if ((uVar12 & 1) == 0) {
          iVar7 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__get_CollectedUniqueCardCount_2b78864
                            (lVar10,0);
          lVar13 = *(long *)(lVar10 + 0x18);
          if (lVar13 == 0) goto LAB_02c39be0;
          if ((iVar7 == *(int *)(lVar13 + 0x18) + -1) && (0 < *(int *)(lVar13 + 0x18))) {
            iVar7 = 0;
            do {
              lVar13 = System_Collections_Generic_List_object___get_Item_35b3520
                                 (lVar13,iVar7,*(undefined8 *)puVar3);
              if (lVar13 == 0) goto LAB_02c39be0;
              uVar12 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__get_IsCollected_2b7984c
                                 (lVar13,0);
              if ((uVar12 & 1) == 0) {
                if (*(long *)(param_2 + 8) == 0) goto LAB_02c39be0;
                uVar12 = System_Collections_Generic_List_object___Contains_35b3b80
                                   (*(long *)(param_2 + 8),*(undefined8 *)(lVar13 + 0x10),
                                    *(undefined8 *)PTR_DAT_06073170);
                if ((uVar12 & 1) != 0) goto LAB_02c39bac;
                iVar7 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__GetRemainingCount_2b39550
                                  (param_1,*(undefined8 *)(lVar13 + 0x10));
                if (0 < iVar7) {
                  if (lVar8 == 0) goto LAB_02c39be0;
                  uVar11 = *(undefined8 *)(lVar13 + 0x10);
                  lVar10 = *(long *)(lVar8 + 0x10);
                  lVar13 = *(long *)PTR_DAT_0606def8;
                  *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                  if (lVar10 == 0) goto LAB_02c39be0;
                  uVar1 = *(uint *)(lVar8 + 0x18);
                  if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                    *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                    *(undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20) = uVar11;
                    thunk_FUN_028d9024();
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_35b37f0
                              (lVar8,uVar11,
                               *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                  }
                }
                break;
              }
              lVar13 = *(long *)(lVar10 + 0x18);
              if (lVar13 == 0) goto LAB_02c39be0;
              iVar7 = iVar7 + 1;
            } while (iVar7 < *(int *)(lVar13 + 0x18));
          }
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < *(int *)(lVar9 + 0x18));
    }
    puVar3 = PTR_DAT_06076ae0;
    if (lVar8 != 0) {
      if (*(int *)(lVar8 + 0x18) < 1) {
LAB_02c39bac:
        uVar11 = **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
      }
      else {
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar11 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetRandomElement_object__314d864
                           (lVar8,*(undefined8 *)puVar3);
      }
      return uVar11;
    }
  }
LAB_02c39be0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

