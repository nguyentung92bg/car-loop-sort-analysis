/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$get_CurrencyObjects
System_Collections_Generic_IEnumerable_CurrencyObject__o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__get_CurrencyObjects (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$get_CurrencyObjects
   System_Collections_Generic_IEnumerable_CurrencyObject__o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__get_CurrencyObjects
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__get_CurrencyObjects_2bcae6c
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  
                    /* try { // try from 02ccae6c to 02dcaf1b has its CatchHandler @ 02ccae6c
                       catch() { ... } // from try @ 02ccae6c with catch @ 02ccae6c
                       catch() { ... } // from try @ 02ccb464 with catch @ 02ccae6c
                       catch() { ... } // from try @ 02ccb618 with catch @ 02ccae6c
                       catch() { ... } // from try @ 02ccb6cc with catch @ 02ccae6c
                       catch() { ... } // from try @ 02ccb7b0 with catch @ 02ccae6c */
  puVar1 = PTR_DAT_06081e60;
  if ((bRam000000000646f069 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081e60);
    bRam000000000646f069 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__get_CurrencyObjects_d__63___ctor_2bd1ba8
            (lVar2,0xfffffffe,0);
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x28) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x28),param_1);
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

