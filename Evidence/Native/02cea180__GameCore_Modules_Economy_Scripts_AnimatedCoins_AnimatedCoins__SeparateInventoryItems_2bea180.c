/* IL2CPP: _GameCore.Modules.Economy.Scripts.AnimatedCoins.AnimatedCoins$$SeparateInventoryItems
void _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins__SeparateInventoryItems (_GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, int32_t animatedCoinCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.AnimatedCoins.AnimatedCoins$$SeparateInventoryItems
   void _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins__SeparateInventoryItems
   (_GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, int32_t
   animatedCoinCount, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins__SeparateInventoryItems_2bea180
               (long param_1,long param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  
                    /* try { // try from 02cea184 to 02dea18f has its CatchHandler @ 02cea190 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02cea184 with catch @ 02cea190
                        */
  if ((bRam000000000646f11e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060723e0);
    FUN_028c25b8(PTR_DAT_06072800);
    FUN_028c25b8(PTR_DAT_060778c0);
    FUN_028c25b8(PTR_DAT_060779a0);
    bRam000000000646f11e = 1;
  }
  puVar7 = PTR_DAT_060779a0;
  puVar6 = PTR_DAT_06072800;
  puVar5 = PTR_DAT_060723e0;
  if (param_2 == 0) {
LAB_02cea320:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (0 < param_3) {
    iVar2 = *(int *)(param_2 + 0x18);
    iVar14 = 0;
    iVar13 = 0;
    iVar4 = 0;
    if (param_3 != 0) {
      iVar4 = iVar2 / param_3;
    }
    do {
      if (*(long *)(param_1 + 0xa0) == 0) goto LAB_02cea320;
      if (*(int *)(*(long *)(param_1 + 0xa0) + 0x18) <= iVar13) {
        lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
        _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor_2ba4700(lVar8,0)
        ;
        if (lVar8 == 0) goto LAB_02cea320;
        *(undefined4 *)(lVar8 + 0x10) = 0;
        lVar9 = *(long *)(param_1 + 0xa0);
        if (lVar9 == 0) goto LAB_02cea320;
        lVar10 = *(long *)(lVar9 + 0x10);
        lVar12 = *(long *)puVar6;
        *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
        if (lVar10 == 0) goto LAB_02cea320;
        uVar3 = *(uint *)(lVar9 + 0x18);
        if (uVar3 < *(uint *)(lVar10 + 0x18)) {
          *(uint *)(lVar9 + 0x18) = uVar3 + 1;
          plVar11 = (long *)(lVar10 + (long)(int)uVar3 * 8 + 0x20);
          *plVar11 = lVar8;
          thunk_FUN_028d9024(plVar11,lVar8);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar9,lVar8,*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70))
          ;
        }
      }
      if ((*(long *)(param_1 + 0xa0) == 0) ||
         (lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                            (*(long *)(param_1 + 0xa0),iVar13,*(undefined8 *)puVar7), lVar8 == 0))
      goto LAB_02cea320;
      iVar1 = iVar2 - iVar14;
      if (param_3 + -1 != iVar13) {
        iVar1 = iVar4;
      }
      *(int *)(lVar8 + 0x18) = iVar1;
      if ((*(long *)(param_1 + 0xa0) == 0) ||
         (lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                            (*(long *)(param_1 + 0xa0),iVar13,*(undefined8 *)puVar7), lVar8 == 0))
      goto LAB_02cea320;
      iVar13 = iVar13 + 1;
      iVar14 = *(int *)(lVar8 + 0x18) + iVar14;
    } while (param_3 != iVar13);
  }
  return;
}

