/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.GiftSystem$$GetCardPackAsset
_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackAsset_o* _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__GetCardPackAsset (_GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* inventoryItem, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.GiftSystem$$GetCardPackAsset
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackAsset_o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__GetCardPackAsset
   (_GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* inventoryItem, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__GetCardPackAsset_2bb7368
          (long param_1,long param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  
  puVar2 = PTR_DAT_060818d0;
  lVar4 = *(long *)(param_1 + 0x50);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646eff1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080e20);
    FUN_028c25b8(PTR_DAT_060818b8);
    FUN_028c25b8(PTR_DAT_060818c0);
    FUN_028c25b8(PTR_DAT_060818d8);
    FUN_028c25b8(PTR_DAT_060818d0);
    bRam000000000646eff1 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar3 = PTR_DAT_060818d8;
  puVar2 = PTR_DAT_060818c0;
  if ((param_2 != 0) && (lVar5 != 0)) {
    plVar7 = *(long **)(param_2 + 0x20);
    if (plVar7 == (long *)0x0) {
      plVar7 = (long *)0x0;
      *(undefined8 *)(lVar5 + 0x10) = 0;
    }
    else {
      lVar8 = *(long *)PTR_DAT_06080e20;
      bVar1 = *(byte *)(lVar8 + 0x130);
      if (*(byte *)(*plVar7 + 0x130) < bVar1) {
        plVar9 = (long *)0x0;
      }
      else {
        plVar9 = plVar7;
        if (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar1 * 8 + -8) != lVar8) {
          plVar9 = (long *)0x0;
        }
      }
      *(long **)(lVar5 + 0x10) = plVar9;
      if (*(byte *)(*plVar7 + 0x130) < bVar1) {
        plVar7 = (long *)0x0;
      }
      else if (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar1 * 8 + -8) != lVar8) {
        plVar7 = (long *)0x0;
      }
    }
    thunk_FUN_028d9024(lVar5 + 0x10,plVar7);
    lVar8 = *(long *)(lVar4 + 0x18);
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Predicate_object____ctor_3873ed0(lVar4,lVar5,*(undefined8 *)puVar3,0);
    if (lVar8 != 0) {
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)PTR_DAT_060818b8);
      }
      if (0 < *(int *)(lVar8 + 0x18)) {
        uVar10 = 0;
        do {
          lVar5 = *(long *)(lVar8 + 0x10);
          if (lVar5 == 0) goto LAB_036b3ef8;
          if (*(uint *)(lVar5 + 0x18) <= uVar10) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          if (lVar4 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar6 = (**(code **)(lVar4 + 0x18))
                            (*(undefined8 *)(lVar4 + 0x40),
                             *(undefined8 *)(lVar5 + uVar10 * 8 + 0x20),
                             *(undefined8 *)(lVar4 + 0x28));
          if ((uVar6 & 1) != 0) {
            lVar4 = *(long *)(lVar8 + 0x10);
            if (lVar4 != 0) {
              if ((uint)uVar10 < *(uint *)(lVar4 + 0x18)) {
                return *(undefined8 *)(lVar4 + uVar10 * 8 + 0x20);
              }
              goto LAB_036b3efc;
            }
            goto LAB_036b3ef8;
          }
          uVar10 = uVar10 + 1;
        } while ((long)uVar10 < (long)*(int *)(lVar8 + 0x18));
      }
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

