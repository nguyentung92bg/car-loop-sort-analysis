/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$OnContinueClicked
void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__OnContinueClicked (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$OnContinueClicked
   void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__OnContinueClicked
   (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__OnContinueClicked_2d2a800(long param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long alStack_50 [6];
  
  if (*(long *)(param_1 + 0x68) != 0) {
    UnityEngine_UI_Selectable__set_interactable_5acdf48(*(long *)(param_1 + 0x68),0,0);
    if (*(long *)(param_1 + 0x38) != 0) {
                    /* try { // try from 02e2a82c to 02f2a8bf has its CatchHandler @ 02e2a82c
                       catch() { ... } // from try @ 02e2a82c with catch @ 02e2a82c
                       catch() { ... } // from try @ 02e2aa5c with catch @ 02e2a82c
                       catch() { ... } // from try @ 02e2ab30 with catch @ 02e2a82c
                       catch() { ... } // from try @ 02e2ab8c with catch @ 02e2a82c
                       catch() { ... } // from try @ 02e2ac60 with catch @ 02e2a82c
                       catch() { ... } // from try @ 02e2ac80 with catch @ 02e2a82c
                       catch() { ... } // from try @ 02e2ada4 with catch @ 02e2a82c */
      UnityEngine_UI_Selectable__set_interactable_5acdf48(*(long *)(param_1 + 0x38),0,0);
      puVar1 = PTR_DAT_0608a440;
      if ((bRam000000000646fc46 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0608a440);
        bRam000000000646fc46 = 1;
      }
      alStack_50[2] = 0;
      uStack_58 = 0;
      uStack_60 = 0;
      alStack_50[1] = 0;
      alStack_50[0] = 0;
      thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
      alStack_50[0] = param_1;
      thunk_FUN_028d9024(alStack_50,param_1);
      uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
      Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_WinPanel__LoadNextScene_d__24__30e7544
                ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

