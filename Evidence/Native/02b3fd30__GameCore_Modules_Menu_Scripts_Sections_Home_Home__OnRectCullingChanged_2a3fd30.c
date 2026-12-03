/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$OnRectCullingChanged
void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__OnRectCullingChanged (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this, bool visible, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$OnRectCullingChanged
   void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__OnRectCullingChanged
   (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this, bool visible, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__OnRectCullingChanged_2a3fd30
               (long param_1,byte param_2)

{
  ulong uVar1;
  
  if ((param_2 & 1) == 0) {
    *(undefined1 *)(param_1 + 0x42) = 0;
  }
  else {
    uVar1 = _GameCore_Modules_Menu_Scripts_Sections_Section__get_IgnoreRectCullingChecker_29db26c
                      (param_1,0);
    if ((uVar1 & 1) != 0) {
      return;
    }
  }
  *(byte *)(param_1 + 0x41) = param_2 & 1;
  return;
}

