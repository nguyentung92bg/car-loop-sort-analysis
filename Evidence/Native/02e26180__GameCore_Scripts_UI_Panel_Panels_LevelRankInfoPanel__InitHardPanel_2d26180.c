/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.LevelRankInfoPanel$$InitHardPanel
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__InitHardPanel (_GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.LevelRankInfoPanel$$InitHardPanel
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__InitHardPanel
   (_GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__InitHardPanel_2d26180(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0608a338;
  if ((bRam000000000646fc23 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a338);
    bRam000000000646fc23 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
                    /* try { // try from 02e261d4 to 02f2626f has its CatchHandler @ 02e261d4
                       catch() { ... } // from try @ 02e261d4 with catch @ 02e261d4
                       catch() { ... } // from try @ 02e26404 with catch @ 02e261d4
                       catch() { ... } // from try @ 02e26500 with catch @ 02e261d4
                       catch() { ... } // from try @ 02e265b8 with catch @ 02e261d4
                       catch() { ... } // from try @ 02e26604 with catch @ 02e261d4
                       catch() { ... } // from try @ 02e26640 with catch @ 02e261d4
                       catch() { ... } // from try @ 02e26704 with catch @ 02e261d4 */
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__InitHardPanel_d__9__MoveNext_2d26ce4
            (&uStack_60);
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
  return;
}

