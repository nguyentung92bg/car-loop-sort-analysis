/* IL2CPP: _GameCore.Modules.Menu.Scripts.UI.MovingPattern$$Restart
void _GameCore_Modules_Menu_Scripts_UI_MovingPattern__Restart (_GameCore_Modules_Menu_Scripts_UI_MovingPattern_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.UI.MovingPattern$$Restart
   void _GameCore_Modules_Menu_Scripts_UI_MovingPattern__Restart
   (_GameCore_Modules_Menu_Scripts_UI_MovingPattern_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_UI_MovingPattern__Restart_29dabac(long param_1)

{
  long lVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  lVar1 = *(long *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 1;
  if (lVar1 != 0) {
    uStack_18 = *(undefined4 *)(param_1 + 0x30);
    uStack_14 = *(undefined4 *)(param_1 + 0x34);
    if (pcRam0000000006480d60 == (code *)0x0) {
      pcRam0000000006480d60 = (code *)FUN_028c257c(&UNK_01284ea8,0);
    }
    (*pcRam0000000006480d60)(lVar1,&uStack_18);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

