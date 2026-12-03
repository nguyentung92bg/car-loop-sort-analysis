/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$Open
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__Open (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$Open
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__Open
   (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, System_Action_o* callback, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__Open_2d2a424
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
  
  puVar1 = PTR_DAT_0608a438;
                    /* try { // try from 02e2a428 to 02f2a4f3 has its CatchHandler @ 02e2a1bc */
  if ((bRam000000000646fc3e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a438);
    bRam000000000646fc3e = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_60 = param_2;
  thunk_FUN_028d9024(&uStack_60,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__Open_d__15__MoveNext_2d2bca0(&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

