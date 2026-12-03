/* IL2CPP: _GameCore.Modules.Menu.Scripts.Controllers.MenuController$$get_SectionsController
_GameCore_Modules_Menu_Scripts_Sections_SectionsController_o* _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController (_GameCore_Modules_Menu_Scripts_Controllers_MenuController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Controllers.MenuController$$get_SectionsController
   _GameCore_Modules_Menu_Scripts_Sections_SectionsController_o*
   _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController
   (_GameCore_Modules_Menu_Scripts_Controllers_MenuController_o* __this, const MethodInfo* method);
    */

undefined8
_GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
          (long param_1)

{
  if ((bRam000000000646e390 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a2d8);
    bRam000000000646e390 = 1;
  }
  if (*(long *)(param_1 + 0x28) != 0) {
    return *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

