/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$FadeOutText
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__FadeOutText (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, TMPro_TextMeshProUGUI_o* text, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$FadeOutText
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__FadeOutText
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this,
   TMPro_TextMeshProUGUI_o* text, const MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__FadeOutText_2bf580c
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_06082670;
                    /* try { // try from 02cf5820 to 02df5823 has its CatchHandler @ 02cf5b54 */
  if ((bRam000000000646f17b & 1) == 0) {
                    /* try { // try from 02cf583c to 02df5843 has its CatchHandler @ 02cf5b3c */
    FUN_028c25b8(PTR_DAT_06082670);
    bRam000000000646f17b = 1;
  }
                    /* try { // try from 02cf5854 to 02df585f has its CatchHandler @ 02cf5b2c */
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_60 = param_1;
  thunk_FUN_028d9024(&uStack_60,param_1);
  uStack_68 = param_2;
                    /* try { // try from 02cf5890 to 02df58af has its CatchHandler @ 02cf5b38 */
  thunk_FUN_028d9024(&uStack_68,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__FadeOutText_d__31__MoveNext_2bf6e08
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
                    /* try { // try from 02cf58d8 to 02df5977 has its CatchHandler @ 02cf5b4c */
  return;
}

