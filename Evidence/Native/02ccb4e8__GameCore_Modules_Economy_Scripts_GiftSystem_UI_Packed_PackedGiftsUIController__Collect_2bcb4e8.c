/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$Collect
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__Collect (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$Collect
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__Collect
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__Collect_2bcb4e8
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06081ea0;
  if ((bRam000000000646f070 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081ea0);
    bRam000000000646f070 = 1;
  }
                    /* try { // try from 02ccb528 to 02dcb533 has its CatchHandler @ 02ccb67c */
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
                    /* try { // try from 02ccb548 to 02dcb54f has its CatchHandler @ 02ccb624 */
  thunk_FUN_028d9024(&uStack_58,param_1);
  lVar3 = *(long *)puVar1;
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
                    /* try { // try from 02ccb560 to 02dcb56b has its CatchHandler @ 02ccb620 */
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__Collect_d__73__MoveNext_2bce1dc
            (&uStack_70,*(undefined8 *)(lVar2 + 0x10));
                    /* try { // try from 02ccb580 to 02dcb58b has its CatchHandler @ 02ccb678 */
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
  return;
}

