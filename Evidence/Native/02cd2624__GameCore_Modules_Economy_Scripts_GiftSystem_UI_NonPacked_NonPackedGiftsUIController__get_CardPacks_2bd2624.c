/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$get_CardPacks
System_Collections_Generic_IEnumerable_CardPackUI__o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__get_CardPacks (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$get_CardPacks
   System_Collections_Generic_IEnumerable_CardPackUI__o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__get_CardPacks
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this,
   const MethodInfo* method); */

long _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__get_CardPacks_2bd2624
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06081fb8;
  if ((bRam000000000646f095 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081fb8);
    bRam000000000646f095 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  *(undefined4 *)(lVar3 + 0x10) = 0xfffffffe;
  uVar2 = System_Environment__get_CurrentManagedThreadId_4ef9d1c(0);
  *(undefined4 *)(lVar3 + 0x20) = uVar2;
                    /* try { // try from 02cd2680 to 02dd26d3 has its CatchHandler @ 02cd2680
                       catch() { ... } // from try @ 02cd2680 with catch @ 02cd2680
                       catch() { ... } // from try @ 02cd28a8 with catch @ 02cd2680
                       catch() { ... } // from try @ 02cd2990 with catch @ 02cd2680
                       catch() { ... } // from try @ 02cd29e4 with catch @ 02cd2680
                       catch() { ... } // from try @ 02cd2ac8 with catch @ 02cd2680 */
  *(undefined8 *)(lVar3 + 0x28) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x28),param_1);
  return lVar3;
}

