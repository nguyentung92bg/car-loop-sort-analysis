/* IL2CPP: _GameCore.Modules.Menu.Scripts.Controllers.UIController$$.ctor
void _GameCore_Modules_Menu_Scripts_Controllers_UIController___ctor (_GameCore_Modules_Menu_Scripts_Controllers_UIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Controllers.UIController$$.ctor
   void _GameCore_Modules_Menu_Scripts_Controllers_UIController___ctor
   (_GameCore_Modules_Menu_Scripts_Controllers_UIController_o* __this, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Menu_Scripts_Controllers_UIController___ctor_2a50c70(ulong param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02b50c74 to 02c50cfb has its CatchHandler @ 02b512d4 */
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

