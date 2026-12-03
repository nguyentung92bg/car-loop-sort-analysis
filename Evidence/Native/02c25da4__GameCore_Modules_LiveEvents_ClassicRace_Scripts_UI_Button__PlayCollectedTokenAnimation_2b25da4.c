/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Button$$PlayCollectedTokenAnimation
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__PlayCollectedTokenAnimation (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* tokenItem, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Button$$PlayCollectedTokenAnimation
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__PlayCollectedTokenAnimation
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* tokenItem,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__PlayCollectedTokenAnimation_2b25da4
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_0607e4c0;
  if ((bRam000000000646eaab & 1) == 0) {
                    /* try { // try from 02c25ddc to 02d25de7 has its CatchHandler @ 02c26308 */
    FUN_028c25b8(PTR_DAT_0607e4c0);
    bRam000000000646eaab = 1;
  }
                    /* try { // try from 02c25df0 to 02d25e07 has its CatchHandler @ 02c26304 */
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_60 = param_2;
                    /* try { // try from 02c25e28 to 02d25e2f has its CatchHandler @ 02c262cc */
  thunk_FUN_028d9024(&uStack_60,param_2);
  uStack_58 = param_3;
  thunk_FUN_028d9024(&uStack_58,0);
                    /* try { // try from 02c25e48 to 02d25e4f has its CatchHandler @ 02c26324 */
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__PlayCollectedTokenAnimation_d__10__MoveNext_2b260d8
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
                    /* try { // try from 02c25e80 to 02d25ee3 has its CatchHandler @ 02c262f0 */
  return;
}

