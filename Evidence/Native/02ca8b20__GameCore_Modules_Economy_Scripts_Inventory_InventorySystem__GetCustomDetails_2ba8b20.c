/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetCustomDetails
_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_CustomDetails_o* _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetCustomDetails (int32_t itemType, System_String_o* hash, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetCustomDetails
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_CustomDetails_o*
   _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetCustomDetails (int32_t itemType,
   System_String_o* hash, const MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetCustomDetails_2ba8b20
          (undefined4 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  
  puVar1 = PTR_DAT_06081070;
  if ((bRam000000000646ef35 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081070);
    bRam000000000646ef35 = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_060817f8;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646efd4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081800,param_1,param_2,0);
    FUN_028c25b8(PTR_DAT_06081808);
    FUN_028c25b8(PTR_DAT_06081810);
    FUN_028c25b8(PTR_DAT_06081818);
    FUN_028c25b8(PTR_DAT_06081820);
    FUN_028c25b8(PTR_DAT_06081828);
    FUN_028c25b8(PTR_DAT_060817f8);
    bRam000000000646efd4 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 != 0) {
    *(undefined8 *)(lVar3 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x10),param_2);
    switch(param_1) {
    case 7:
      lVar6 = *(long *)(lVar2 + 0x28);
      lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081808);
      puVar5 = (undefined8 *)PTR_DAT_06081810;
      break;
    default:
      return 0;
    case 9:
      lVar6 = *(long *)(lVar2 + 0x28);
      lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081808);
      puVar5 = (undefined8 *)PTR_DAT_06081818;
      break;
    case 10:
      lVar6 = *(long *)(lVar2 + 0x28);
      lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081808);
      puVar5 = (undefined8 *)PTR_DAT_06081820;
      break;
    case 0xb:
      lVar6 = *(long *)(lVar2 + 0x28);
      lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081808);
      puVar5 = (undefined8 *)PTR_DAT_06081828;
    }
    System_Predicate_object____ctor_3873ed0(lVar2,lVar3,*puVar5,0);
    if (lVar6 != 0) {
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)PTR_DAT_06081800);
      }
      if (0 < *(int *)(lVar6 + 0x18)) {
        uVar7 = 0;
        do {
          lVar3 = *(long *)(lVar6 + 0x10);
          if (lVar3 == 0) goto LAB_036b3ef8;
          if (*(uint *)(lVar3 + 0x18) <= uVar7) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          if (lVar2 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar4 = (**(code **)(lVar2 + 0x18))
                            (*(undefined8 *)(lVar2 + 0x40),*(undefined8 *)(lVar3 + uVar7 * 8 + 0x20)
                             ,*(undefined8 *)(lVar2 + 0x28));
          if ((uVar4 & 1) != 0) {
            lVar2 = *(long *)(lVar6 + 0x10);
            if (lVar2 != 0) {
              if ((uint)uVar7 < *(uint *)(lVar2 + 0x18)) {
                return *(undefined8 *)(lVar2 + uVar7 * 8 + 0x20);
              }
              goto LAB_036b3efc;
            }
            goto LAB_036b3ef8;
          }
          uVar7 = uVar7 + 1;
        } while ((long)uVar7 < (long)*(int *)(lVar6 + 0x18));
      }
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

