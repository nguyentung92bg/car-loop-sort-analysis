/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$<ShowStore>b__57_0
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel___ShowStore_b__57_0 (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$<ShowStore>b__57_0
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel___ShowStore_b__57_0
   (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel___ShowStore_b__57_0_2ba05d4
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06080f78;
                    /* try { // try from 02ca05d8 to 02da05db has its CatchHandler @ 02ca0b58 */
                    /* try { // try from 02ca05dc to 02da061f has its CatchHandler @ 02ca0bcc */
  if ((bRam000000000646eed8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080f78);
    bRam000000000646eed8 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  thunk_FUN_028d9024((ulong)&uStack_50 | 8,0);
  uStack_38 = param_1;
                    /* try { // try from 02ca0638 to 02da0663 has its CatchHandler @ 02ca0b9c */
  thunk_FUN_028d9024(&uStack_38,param_1);
  uStack_50 = CONCAT44(uStack_50._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel___ShowStore_b__57_0_d__MoveNext_2ba067c
            (&uStack_50);
                    /* try { // try from 02ca0664 to 02da066f has its CatchHandler @ 02ca0b68 */
  FUN_029d9c44((ulong)&uStack_50 | 8,0);
                    /* try { // try from 02ca0674 to 02da067f has its CatchHandler @ 02ca0be8 */
  return;
}

