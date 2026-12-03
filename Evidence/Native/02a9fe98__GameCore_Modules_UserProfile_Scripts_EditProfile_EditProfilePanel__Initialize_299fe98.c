/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.EditProfilePanel$$Initialize
void _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__Initialize (_GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.EditProfilePanel$$Initialize
   void _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__Initialize
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__Initialize_299fe98
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  
  if ((bRam000000000646dda0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_060713b0);
    FUN_028c25b8(PTR_DAT_06072520);
    FUN_028c25b8(PTR_DAT_06072558);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646dda0 = 1;
  }
  _GameCore_Scripts_UI_Panel_Panel__Initialize_2d23a9c(param_1,0);
  (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
  if (param_1[6] != 0) {
    lVar6 = *(long *)(param_1[6] + 0x100);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)(*param_1 + 0x200),0)
    ;
    puVar3 = PTR_DAT_06072520;
    puVar2 = PTR_DAT_06071070;
    puVar1 = PTR_DAT_0606e300;
    if (lVar6 != 0) {
      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar6,uVar4,0);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                        (*(undefined8 *)puVar3,*(undefined8 *)puVar1,0);
      uVar5 = System_String__IsNullOrEmpty_4d38190(uVar4,0);
      if ((uVar5 & 1) != 0) {
        return;
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = *(undefined8 *)PTR_DAT_06072558;
      if (pcRam0000000006480498 == (code *)0x0) {
        pcRam0000000006480498 = (code *)FUN_028c257c(&UNK_0128e7d6);
      }
                    /* WARNING: Could not recover jumptable at 0x05962838. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000006480498)(uVar4,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

