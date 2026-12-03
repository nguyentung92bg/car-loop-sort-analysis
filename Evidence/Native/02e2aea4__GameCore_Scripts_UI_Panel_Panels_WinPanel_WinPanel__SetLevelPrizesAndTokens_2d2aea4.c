/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$SetLevelPrizesAndTokens
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__SetLevelPrizesAndTokens (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$SetLevelPrizesAndTokens
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__SetLevelPrizesAndTokens
   (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__SetLevelPrizesAndTokens_2d2aea4
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0608a480;
                    /* try { // try from 02e2aea4 to 02f2aea7 has its CatchHandler @ 02e2b114 */
                    /* try { // try from 02e2aea8 to 02f2aeaf has its CatchHandler @ 02e2b12c */
                    /* try { // try from 02e2aeb8 to 02f2aec3 has its CatchHandler @ 02e2b124 */
  if ((bRam000000000646fc48 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a480);
    bRam000000000646fc48 = 1;
  }
                    /* try { // try from 02e2aef4 to 02f2af13 has its CatchHandler @ 02e2b130 */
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
  _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__SetLevelPrizesAndTokens_d__27__MoveNext_2d2c9c8
            (&uStack_60);
                    /* try { // try from 02e2af30 to 02f2af37 has its CatchHandler @ 02e2b120 */
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
  return;
}

