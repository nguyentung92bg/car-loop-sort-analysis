/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.LevelRankInfoPanel$$InitVeryHardPanel
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__InitVeryHardPanel (_GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.LevelRankInfoPanel$$InitVeryHardPanel
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__InitVeryHardPanel
   (_GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__InitVeryHardPanel_2d2622c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0608a340;
  if ((bRam000000000646fc24 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a340);
    bRam000000000646fc24 = 1;
  }
                    /* try { // try from 02e26270 to 02f26273 has its CatchHandler @ 02e26500 */
                    /* try { // try from 02e26274 to 02f26277 has its CatchHandler @ 02e26520 */
                    /* try { // try from 02e2627c to 02f26283 has its CatchHandler @ 02e26510 */
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
                    /* try { // try from 02e262b4 to 02f262d3 has its CatchHandler @ 02e26514 */
  _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__InitVeryHardPanel_d__10__MoveNext_2d27180
            (&uStack_60);
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
  return;
}

