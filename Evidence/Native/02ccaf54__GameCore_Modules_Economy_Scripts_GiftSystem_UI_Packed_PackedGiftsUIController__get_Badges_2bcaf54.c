/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$get_Badges
System_Collections_Generic_IEnumerable_UserBadgeRewardPoolObject__o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__get_Badges (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$get_Badges
   System_Collections_Generic_IEnumerable_UserBadgeRewardPoolObject__o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__get_Badges
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__get_Badges_2bcaf54
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06081e70;
  if ((bRam000000000646f06b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081e70);
    bRam000000000646f06b = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__get_Badges_d__67___ctor_2bd1824
            (lVar2,0xfffffffe,0);
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x28) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x28),param_1);
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

