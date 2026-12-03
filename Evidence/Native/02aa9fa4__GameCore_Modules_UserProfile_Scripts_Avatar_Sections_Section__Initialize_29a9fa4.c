/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.Section$$Initialize
void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section__Initialize (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section_o* __this, bool active, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.Section$$Initialize
   void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section__Initialize
   (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section_o* __this, bool active, const
   MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section__Initialize_29a9fa4
               (long *param_1,uint param_2)

{
  long lVar1;
  
  lVar1 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar1 != 0) {
    UnityEngine_GameObject__SetActive_5868b78(lVar1,param_2 & 1,0);
    _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section__SetSectionButtonInteractable_29aa01c
              (param_1,~param_2 & 1);
    if ((~param_2 & 1) != 0) {
      return;
    }
    if (param_1[5] != 0) {
      UnityEngine_UI_ScrollRect__set_verticalNormalizedPosition_5acc7e4(0x3f800000,param_1[5],0);
                    /* WARNING: Could not recover jumptable at 0x02aaa008. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

