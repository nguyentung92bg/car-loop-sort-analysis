/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$CollectGiftBundle
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__CollectGiftBundle (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, UnityEngine_GameObject_o* reference, bool activateRefImage, bool activateGameUIEventSystem, System_String_o* titleText, UnityEngine_Sprite_o* titleSprite, System_String_o* description, bool animateTitle, bool autoDisableMask, bool resetFields, bool autoCollect, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$CollectGiftBundle
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__CollectGiftBundle
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, UnityEngine_GameObject_o*
   reference, bool activateRefImage, bool activateGameUIEventSystem, System_String_o* titleText,
   UnityEngine_Sprite_o* titleSprite, System_String_o* description, bool animateTitle, bool
   autoDisableMask, bool resetFields, bool autoCollect, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__CollectGiftBundle_2bcb03c
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
               undefined1 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined1 param_9,undefined1 param_10,undefined1 param_11,undefined1 param_12)

{
  long lVar1;
  long lVar2;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  ulong uStack_c0;
  undefined8 uStack_b8;
  ulong uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  ulong uStack_90;
  undefined8 uStack_88;
  ulong uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
                    /* try { // try from 02ccb088 to 02dcb08f has its CatchHandler @ 02ccb664 */
  if ((bRam000000000646f06d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081e80);
    bRam000000000646f06d = 1;
  }
                    /* try { // try from 02ccb0b0 to 02dcb0d3 has its CatchHandler @ 02ccb698 */
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 02ccb0d8 to 02dcb0f7 has its CatchHandler @ 02ccb648 */
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  thunk_FUN_028d9024((ulong)&uStack_e0 | 8,0);
  uStack_c8 = param_1;
  thunk_FUN_028d9024(&uStack_c8,param_1);
  uStack_b8 = param_2;
  thunk_FUN_028d9024(&uStack_b8,param_2);
  uStack_a8 = param_3;
                    /* try { // try from 02ccb114 to 02dcb117 has its CatchHandler @ 02ccb62c */
  thunk_FUN_028d9024(&uStack_a8,param_3);
                    /* try { // try from 02ccb11c to 02dcb127 has its CatchHandler @ 02ccb644 */
  uStack_b0 = CONCAT71(uStack_b0._1_7_,param_4) & 0xffffffffffffff01;
  uStack_b0 = CONCAT62(uStack_b0._2_6_,CONCAT11(param_5,(undefined1)uStack_b0)) & 0xffffffffffff01ff
  ;
  uStack_98 = param_6;
  thunk_FUN_028d9024(&uStack_98,param_6);
  uStack_a0 = param_7;
                    /* try { // try from 02ccb13c to 02dcb1cf has its CatchHandler @ 02ccb67c */
  thunk_FUN_028d9024(&uStack_a0);
  uStack_88 = param_8;
  thunk_FUN_028d9024(&uStack_88);
  uStack_90 = CONCAT71(uStack_90._1_7_,param_9) & 0xffffffffffffff01;
  uStack_80 = CONCAT71(uStack_80._1_7_,param_10) & 0xffffffffffffff01;
  lVar2 = *(long *)PTR_DAT_06081e80;
  uStack_c0 = CONCAT71(CONCAT61(uStack_c0._2_6_,param_11),param_12) & 0xffffffffffff0101;
  uStack_e0 = CONCAT44(uStack_e0._4_4_,0xffffffff);
  lVar1 = *(long *)(lVar2 + 0x38);
  if (lVar1 == 0) {
    FUN_028afdac(lVar2);
    lVar1 = *(long *)(lVar2 + 0x38);
  }
  _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__CollectGiftBundle_d__70__MoveNext_2bcfb98
            (&uStack_e0,*(undefined8 *)(lVar1 + 0x10));
  FUN_029d9c44((ulong)&uStack_e0 | 8,0);
  return;
}

