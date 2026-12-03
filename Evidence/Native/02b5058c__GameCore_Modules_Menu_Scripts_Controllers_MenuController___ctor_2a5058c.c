/* IL2CPP: _GameCore.Modules.Menu.Scripts.Controllers.MenuController$$.ctor
void _GameCore_Modules_Menu_Scripts_Controllers_MenuController___ctor (_GameCore_Modules_Menu_Scripts_Controllers_MenuController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Controllers.MenuController$$.ctor
   void _GameCore_Modules_Menu_Scripts_Controllers_MenuController___ctor
   (_GameCore_Modules_Menu_Scripts_Controllers_MenuController_o* __this, const MethodInfo* method);
    */

undefined1  [16]
_GameCore_Modules_Menu_Scripts_Controllers_MenuController___ctor_2a5058c(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_0607ad58;
  if ((bRam000000000646e393 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ad58);
    bRam000000000646e393 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uVar3 = *(undefined8 *)puVar2;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

