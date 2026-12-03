/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Interfaces.IDynamicMenuButton$$get_UIController
_GameCore_Modules_Menu_Scripts_Controllers_UIController_o* _GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton__get_UIController (_GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Home.Interfaces.IDynamicMenuButton$$get_UIController
   _GameCore_Modules_Menu_Scripts_Controllers_UIController_o*
   _GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton__get_UIController
   (_GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton__get_UIController_2a41f44
          (void)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e329 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a2d8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e329 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    lVar3 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38);
    if (lVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined8 *)(lVar3 + 0x28);
    }
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

