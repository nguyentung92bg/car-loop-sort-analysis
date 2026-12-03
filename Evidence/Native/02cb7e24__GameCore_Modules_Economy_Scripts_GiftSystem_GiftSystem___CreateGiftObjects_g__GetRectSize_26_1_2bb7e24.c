/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.GiftSystem$$<CreateGiftObjects>g__GetRectSize|26_1
int32_t _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___CreateGiftObjects_g__GetRectSize_26_1 (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* inventoryItem, _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___c__DisplayClass26_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.GiftSystem$$<CreateGiftObjects>g__GetRectSize|26_1
   int32_t
   _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___CreateGiftObjects_g__GetRectSize_26_1
   (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* inventoryItem,
   _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___c__DisplayClass26_0_o* , const
   MethodInfo* method); */

undefined4
_GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___CreateGiftObjects_g__GetRectSize_26_1_2bb7e24
          (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_060818e8;
  if ((bRam000000000646efeb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060818f0);
    FUN_028c25b8(PTR_DAT_060818f8);
    FUN_028c25b8(PTR_DAT_06081900);
    FUN_028c25b8(PTR_DAT_060818e8);
    bRam000000000646efeb = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 != 0) {
    *(undefined8 *)(lVar3 + 0x10) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x10),param_1);
    puVar2 = PTR_DAT_06081900;
    puVar1 = PTR_DAT_060818f0;
    lVar5 = *(long *)(param_2 + 0x10);
    if (lVar5 != 0) {
      if (*(long *)(lVar5 + 0x18) != 0) {
        uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060818f8);
        System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)puVar2,0);
        lVar3 = System_Array__Find_object__31db910(lVar5,uVar4,*(undefined8 *)puVar1);
        if (lVar3 != 0) {
          return *(undefined4 *)(lVar3 + 0x14);
        }
      }
      return 0xe1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

