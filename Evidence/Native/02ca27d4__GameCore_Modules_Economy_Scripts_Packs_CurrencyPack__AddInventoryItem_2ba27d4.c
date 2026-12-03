/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.CurrencyPack$$AddInventoryItem
void _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__AddInventoryItem (_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* newItem, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.CurrencyPack$$AddInventoryItem
   void _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__AddInventoryItem
   (_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* newItem, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__AddInventoryItem_2ba27d4
               (long param_1,long param_2)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  
  puVar5 = PTR_DAT_06081088;
  if ((bRam000000000646eeed & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060723e0);
    FUN_028c25b8(PTR_DAT_06072800);
    FUN_028c25b8(PTR_DAT_06076620);
    FUN_028c25b8(PTR_DAT_06076608);
    FUN_028c25b8(PTR_DAT_06081090);
    FUN_028c25b8(PTR_DAT_06081088);
    bRam000000000646eeed = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Object___ctor_4ef61b4(lVar7,0);
  puVar6 = PTR_DAT_06081090;
  puVar5 = PTR_DAT_06076608;
  if (lVar7 != 0) {
    plVar12 = (long *)(lVar7 + 0x10);
    *plVar12 = param_2;
    thunk_FUN_028d9024(plVar12,param_2);
    lVar11 = *(long *)(param_1 + 0x18);
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
    System_Predicate_object____ctor_3873ed0(uVar8,lVar7,*(undefined8 *)puVar6,0);
    if (lVar11 != 0) {
      lVar7 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar11,uVar8,*(undefined8 *)PTR_DAT_06076620);
      if (lVar7 == 0) {
        lVar7 = *(long *)(param_1 + 0x18);
        lVar11 = *plVar12;
        uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060723e0);
        _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor_2ba29ac
                  (uVar8,lVar11);
        if (lVar7 != 0) {
          lVar11 = *(long *)(lVar7 + 0x10);
          lVar10 = *(long *)PTR_DAT_06072800;
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
          if (lVar11 != 0) {
            uVar2 = *(uint *)(lVar7 + 0x18);
            if (uVar2 < *(uint *)(lVar11 + 0x18)) {
              *(uint *)(lVar7 + 0x18) = uVar2 + 1;
              puVar9 = (undefined8 *)(lVar11 + (long)(int)uVar2 * 8 + 0x20);
              *puVar9 = uVar8;
            }
            else {
              uVar2 = *(uint *)(lVar7 + 0x18);
              System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                        (lVar7,uVar2 + 1,
                         *(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0)
                                                        + 0x70) + 0x20) + 0xc0) + 0x78));
              lVar11 = *(long *)(lVar7 + 0x10);
              *(uint *)(lVar7 + 0x18) = uVar2 + 1;
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if (*(uint *)(lVar11 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              puVar9 = (undefined8 *)(lVar11 + (long)(int)uVar2 * 8 + 0x20);
              *puVar9 = uVar8;
            }
            if (iRam0000000006698fc8 != 0) {
              puVar1 = (ulong *)(((ulong)puVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
              do {
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                if (bVar4) {
                  *puVar1 = *puVar1 | 1L << ((ulong)puVar9 >> 0xc & 0x3f);
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
            }
            return;
          }
        }
      }
      else if (*plVar12 != 0) {
        *(int *)(lVar7 + 0x18) = *(int *)(*plVar12 + 0x18) + *(int *)(lVar7 + 0x18);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

