/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$CollectGifts
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__CollectGifts (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this, System_String_o* titleText, UnityEngine_Sprite_o* titleSprite, System_String_o* description, bool activateGameUIEventSystem, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_array* packs, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$CollectGifts
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__CollectGifts
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this,
   System_String_o* titleText, UnityEngine_Sprite_o* titleSprite, System_String_o* description, bool
   activateGameUIEventSystem, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_array* packs,
   const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__CollectGifts_2bd26d4
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined1 param_5,undefined8 param_6)

{
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  ulong uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
                    /* try { // try from 02cd26d4 to 02dd26e7 has its CatchHandler @ 02cd29b4 */
                    /* try { // try from 02cd26e8 to 02dd26ef has its CatchHandler @ 02cd29a4 */
                    /* try { // try from 02cd26f4 to 02dd26ff has its CatchHandler @ 02cd29a0 */
  if ((bRam000000000646f096 & 1) == 0) {
                    /* try { // try from 02cd271c to 02dd271f has its CatchHandler @ 02cd2998 */
    FUN_028c25b8(PTR_DAT_06081fc0);
                    /* try { // try from 02cd2724 to 02dd272f has its CatchHandler @ 02cd299c */
    bRam000000000646f096 = 1;
  }
  uStack_70 = 0;
                    /* try { // try from 02cd2744 to 02dd280f has its CatchHandler @ 02cd29b0 */
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  thunk_FUN_028d9024((ulong)&uStack_c0 | 8,0);
  uStack_a8 = param_1;
  thunk_FUN_028d9024(&uStack_a8,param_1);
  uStack_a0 = param_2;
  thunk_FUN_028d9024(&uStack_a0,param_2);
  uStack_98 = param_3;
  thunk_FUN_028d9024(&uStack_98,param_3);
  uStack_90 = param_4;
  thunk_FUN_028d9024(&uStack_90,param_4);
  uStack_88 = CONCAT71(uStack_88._1_7_,param_5) & 0xffffffffffffff01;
  uStack_80 = param_6;
  thunk_FUN_028d9024(&uStack_80,param_6);
  uStack_c0 = CONCAT44(uStack_c0._4_4_,0xffffffff);
  if (*(long *)(*(long *)PTR_DAT_06081fc0 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__CollectGifts_d__70__MoveNext_2bd59f4
            (&uStack_c0);
  FUN_029d9c44((ulong)&uStack_c0 | 8,0);
  return;
}

