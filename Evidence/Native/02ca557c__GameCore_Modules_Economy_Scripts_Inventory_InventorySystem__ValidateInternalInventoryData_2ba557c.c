/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$ValidateInternalInventoryData
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ValidateInternalInventoryData (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$ValidateInternalInventoryData
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ValidateInternalInventoryData
   (const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ValidateInternalInventoryData_2ba557c
               (void)

{
  byte bVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined4 uVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  long lVar16;
  int iVar17;
  undefined1 auVar18 [16];
  ulong uStack_98;
  undefined8 uStack_90;
  long *plStack_88;
  ulong uStack_80;
  undefined8 uStack_78;
  long *plStack_70;
  
  if ((bRam000000000646ef15 & 1) == 0) {
                    /* try { // try from 02ca55ac to 02da55b7 has its CatchHandler @ 02ca5914 */
    FUN_028c25b8(PTR_DAT_060811d8);
                    /* try { // try from 02ca55b8 to 02da55c3 has its CatchHandler @ 02ca5900 */
    FUN_028c25b8(PTR_DAT_060811e0);
                    /* try { // try from 02ca55c4 to 02da55cf has its CatchHandler @ 02ca58fc */
    FUN_028c25b8(PTR_DAT_060811e8);
                    /* try { // try from 02ca55d0 to 02da55db has its CatchHandler @ 02ca58f8 */
    FUN_028c25b8(PTR_DAT_060811f0);
                    /* try { // try from 02ca55dc to 02da55e7 has its CatchHandler @ 02ca58f4 */
    FUN_028c25b8(PTR_DAT_060811f8);
    FUN_028c25b8(PTR_DAT_06081200);
    FUN_028c25b8(PTR_DAT_06081208);
                    /* try { // try from 02ca5600 to 02da561f has its CatchHandler @ 02ca5910 */
    FUN_028c25b8(PTR_DAT_06081210);
    FUN_028c25b8(PTR_DAT_06081218);
    FUN_028c25b8(PTR_DAT_06081220);
                    /* try { // try from 02ca5620 to 02da5683 has its CatchHandler @ 02ca5920 */
    FUN_028c25b8(PTR_DAT_06081228);
    FUN_028c25b8(PTR_DAT_06081230);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06081238);
    FUN_028c25b8(PTR_DAT_06081240);
    FUN_028c25b8(PTR_DAT_06075568);
    FUN_028c25b8(PTR_DAT_06081248);
    FUN_028c25b8(PTR_DAT_06073898);
                    /* try { // try from 02ca5684 to 02da568f has its CatchHandler @ 02ca58ec */
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_06081070);
                    /* try { // try from 02ca56a8 to 02da56c7 has its CatchHandler @ 02ca590c */
    FUN_028c25b8(PTR_DAT_06081250);
    bRam000000000646ef15 = 1;
  }
  puVar9 = PTR_DAT_06081248;
  puVar8 = PTR_DAT_06081240;
  puVar7 = PTR_DAT_06081230;
  puVar5 = PTR_DAT_06081228;
  puVar6 = PTR_DAT_06081208;
  puVar4 = PTR_DAT_060811e0;
  puVar3 = PTR_DAT_06072490;
                    /* try { // try from 02ca56c8 to 02da5713 has its CatchHandler @ 02ca591c */
  iVar17 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  plStack_70 = (long *)0x0;
  while( true ) {
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d87e == '\0') {
      FUN_028c25b8(puVar3);
      cRam000000000646d87e = '\x01';
    }
    lVar11 = *(long *)puVar3;
                    /* try { // try from 02ca572c to 02da5733 has its CatchHandler @ 02ca5908 */
    if (*(int *)(lVar11 + 0xe0) == 0) {
      FUN_028c272c();
                    /* try { // try from 02ca5734 to 02da57df has its CatchHandler @ 02ca4fc0 */
      lVar11 = *(long *)puVar3;
    }
    lVar16 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x20);
    if ((lVar16 == 0) || (lVar16 = *(long *)(lVar16 + 0x18), lVar16 == 0)) goto LAB_02ca5d24;
    if (*(int *)(lVar16 + 0x18) <= iVar17) break;
    if (*(int *)(lVar11 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d87e == '\0') {
      FUN_028c25b8(puVar3);
      cRam000000000646d87e = '\x01';
    }
    lVar11 = *(long *)puVar3;
    if (*(int *)(lVar11 + 0xe0) == 0) {
      FUN_028c272c();
      lVar11 = *(long *)puVar3;
    }
    lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x20);
    if (((lVar11 == 0) || (lVar11 = *(long *)(lVar11 + 0x18), lVar11 == 0)) ||
       (plVar12 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                    (lVar11,iVar17,*(undefined8 *)puVar9), plVar12 == (long *)0x0))
    goto LAB_02ca5d24;
    (**(code **)(*plVar12 + 0x188))(plVar12,*(undefined8 *)(*plVar12 + 400));
    uVar13 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoExist_2ba6078();
    if ((uVar13 & 1) == 0) {
LAB_02ca5828:
                    /* try { // try from 02ca5830 to 02da583b has its CatchHandler @ 02ca5888 */
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d87e == '\0') {
        FUN_028c25b8(puVar3);
        cRam000000000646d87e = '\x01';
      }
      lVar11 = *(long *)puVar3;
                    /* try { // try from 02ca5854 to 02da5857 has its CatchHandler @ 02ca5914 */
      if (*(int *)(lVar11 + 0xe0) == 0) {
                    /* try { // try from 02ca5864 to 02da586f has its CatchHandler @ 02ca5920 */
        FUN_028c272c();
        lVar11 = *(long *)puVar3;
                    /* try { // try from 02ca5870 to 02da5873 has its CatchHandler @ 02ca58b8 */
                    /* try { // try from 02ca5874 to 02da5877 has its CatchHandler @ 02ca58e0 */
        lVar16 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x20);
                    /* try { // try from 02ca5878 to 02da587b has its CatchHandler @ 02ca58dc */
        if (cRam000000000646d87e == '\0') {
                    /* try { // try from 02ca587c to 02da587f has its CatchHandler @ 02ca58d8 */
                    /* try { // try from 02ca5880 to 02da5883 has its CatchHandler @ 02ca58d4 */
          FUN_028c25b8(puVar3);
                    /* try { // try from 02ca5884 to 02da5887 has its CatchHandler @ 02ca58d0 */
          lVar11 = *(long *)puVar3;
                    /* catch() { ... } // from try @ 02ca5830 with catch @ 02ca5888
                       try { // try from 02ca5888 to 02da5937 has its CatchHandler @ 02ca4fc0 */
          cRam000000000646d87e = '\x01';
        }
      }
      else {
                    /* try { // try from 02ca5858 to 02da585b has its CatchHandler @ 02ca58f0 */
                    /* try { // try from 02ca585c to 02da585f has its CatchHandler @ 02ca58e8 */
        lVar16 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x20);
                    /* try { // try from 02ca5860 to 02da5863 has its CatchHandler @ 02ca5908 */
      }
                    /* catch() { ... } // from try @ 02ca5818 with catch @ 02ca588c */
                    /* catch() { ... } // from try @ 02ca52b4 with catch @ 02ca5890 */
      if (*(int *)(lVar11 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02ca57f8 with catch @ 02ca5894 */
        FUN_028c272c();
                    /* catch() { ... } // from try @ 02ca57e0 with catch @ 02ca5898 */
        lVar11 = *(long *)puVar3;
      }
                    /* catch() { ... } // from try @ 02ca52bc with catch @ 02ca589c */
                    /* catch() { ... } // from try @ 02ca5294 with catch @ 02ca58a0 */
      lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x20);
                    /* catch() { ... } // from try @ 02ca5224 with catch @ 02ca58a4 */
                    /* catch() { ... } // from try @ 02ca5214 with catch @ 02ca58a8 */
                    /* catch() { ... } // from try @ 02ca5174 with catch @ 02ca58ac */
                    /* catch() { ... } // from try @ 02ca50e0 with catch @ 02ca58b0 */
                    /* catch() { ... } // from try @ 02ca50d8 with catch @ 02ca58b4 */
                    /* catch() { ... } // from try @ 02ca5870 with catch @ 02ca58b8 */
                    /* catch() { ... } // from try @ 02ca5264 with catch @ 02ca58bc */
                    /* catch() { ... } // from try @ 02ca51d8 with catch @ 02ca58c0 */
                    /* catch() { ... } // from try @ 02ca5144 with catch @ 02ca58c4 */
                    /* catch() { ... } // from try @ 02ca5440 with catch @ 02ca58c8 */
                    /* catch() { ... } // from try @ 02ca5434 with catch @ 02ca58cc */
      if (((lVar11 == 0) || (lVar11 = *(long *)(lVar11 + 0x18), lVar11 == 0)) ||
         ((plVar12 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                       (lVar11,iVar17,*(undefined8 *)puVar9), plVar12 == (long *)0x0
          || (auVar18 = (**(code **)(*plVar12 + 0x188))(plVar12,*(undefined8 *)(*plVar12 + 400)),
             lVar16 == 0)))) goto LAB_02ca5d24;
                    /* catch() { ... } // from try @ 02ca5190 with catch @ 02ca58d0
                       catch() { ... } // from try @ 02ca5884 with catch @ 02ca58d0 */
                    /* catch() { ... } // from try @ 02ca5180 with catch @ 02ca58d4
                       catch() { ... } // from try @ 02ca5880 with catch @ 02ca58d4 */
                    /* catch() { ... } // from try @ 02ca50fc with catch @ 02ca58d8
                       catch() { ... } // from try @ 02ca587c with catch @ 02ca58d8 */
                    /* catch() { ... } // from try @ 02ca50ec with catch @ 02ca58dc
                       catch() { ... } // from try @ 02ca5878 with catch @ 02ca58dc */
                    /* catch() { ... } // from try @ 02ca50bc with catch @ 02ca58e0
                       catch() { ... } // from try @ 02ca5874 with catch @ 02ca58e0 */
                    /* catch() { ... } // from try @ 02ca52dc with catch @ 02ca58e4 */
                    /* catch() { ... } // from try @ 02ca585c with catch @ 02ca58e8 */
      _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__RemoveItemData_2bb3974
                (lVar16,auVar18._0_8_,auVar18._8_8_,0);
                    /* catch() { ... } // from try @ 02ca5684 with catch @ 02ca58ec */
      iVar17 = iVar17 + -1;
    }
    else {
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d87e == '\0') {
                    /* try { // try from 02ca57e0 to 02da57e7 has its CatchHandler @ 02ca5898 */
        FUN_028c25b8(puVar3);
        cRam000000000646d87e = '\x01';
      }
      lVar11 = *(long *)puVar3;
      if (*(int *)(lVar11 + 0xe0) == 0) {
        FUN_028c272c();
                    /* try { // try from 02ca57f8 to 02da5803 has its CatchHandler @ 02ca5894 */
        lVar11 = *(long *)puVar3;
      }
      lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x20);
      if ((lVar11 == 0) || (lVar11 = *(long *)(lVar11 + 0x18), lVar11 == 0)) goto LAB_02ca5d24;
                    /* try { // try from 02ca5818 to 02da581f has its CatchHandler @ 02ca588c */
      uVar14 = System_Collections_Generic_List_object___get_Item_35b3520
                         (lVar11,iVar17,*(undefined8 *)puVar9);
      lVar11 = thunk_FUN_0287a254(uVar14,*(undefined8 *)puVar5);
      if (lVar11 != 0) goto LAB_02ca5828;
                    /* catch() { ... } // from try @ 02ca55d0 with catch @ 02ca58f8 */
                    /* catch() { ... } // from try @ 02ca55c4 with catch @ 02ca58fc */
                    /* catch() { ... } // from try @ 02ca55b8 with catch @ 02ca5900 */
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02ca5460 with catch @ 02ca5904 */
        FUN_028c272c();
      }
                    /* catch() { ... } // from try @ 02ca572c with catch @ 02ca5908
                       catch() { ... } // from try @ 02ca5860 with catch @ 02ca5908 */
                    /* catch() { ... } // from try @ 02ca56a8 with catch @ 02ca590c */
      if (cRam000000000646d87e == '\0') {
                    /* catch() { ... } // from try @ 02ca5600 with catch @ 02ca5910 */
                    /* catch() { ... } // from try @ 02ca55ac with catch @ 02ca5914
                       catch() { ... } // from try @ 02ca5854 with catch @ 02ca5914 */
        FUN_028c25b8(puVar3);
                    /* catch() { ... } // from try @ 02ca539c with catch @ 02ca5918
                       catch() { ... } // from try @ 02ca5520 with catch @ 02ca5918 */
        cRam000000000646d87e = '\x01';
      }
                    /* catch() { ... } // from try @ 02ca56c8 with catch @ 02ca591c */
      lVar11 = *(long *)puVar3;
                    /* catch() { ... } // from try @ 02ca5620 with catch @ 02ca5920
                       catch() { ... } // from try @ 02ca5864 with catch @ 02ca5920 */
      if (*(int *)(lVar11 + 0xe0) == 0) {
        FUN_028c272c();
        lVar11 = *(long *)puVar3;
      }
      lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x20);
                    /* try { // try from 02ca5938 to 02da594f has its CatchHandler @ 02ca5a2c */
                    /* try { // try from 02ca5950 to 02da5a1b has its CatchHandler @ 02ca4fc0 */
      if (((lVar11 == 0) || (lVar11 = *(long *)(lVar11 + 0x18), lVar11 == 0)) ||
         (plVar12 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                      (lVar11,iVar17,*(undefined8 *)puVar9), plVar12 == (long *)0x0)
         ) goto LAB_02ca5d24;
      (**(code **)(*plVar12 + 0x188))(plVar12,*(undefined8 *)(*plVar12 + 400));
      _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemLastSeenMode_2ba60e0
                ();
    }
                    /* catch() { ... } // from try @ 02ca5858 with catch @ 02ca58f0 */
    iVar17 = iVar17 + 1;
                    /* catch() { ... } // from try @ 02ca55dc with catch @ 02ca58f4 */
  }
  lVar11 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                     (*(undefined8 *)PTR_DAT_06081070);
  if (((lVar11 != 0) &&
      (lVar11 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__get_ItemsDictionary_2bb5e28
                          (lVar11,0), puVar5 = PTR_DAT_060811f0, lVar11 != 0)) &&
     (lVar11 = System_Collections_Generic_Dictionary_ItemID__object___get_Values_47091b8
                         (lVar11,*(undefined8 *)PTR_DAT_060811f8), lVar11 != 0)) {
    System_Collections_Generic_Dictionary_ValueCollection_ItemID__object___GetEnumerator_3c5ac04
              (&uStack_98,lVar11,*(undefined8 *)PTR_DAT_06081250);
    uStack_78 = uStack_90;
    uStack_80 = uStack_98;
    plStack_70 = plStack_88;
    goto LAB_02ca59d0;
  }
LAB_02ca5d24:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
LAB_02ca59d0:
  do {
    uVar13 = System_Collections_Generic_Dictionary_ValueCollection_Enumerator_ItemID__object___MoveNext_48a9cdc
                       (&uStack_80,*(undefined8 *)puVar6);
    plVar12 = plStack_70;
    if ((uVar13 & 1) == 0) {
      System_Collections_Generic_Dictionary_ValueCollection_Enumerator_ItemID__object___Dispose_48a9cd8
                (&uStack_80,*(undefined8 *)PTR_DAT_06081200);
      return;
    }
    if (plStack_70 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    auVar18 = (**(code **)(*plStack_70 + 0x178))(plStack_70,*(undefined8 *)(*plStack_70 + 0x180));
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar13 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ItemDataExists_2ba61a0
                       (auVar18._0_8_,auVar18._8_8_);
                    /* try { // try from 02ca5a1c to 02da5a2b has its CatchHandler @ 02ca5a2c */
  } while (((uVar13 & 1) != 0) ||
          (lVar11 = thunk_FUN_0287a254(plVar12,*(undefined8 *)puVar7), lVar11 == 0
                    /* catch() { ... } // from try @ 02ca5938 with catch @ 02ca5a2c
                       catch() { ... } // from try @ 02ca5a1c with catch @ 02ca5a2c */));
                    /* try { // try from 02ca5a30 to 02da5a33 has its CatchHandler @ 02ca5a3c */
  lVar11 = *plVar12;
                    /* try { // try from 02ca5a34 to 02da5a3f has its CatchHandler @ 02ca4fc0 */
  bVar1 = *(byte *)(lVar11 + 0x130);
                    /* catch() { ... } // from try @ 02ca5a30 with catch @ 02ca5a3c */
  bVar2 = *(byte *)(*(long *)puVar8 + 0x130);
  if ((bVar2 <= bVar1) &&
     (*(long *)(*(long *)(lVar11 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)puVar8)) {
    uVar10 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_InitialAmount_2bb6820
                       (plVar12,0);
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646ef9b == '\0') {
      FUN_028c25b8(puVar3);
      cRam000000000646ef9b = '\x01';
    }
    lVar11 = *(long *)puVar3;
    if (*(int *)(lVar11 + 0xe0) == 0) {
      FUN_028c272c();
      lVar11 = *(long *)puVar3;
    }
    lVar11 = **(long **)(lVar11 + 0xb8);
    if (lVar11 == 0) {
LAB_02ca5c54:
      uVar13 = 0;
    }
    else {
      auVar18 = (**(code **)(*plVar12 + 0x178))(plVar12,*(undefined8 *)(*plVar12 + 0x180));
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar11 = _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryItemsConfig__GetRemoteInfo_2bb42bc
                         (lVar11,auVar18._0_8_,auVar18._8_8_,0);
      if (lVar11 == 0) goto LAB_02ca5c54;
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uStack_98 = 0;
      System_Nullable_int____ctor_37d569c
                (&uStack_98,*(undefined4 *)(lVar11 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
      uVar13 = uStack_98;
    }
    lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081238);
    uVar15 = 5;
    if ((uVar13 & 0xff) != 0) {
      uVar15 = (undefined4)(uVar13 >> 0x20);
    }
    _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData___ctor_2bb43bc
              (0,0,lVar11,0,uVar10,uVar15,0);
    goto LAB_02ca5c94;
  }
  bVar2 = *(byte *)(*(long *)puVar4 + 0x130);
  if ((bVar2 <= bVar1) &&
     (*(long *)(*(long *)(lVar11 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)puVar4)) {
    lVar16 = plVar12[3];
    uVar10 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_InitialAmount_2bb6820
                       (plVar12,0);
    lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060811d8);
    _GameCore_Modules_Economy_Scripts_Inventory_Data_BoosterData___ctor_2bb31ac
              (0,lVar11,(int)lVar16,0,uVar10,0);
    goto LAB_02ca5c94;
  }
  bVar2 = *(byte *)(*(long *)puVar5 + 0x130);
  if ((bVar2 <= bVar1) &&
     (*(long *)(*(long *)(lVar11 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)puVar5)) {
    uVar10 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_InitialAmount_2bb6820
                       (plVar12,0);
    lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060811e8);
    _GameCore_Modules_Economy_Scripts_Inventory_Data_CoinData___ctor_2bb3218(lVar11,uVar10,0);
    goto LAB_02ca5c94;
  }
  bVar2 = *(byte *)(*(long *)PTR_DAT_06081220 + 0x130);
  if ((bVar2 <= bVar1) &&
     (*(long *)(*(long *)(lVar11 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_06081220)) {
    uVar10 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_InitialAmount_2bb6820
                       (plVar12,0);
    lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081218);
    _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueTokenData___ctor_2b84cb4(lVar11,uVar10,0);
LAB_02ca5c94:
    if (lVar11 != 0) {
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d87e == '\0') {
        FUN_028c25b8(puVar3);
        cRam000000000646d87e = '\x01';
      }
      lVar16 = *(long *)puVar3;
      if (*(int *)(lVar16 + 0xe0) == 0) {
        FUN_028c272c();
        lVar16 = *(long *)puVar3;
      }
      lVar16 = *(long *)(*(long *)(lVar16 + 0xb8) + 0x20);
      if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__AddItemData_2bb37a8
                (lVar16,lVar11,0);
    }
  }
  goto LAB_02ca59d0;
}

