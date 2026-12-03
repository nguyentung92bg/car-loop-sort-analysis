/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContent.Zones.MultipleItemsHolderZone$$Initialize
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Zones_MultipleItemsHolderZone__Initialize (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Zones_MultipleItemsHolderZone_o* __this, System_Collections_Generic_List_InventoryItem__o* itemsInBundle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContent.Zones.MultipleItemsHolderZone$$Initialize
   void 
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Zones_MultipleItemsHolderZone__Initialize
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Zones_MultipleItemsHolderZone_o*
   __this, System_Collections_Generic_List_InventoryItem__o* itemsInBundle, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Zones_MultipleItemsHolderZone__Initialize_29c9758
               (long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  
  if ((bRam000000000646df2a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077e98);
    FUN_028c25b8(PTR_DAT_060778c0);
    FUN_028c25b8(PTR_DAT_060779a0);
    FUN_028c25b8(PTR_DAT_06077ea0);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646df2a = 1;
  }
  if (param_2 != 0) {
    iVar12 = *(int *)(param_2 + 0x18);
    lVar6 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
    if (lVar6 != 0) {
      if (iVar12 < 1) {
        if (pcRam00000000064806b0 == (code *)0x0) {
          pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
        }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064806b0)(lVar6,0);
        return;
      }
      UnityEngine_GameObject__SetActive_5868b78(lVar6,1,0);
      puVar5 = PTR_DAT_06077ea0;
      puVar4 = PTR_DAT_06077e98;
      puVar3 = PTR_DAT_060779a0;
      puVar2 = PTR_DAT_06071438;
      if (0 < *(int *)(param_2 + 0x18)) {
        iVar12 = 0;
        do {
          if (*(long *)(param_1 + 0x20) == 0) goto LAB_02ac9950;
          lVar6 = **(long **)(*(long *)puVar2 + 0xb8);
          uVar7 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x20),0);
          if (lVar6 == 0) goto LAB_02ac9950;
          lVar6 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                            (lVar6,5000,uVar7,0,0,0,0,*(undefined8 *)puVar5);
          uVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                            (param_2,iVar12,*(undefined8 *)puVar3);
          if (lVar6 == 0) goto LAB_02ac9950;
          _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Items_BundleItem__SetItem_29c99e0
                    (lVar6,uVar7);
          lVar8 = UnityEngine_Component__get_transform_58657bc(lVar6,0);
          if (lVar8 == 0) goto LAB_02ac9950;
          UnityEngine_Transform__SetSiblingIndex_58755d8(lVar8,0,0);
          lVar8 = *(long *)(param_1 + 0x28);
          if (lVar8 == 0) goto LAB_02ac9950;
          lVar9 = *(long *)(lVar8 + 0x10);
          lVar11 = *(long *)puVar4;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (lVar9 == 0) goto LAB_02ac9950;
          uVar1 = *(uint *)(lVar8 + 0x18);
          if (uVar1 < *(uint *)(lVar9 + 0x18)) {
            *(uint *)(lVar8 + 0x18) = uVar1 + 1;
            plVar10 = (long *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
            *plVar10 = lVar6;
            thunk_FUN_028d9024(plVar10,lVar6);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar8,lVar6,
                       *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(int *)(param_2 + 0x18));
      }
      return;
    }
  }
LAB_02ac9950:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

