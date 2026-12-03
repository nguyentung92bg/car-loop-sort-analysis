/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$CollectBadge
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__CollectBadge (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this, _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeRewardPoolObject_o* badge, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$CollectBadge
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__CollectBadge
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this,
   _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeRewardPoolObject_o* badge, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__CollectBadge_2bcba0c
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_06081eb8;
                    /* try { // try from 02ccba38 to 02dcba3f has its CatchHandler @ 02ccbce8 */
  if ((bRam000000000646f072 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081eb8);
    bRam000000000646f072 = 1;
  }
                    /* try { // try from 02ccba5c to 02dcba5f has its CatchHandler @ 02ccbcd4 */
                    /* try { // try from 02ccba64 to 02dcba6f has its CatchHandler @ 02ccbce4 */
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_90 | 8,0);
  uStack_70 = param_1;
                    /* try { // try from 02ccba84 to 02dcbb17 has its CatchHandler @ 02ccbcf4 */
  thunk_FUN_028d9024(&uStack_70,param_1);
  uStack_78 = param_2;
  thunk_FUN_028d9024(&uStack_78,param_2);
  lVar3 = *(long *)puVar1;
  uStack_90 = CONCAT44(uStack_90._4_4_,0xffffffff);
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__CollectBadge_d__75__MoveNext_2bcf188
            (&uStack_90,*(undefined8 *)(lVar2 + 0x10));
  FUN_029d9c44((ulong)&uStack_90 | 8,0);
  return;
}

