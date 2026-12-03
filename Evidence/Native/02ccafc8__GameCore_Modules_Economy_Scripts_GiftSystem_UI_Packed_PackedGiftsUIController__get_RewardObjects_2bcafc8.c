/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$get_RewardObjects
System_Collections_Generic_IEnumerable_IInventoryItemUIObject__o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__get_RewardObjects (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$get_RewardObjects
   System_Collections_Generic_IEnumerable_IInventoryItemUIObject__o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__get_RewardObjects
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__get_RewardObjects_2bcafc8
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06081e78;
  if ((bRam000000000646f06c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081e78);
    bRam000000000646f06c = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__get_RewardObjects_d__69___ctor_2bd1f2c
            (lVar2,0xfffffffe,0);
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x28) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x28),param_1);
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02ccb038 to 02dcb03f has its CatchHandler @ 02ccb684 */
  FUN_028c284c();
}

