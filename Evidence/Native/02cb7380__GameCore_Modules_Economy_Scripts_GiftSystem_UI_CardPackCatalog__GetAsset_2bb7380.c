/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackCatalog$$GetAsset
_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackAsset_o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackCatalog__GetAsset (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackCatalog_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* inventoryItem, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackCatalog$$GetAsset
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackAsset_o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackCatalog__GetAsset
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackCatalog_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* inventoryItem, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackCatalog__GetAsset_2bb7380
          (long param_1,long param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  
  puVar2 = PTR_DAT_060818d0;
  if ((bRam000000000646eff1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080e20);
    FUN_028c25b8(PTR_DAT_060818b8);
    FUN_028c25b8(PTR_DAT_060818c0);
    FUN_028c25b8(PTR_DAT_060818d8);
    FUN_028c25b8(PTR_DAT_060818d0);
    bRam000000000646eff1 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar4,0);
  puVar3 = PTR_DAT_060818d8;
  puVar2 = PTR_DAT_060818c0;
  if ((param_2 != 0) && (lVar4 != 0)) {
    plVar6 = *(long **)(param_2 + 0x20);
    if (plVar6 == (long *)0x0) {
      plVar6 = (long *)0x0;
      *(undefined8 *)(lVar4 + 0x10) = 0;
    }
    else {
      lVar7 = *(long *)PTR_DAT_06080e20;
      bVar1 = *(byte *)(lVar7 + 0x130);
      if (*(byte *)(*plVar6 + 0x130) < bVar1) {
        plVar8 = (long *)0x0;
      }
      else {
        plVar8 = plVar6;
        if (*(long *)(*(long *)(*plVar6 + 200) + (ulong)bVar1 * 8 + -8) != lVar7) {
          plVar8 = (long *)0x0;
        }
      }
      *(long **)(lVar4 + 0x10) = plVar8;
      if (*(byte *)(*plVar6 + 0x130) < bVar1) {
        plVar6 = (long *)0x0;
      }
      else if (*(long *)(*(long *)(*plVar6 + 200) + (ulong)bVar1 * 8 + -8) != lVar7) {
        plVar6 = (long *)0x0;
      }
    }
    thunk_FUN_028d9024(lVar4 + 0x10,plVar6);
    lVar9 = *(long *)(param_1 + 0x18);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Predicate_object____ctor_3873ed0(lVar7,lVar4,*(undefined8 *)puVar3,0);
    if (lVar9 != 0) {
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)PTR_DAT_060818b8);
      }
      if (0 < *(int *)(lVar9 + 0x18)) {
        uVar10 = 0;
        do {
          lVar4 = *(long *)(lVar9 + 0x10);
          if (lVar4 == 0) goto LAB_036b3ef8;
          if (*(uint *)(lVar4 + 0x18) <= uVar10) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          if (lVar7 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar5 = (**(code **)(lVar7 + 0x18))
                            (*(undefined8 *)(lVar7 + 0x40),
                             *(undefined8 *)(lVar4 + uVar10 * 8 + 0x20),
                             *(undefined8 *)(lVar7 + 0x28));
          if ((uVar5 & 1) != 0) {
            lVar4 = *(long *)(lVar9 + 0x10);
            if (lVar4 != 0) {
              if ((uint)uVar10 < *(uint *)(lVar4 + 0x18)) {
                return *(undefined8 *)(lVar4 + uVar10 * 8 + 0x20);
              }
              goto LAB_036b3efc;
            }
            goto LAB_036b3ef8;
          }
          uVar10 = uVar10 + 1;
        } while ((long)uVar10 < (long)*(int *)(lVar9 + 0x18));
      }
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

