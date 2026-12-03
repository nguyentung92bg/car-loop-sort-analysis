/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$<PlayCollectAnimation>g__GetClaimablePacks|44_0
_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_array* _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button___PlayCollectAnimation_g__GetClaimablePacks_44_0 (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$<PlayCollectAnimation>g__GetClaimablePacks|44_0
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_array*
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button___PlayCollectAnimation_g__GetClaimablePacks_44_0
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
    */

undefined8
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button___PlayCollectAnimation_g__GetClaimablePacks_44_0_2aff1a4
          (undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar13;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  long lVar14;
  undefined8 unaff_x21;
  undefined8 unaff_x30;
  
  puVar5 = PTR_DAT_0607dbf0;
  puVar4 = PTR_DAT_06072a18;
  puVar3 = PTR_DAT_060727f8;
  if ((bRam000000000646e947 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dbf8);
    FUN_028c25b8(PTR_DAT_060727f8);
    FUN_028c25b8(PTR_DAT_0607dbf0);
    FUN_028c25b8(PTR_DAT_06077ff0);
    FUN_028c25b8(PTR_DAT_0607dc00);
    FUN_028c25b8(PTR_DAT_0607b3a0);
    FUN_028c25b8(PTR_DAT_0607dc08);
    FUN_028c25b8(PTR_DAT_0607dc10);
    FUN_028c25b8(PTR_DAT_0607b418);
    FUN_028c25b8(PTR_DAT_0607b3b0);
    FUN_028c25b8(PTR_DAT_0607b3b8);
    FUN_028c25b8(PTR_DAT_0607dc18);
    FUN_028c25b8(PTR_DAT_06072a18);
    FUN_028c25b8(PTR_DAT_0607dc20);
    FUN_028c25b8(PTR_DAT_0607dc28);
    FUN_028c25b8(PTR_DAT_0607dc30);
    FUN_028c25b8(PTR_DAT_0607db70);
    bRam000000000646e947 = 1;
  }
  uVar8 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__EnumerateClaimablePacks_2afe09c
                    (param_1);
  lVar9 = System_Linq_Enumerable__ToList_object__313bd34(uVar8,*(undefined8 *)puVar5);
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack___ctor_2b97324(lVar10,0);
  if ((**(long **)(*(long *)puVar4 + 0xb8) != 0) &&
     (uVar8 = _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__get_UnpackedCollectionInfo_2bb6f2c
                        (**(long **)(*(long *)puVar4 + 0xb8),0), puVar3 = PTR_DAT_0607db70,
     lVar10 != 0)) {
    *(undefined8 *)(lVar10 + 0x10) = uVar8;
    thunk_FUN_028d9024();
    lVar11 = *(long *)puVar3;
    if (*(int *)(lVar11 + 0xe0) == 0) {
      FUN_028c272c();
      lVar11 = *(long *)puVar3;
    }
    lVar14 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x18);
    if (lVar14 == 0) {
      if (*(int *)(lVar11 + 0xe0) == 0) {
        FUN_028c272c();
        lVar11 = *(long *)puVar3;
      }
      uVar8 = **(undefined8 **)(lVar11 + 0xb8);
      lVar14 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607dc18);
      System_Predicate_object____ctor_3873ed0(lVar14,uVar8,*(undefined8 *)PTR_DAT_0607dc30,0);
      plVar12 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x18);
      *plVar12 = lVar14;
      thunk_FUN_028d9024(plVar12,lVar14);
    }
    puVar7 = PTR_DAT_0607dc08;
    puVar6 = PTR_DAT_0607b3b8;
    puVar5 = PTR_DAT_0607b3b0;
    puVar4 = PTR_DAT_06077ff0;
    if (lVar9 != 0) {
      uVar8 = System_Collections_Generic_List_object___FindAll_35b3f00
                        (lVar9,lVar14,*(undefined8 *)PTR_DAT_0607dc08);
      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar4);
      }
      uVar8 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__MergeItems_2ba3738
                        (uVar8,0);
      *(undefined8 *)(lVar10 + 0x18) = uVar8;
      thunk_FUN_028d9024();
      lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
      System_Collections_Generic_List_object____ctor_35b2fbc(lVar11,*(undefined8 *)puVar5);
      if (lVar11 != 0) {
        lVar14 = *(long *)(lVar11 + 0x10);
        lVar13 = *(long *)PTR_DAT_0607b3a0;
        *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
        if (lVar14 != 0) {
          uVar2 = *(uint *)(lVar11 + 0x18);
          if (uVar2 < *(uint *)(lVar14 + 0x18)) {
            *(uint *)(lVar11 + 0x18) = uVar2 + 1;
            plVar12 = (long *)(lVar14 + (long)(int)uVar2 * 8 + 0x20);
            *plVar12 = lVar10;
            thunk_FUN_028d9024(plVar12,lVar10);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar11,lVar10,
                       *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
          }
          lVar10 = *(long *)puVar3;
          if (*(int *)(lVar10 + 0xe0) == 0) {
            FUN_028c272c();
            lVar10 = *(long *)puVar3;
          }
          puVar4 = PTR_DAT_0607dc00;
          lVar14 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x20);
          if (lVar14 == 0) {
            if (*(int *)(lVar10 + 0xe0) == 0) {
              FUN_028c272c();
              lVar10 = *(long *)puVar3;
            }
            uVar8 = **(undefined8 **)(lVar10 + 0xb8);
            lVar14 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607dc18);
            System_Predicate_object____ctor_3873ed0(lVar14,uVar8,*(undefined8 *)PTR_DAT_0607dc20,0);
            plVar12 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x20);
            *plVar12 = lVar14;
            thunk_FUN_028d9024(plVar12,lVar14);
          }
          uVar8 = System_Collections_Generic_List_object___FindAll_35b3f00
                            (lVar9,lVar14,*(undefined8 *)puVar7);
          System_Collections_Generic_List_object___AddRange_35b39fc
                    (lVar11,uVar8,*(undefined8 *)puVar4);
          lVar9 = *(long *)puVar3;
          if (*(int *)(lVar9 + 0xe0) == 0) {
            FUN_028c272c();
            lVar9 = *(long *)puVar3;
          }
          puVar5 = PTR_DAT_0607dc10;
          puVar4 = PTR_DAT_0607b418;
          lVar10 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x28);
          if (lVar10 == 0) {
            if (*(int *)(lVar9 + 0xe0) == 0) {
              FUN_028c272c();
              lVar9 = *(long *)puVar3;
            }
            uVar8 = **(undefined8 **)(lVar9 + 0xb8);
            lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607dbf8);
            System_Comparison_object____ctor_459da58(lVar10,uVar8,*(undefined8 *)PTR_DAT_0607dc28,0)
            ;
            plVar12 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x28);
            *plVar12 = lVar10;
            thunk_FUN_028d9024(plVar12,lVar10);
          }
          System_Collections_Generic_List_object___Sort_35b5444(lVar11,lVar10,*(undefined8 *)puVar5)
          ;
          lVar9 = *(long *)puVar4;
          iVar1 = *(int *)(lVar11 + 0x18);
          lVar10 = *(long *)(*(long *)(lVar9 + 0x20) + 0xc0);
          if (iVar1 == 0) {
            lVar10 = *(long *)(lVar10 + 0x10);
            if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
              lVar10 = FUN_028afd50();
            }
            if (*(int *)(lVar10 + 0xe0) == 0) {
              FUN_028c272c();
            }
            lVar9 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x10);
            if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
              lVar9 = FUN_028afd50();
            }
            uVar8 = **(undefined8 **)(lVar9 + 0xb8);
          }
          else {
            lVar9 = *(long *)(lVar10 + 0x18);
            if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
              lVar9 = FUN_028afd50();
            }
            uVar8 = FUN_028c269c(lVar9,iVar1);
            System_Array__Copy_4ed5c64
                      (*(undefined8 *)(lVar11 + 0x10),0,uVar8,0,*(undefined4 *)(lVar11 + 0x18),0,
                       in_x6,in_x7,unaff_x30,unaff_x21,unaff_x20,unaff_x19);
          }
          return uVar8;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

