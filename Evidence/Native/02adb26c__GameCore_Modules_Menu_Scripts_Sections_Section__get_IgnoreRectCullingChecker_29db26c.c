/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Section$$get_IgnoreRectCullingChecker
bool _GameCore_Modules_Menu_Scripts_Sections_Section__get_IgnoreRectCullingChecker (_GameCore_Modules_Menu_Scripts_Sections_Section_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Section$$get_IgnoreRectCullingChecker
   bool _GameCore_Modules_Menu_Scripts_Sections_Section__get_IgnoreRectCullingChecker
   (_GameCore_Modules_Menu_Scripts_Sections_Section_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_Menu_Scripts_Sections_Section__get_IgnoreRectCullingChecker_29db26c
               (long *param_1)

{
  bool bVar1;
  int iVar2;
  
  if (param_1[6] != 0) {
    if (*(char *)(param_1[6] + 0x58) == '\0') {
      bVar1 = false;
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
      if (param_1[6] == 0) goto LAB_02adb2b4;
      bVar1 = iVar2 != *(int *)(param_1[6] + 0x48);
    }
    return bVar1;
  }
LAB_02adb2b4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

