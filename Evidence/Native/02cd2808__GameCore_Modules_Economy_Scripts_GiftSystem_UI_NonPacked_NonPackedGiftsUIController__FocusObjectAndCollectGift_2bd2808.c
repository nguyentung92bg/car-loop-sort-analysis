/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$FocusObjectAndCollectGift
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__FocusObjectAndCollectGift (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this, _GameCore_Scripts_Pooling_Interfaces_IPoolable_o* targetObject, System_Action_o* callback, float targetRectScale, bool activateGameUIEventSystem, System_Nullable_Vector2__o targetPosition, System_String_o* titleText, UnityEngine_Sprite_o* titleSprite, System_String_o* description, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$FocusObjectAndCollectGift
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__FocusObjectAndCollectGift
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this,
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_o* targetObject, System_Action_o* callback, float
   targetRectScale, bool activateGameUIEventSystem, System_Nullable_Vector2__o targetPosition,
   System_String_o* titleText, UnityEngine_Sprite_o* titleSprite, System_String_o* description,
   const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__FocusObjectAndCollectGift_2bd2808
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined1 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10)

{
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  ulong uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
                    /* try { // try from 02cd2820 to 02dd28a7 has its CatchHandler @ 02cd29ac */
  if ((bRam000000000646f097 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081fc8);
    bRam000000000646f097 = 1;
  }
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
                    /* try { // try from 02cd28a8 to 02dd294f has its CatchHandler @ 02cd2680 */
  thunk_FUN_028d9024((ulong)&uStack_f0 | 8,0);
  uStack_d8 = param_2;
  thunk_FUN_028d9024(&uStack_d8,param_2);
  uStack_a8 = param_3;
  thunk_FUN_028d9024(&uStack_a8,param_3);
  uStack_b0 = param_4;
  thunk_FUN_028d9024(&uStack_b0,param_4);
  uStack_b8 = CONCAT71(uStack_b8._1_7_,param_5) & 0xffffffffffffff01;
  uStack_98 = CONCAT44(param_1,param_7);
  uStack_d0 = param_8;
  uStack_a0 = param_6;
  thunk_FUN_028d9024(&uStack_d0,param_8);
  uStack_c8 = param_9;
  thunk_FUN_028d9024(&uStack_c8,param_9);
  uStack_c0 = param_10;
  thunk_FUN_028d9024(&uStack_c0,param_10);
  uStack_f0 = CONCAT44(uStack_f0._4_4_,0xffffffff);
  if (*(long *)(*(long *)PTR_DAT_06081fc8 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__FocusObjectAndCollectGift_d__71__MoveNext_2bd6854
            (&uStack_f0);
                    /* try { // try from 02cd2950 to 02dd2957 has its CatchHandler @ 02cd2994 */
  FUN_029d9c44((ulong)&uStack_f0 | 8,0);
                    /* try { // try from 02cd2968 to 02dd2973 has its CatchHandler @ 02cd2990 */
  return;
}

