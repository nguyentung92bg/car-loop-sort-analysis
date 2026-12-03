/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContent.Zones.CountBasedItemsZone$$Initialize
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Zones_CountBasedItemsZone__Initialize (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Zones_CountBasedItemsZone_o* __this, System_Collections_Generic_List_InventoryItem__o* itemsInBundle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContent.Zones.CountBasedItemsZone$$Initialize
   void 
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Zones_CountBasedItemsZone__Initialize
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Zones_CountBasedItemsZone_o*
   __this, System_Collections_Generic_List_InventoryItem__o* itemsInBundle, const MethodInfo*
   method); */

ulong _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Zones_CountBasedItemsZone__Initialize_29c9680
                (long param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long *plVar6;
  
                    /* catch() { ... } // from try @ 02ac964c with catch @ 02ac9698 */
  if ((bRam000000000646df29 & 1) == 0) {
                    /* try { // try from 02ac96a0 to 02bc96a7 has its CatchHandler @ 02ac96bc */
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02ac96a8 to 02bc96b3 has its CatchHandler @ 02ac92d4 */
    FUN_028c25b8(PTR_DAT_060778c0);
                    /* try { // try from 02ac96b4 to 02bc96bb has its CatchHandler @ 02ac96bc */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02ac96a0 with catch @ 02ac96bc
                       catch(type#2 @ 00000000) { ... } // from try @ 02ac96b4 with catch @ 02ac96bc
                        */
    FUN_028c25b8(PTR_DAT_060779a0);
    bRam000000000646df29 = 1;
  }
  uVar2 = _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Zones_MultipleItemsHolderZone__Initialize_29c9758
                    (param_1,param_2);
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x18) < 1) {
      return uVar2;
    }
    plVar6 = *(long **)(param_1 + 0x30);
    lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                      (param_2,0,*(undefined8 *)PTR_DAT_060779a0);
    puVar1 = PTR_DAT_060711c8;
    if (lVar3 != 0) {
      uVar4 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_AmountString_2ba4634
                        (lVar3,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      if ((bRam000000000646fb4f & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060711c8,uVar4,0,0);
        bRam000000000646fb4f = 1;
      }
      if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar5 = (**(code **)(*plVar6 + 0x548))(plVar6,*(undefined8 *)(*plVar6 + 0x550));
      uVar2 = System_String__op_Inequality_4d37bc4(uVar5,uVar4,0);
      if ((uVar2 & 1) != 0) {
        uVar2 = (**(code **)(*plVar6 + 0x558))(plVar6,uVar4,*(undefined8 *)(*plVar6 + 0x560));
      }
      return uVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

