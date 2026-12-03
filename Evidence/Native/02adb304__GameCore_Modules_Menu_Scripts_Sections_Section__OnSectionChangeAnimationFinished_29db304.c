/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Section$$OnSectionChangeAnimationFinished
void _GameCore_Modules_Menu_Scripts_Sections_Section__OnSectionChangeAnimationFinished (_GameCore_Modules_Menu_Scripts_Sections_Section_o* __this, int32_t sectionType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Section$$OnSectionChangeAnimationFinished
   void _GameCore_Modules_Menu_Scripts_Sections_Section__OnSectionChangeAnimationFinished
   (_GameCore_Modules_Menu_Scripts_Sections_Section_o* __this, int32_t sectionType, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Section__OnSectionChangeAnimationFinished_29db304
               (long *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
  if ((iVar1 == param_2) &&
     (*(undefined1 *)((long)param_1 + 0x42) = 1, *(char *)((long)param_1 + 0x41) == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x02adb360. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1b8))(param_1,1,*(undefined8 *)(*param_1 + 0x1c0));
    return;
  }
  return;
}

