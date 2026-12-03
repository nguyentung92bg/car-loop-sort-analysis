/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$.ctor
void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel___ctor (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$.ctor
   void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel___ctor
   (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel___ctor_2d2af50(ulong param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02e2af54 to 02f2af5b has its CatchHandler @ 02e2b11c */
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_1;
  return auVar2;
}

