/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.CurrencyPack$$CheckItemAvailabilities
void _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__CheckItemAvailabilities (_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.CurrencyPack$$CheckItemAvailabilities
   void _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__CheckItemAvailabilities
   (_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__CheckItemAvailabilities_2ba2b4c
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  long *plVar16;
  undefined1 auVar17 [16];
  
  if ((bRam000000000646eeef & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077ff0);
    FUN_028c25b8(PTR_DAT_060723e0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06072800);
    FUN_028c25b8(PTR_DAT_060810a0);
    FUN_028c25b8(PTR_DAT_06072808);
    FUN_028c25b8(PTR_DAT_060778c0);
    FUN_028c25b8(PTR_DAT_060779a0);
    FUN_028c25b8(PTR_DAT_06072810);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646eeef = 1;
  }
  puVar6 = PTR_DAT_060779a0;
  puVar5 = PTR_DAT_06072800;
  puVar4 = PTR_DAT_06072490;
  puVar3 = PTR_DAT_060723e0;
  puVar2 = PTR_DAT_0606d8f8;
  lVar7 = *(long *)(param_1 + 0x18);
  if (lVar7 != 0) {
    iVar15 = *(int *)(lVar7 + 0x18) + -1;
    if (iVar15 < 0) {
LAB_02ca2dbc:
      plVar16 = (long *)(param_1 + 0x20);
      lVar7 = *plVar16;
      if ((lVar7 == 0) || (iVar15 = *(int *)(lVar7 + 0x18), iVar15 < 1)) {
LAB_02ca2ed4:
        lVar7 = *(long *)(param_1 + 0x18);
        if (*(int *)(*(long *)PTR_DAT_06077ff0 + 0xe0) == 0) {
          FUN_028c272c();
        }
        puVar2 = PTR_DAT_060810b0;
        if ((bRam000000000646eef6 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060810b8);
          FUN_028c25b8(PTR_DAT_060810c0);
          FUN_028c25b8(PTR_DAT_060810c8);
          FUN_028c25b8(PTR_DAT_060810b0);
          bRam000000000646eef6 = 1;
        }
        lVar13 = *(long *)puVar2;
        if (*(int *)(lVar13 + 0xe0) == 0) {
          FUN_028c272c();
          lVar13 = *(long *)puVar2;
        }
        lVar14 = *(long *)(*(long *)(lVar13 + 0xb8) + 8);
        if (lVar14 == 0) {
          if (*(int *)(lVar13 + 0xe0) == 0) {
            FUN_028c272c();
            lVar13 = *(long *)puVar2;
          }
          uVar10 = **(undefined8 **)(lVar13 + 0xb8);
          lVar14 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060810b8);
          System_Comparison_object____ctor_459da58(lVar14,uVar10,*(undefined8 *)PTR_DAT_060810c8,0);
          plVar16 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
          *plVar16 = lVar14;
          thunk_FUN_028d9024(plVar16,lVar14);
        }
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar13 = *(long *)PTR_DAT_060810c0;
        if (lVar14 != 0) {
          iVar15 = *(int *)(lVar7 + 0x18);
          if (1 < iVar15) {
            uVar10 = *(undefined8 *)(lVar7 + 0x10);
            lVar12 = *(long *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x1c8);
            if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
              lVar12 = FUN_028afd50();
            }
            if (*(int *)(lVar12 + 0xe0) == 0) {
              FUN_028c272c();
            }
            System_Collections_Generic_ArraySortHelper_object___Sort_3b8083c
                      (uVar10,0,iVar15,lVar14,
                       *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x1c0));
          }
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
          return;
        }
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentNullException_4ec48fc(0x22);
      }
      do {
        if (iVar15 < 1) {
          if (*(int *)(lVar7 + 0x18) == 0) {
            *plVar16 = 0;
            thunk_FUN_028d9024(plVar16,0);
          }
          goto LAB_02ca2ed4;
        }
        iVar15 = iVar15 + -1;
        lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar7,iVar15,*(undefined8 *)puVar6);
        if (lVar7 == 0) break;
        auVar17 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8
                            ();
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c();
        }
        plVar8 = (long *)_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_2ba24c8
                                   (auVar17._0_8_,auVar17._8_8_);
        lVar13 = *(long *)puVar2;
        if (*(int *)(lVar13 + 0xe0) == 0) {
          FUN_028c272c(lVar13);
        }
        uVar9 = UnityEngine_Object__op_Inequality_58688bc(plVar8,0,0);
        if ((uVar9 & 1) != 0) {
          if (plVar8 == (long *)0x0) break;
          uVar9 = (**(code **)(*plVar8 + 0x198))(plVar8,*(undefined8 *)(*plVar8 + 0x1a0));
          if (((uVar9 & 1) != 0) &&
             (lVar13 = (**(code **)(*plVar8 + 0x1c8))(plVar8,lVar7,*(undefined8 *)(*plVar8 + 0x1d0))
             , lVar13 != 0)) {
            _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__AddInventoryItem_2ba27d4
                      (param_1,lVar7);
            _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__RemoveInventoryItem_2ba29f4
                      (param_1,lVar13);
            if (*(long *)(param_1 + 0x20) == 0) break;
            System_Collections_Generic_List_object___Remove_35b4ea8
                      (*(long *)(param_1 + 0x20),lVar7,*(undefined8 *)PTR_DAT_060810a0);
          }
        }
        lVar7 = *plVar16;
      } while (lVar7 != 0);
    }
    else {
      plVar16 = (long *)(param_1 + 0x20);
      do {
        lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar7,iVar15,*(undefined8 *)puVar6);
        if (lVar7 == 0) break;
        auVar17 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8
                            ();
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c();
        }
        plVar8 = (long *)_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_2ba24c8
                                   (auVar17._0_8_,auVar17._8_8_);
        lVar13 = *(long *)puVar2;
        if (*(int *)(lVar13 + 0xe0) == 0) {
          FUN_028c272c(lVar13);
        }
        uVar9 = UnityEngine_Object__op_Inequality_58688bc(plVar8,0,0);
        if ((uVar9 & 1) != 0) {
          if (plVar8 == (long *)0x0) break;
          uVar9 = (**(code **)(*plVar8 + 0x198))(plVar8,*(undefined8 *)(*plVar8 + 0x1a0));
          if (((uVar9 & 1) == 0) &&
             (lVar13 = (**(code **)(*plVar8 + 0x1c8))(plVar8,lVar7,*(undefined8 *)(*plVar8 + 0x1d0))
             , lVar13 != 0)) {
            _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__AddInventoryItem_2ba27d4
                      (param_1,lVar13);
            if (*(long *)(param_1 + 0x18) == 0) break;
            System_Collections_Generic_List_object___Remove_35b4ea8
                      (*(long *)(param_1 + 0x18),lVar7,*(undefined8 *)PTR_DAT_060810a0);
            lVar13 = *plVar16;
            if (lVar13 == 0) {
              lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072810);
              System_Collections_Generic_List_object____ctor_35b2fbc
                        (lVar13,*(undefined8 *)PTR_DAT_06072808);
              *plVar16 = lVar13;
              thunk_FUN_028d9024(plVar16,lVar13);
              lVar13 = *plVar16;
            }
            uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
            _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor_2ba29ac
                      (uVar10,lVar7);
            if (lVar13 == 0) break;
            lVar7 = *(long *)(lVar13 + 0x10);
            lVar14 = *(long *)puVar5;
            *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
            if (lVar7 == 0) break;
            uVar1 = *(uint *)(lVar13 + 0x18);
            if (uVar1 < *(uint *)(lVar7 + 0x18)) {
              *(uint *)(lVar13 + 0x18) = uVar1 + 1;
              puVar11 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
              *puVar11 = uVar10;
              thunk_FUN_028d9024(puVar11,uVar10);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar13,uVar10,
                         *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
            }
          }
        }
        iVar15 = iVar15 + -1;
        if (iVar15 < 0) goto LAB_02ca2dbc;
        lVar7 = *(long *)(param_1 + 0x18);
      } while (lVar7 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

