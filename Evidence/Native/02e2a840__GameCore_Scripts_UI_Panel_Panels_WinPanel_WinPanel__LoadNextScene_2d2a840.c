/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$LoadNextScene
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__LoadNextScene (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$LoadNextScene
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__LoadNextScene
   (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__LoadNextScene_2d2a840(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_0608a440;
  if ((bRam000000000646fc46 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a440);
    bRam000000000646fc46 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_50 = param_1;
  thunk_FUN_028d9024(&uStack_50,param_1);
                    /* try { // try from 02e2a8c0 to 02f2a8c3 has its CatchHandler @ 02e2ab30 */
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
                    /* try { // try from 02e2a8c4 to 02f2a8cb has its CatchHandler @ 02e2ab48 */
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_WinPanel__LoadNextScene_d__24__30e7544
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
                    /* try { // try from 02e2a8d4 to 02f2a8df has its CatchHandler @ 02e2ab40 */
  return 0;
}

