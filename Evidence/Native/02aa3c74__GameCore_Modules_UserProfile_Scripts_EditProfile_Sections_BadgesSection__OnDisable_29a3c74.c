/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.BadgesSection$$OnDisable
void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__OnDisable (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02aa3c04) */
/* WARNING: Removing unreachable block (ram,0x02aa3c1c) */
/* WARNING: Removing unreachable block (ram,0x02aa3c20) */
/* WARNING: Removing unreachable block (ram,0x02e11120) */
/* WARNING: Removing unreachable block (ram,0x02e11134) */
/* WARNING: Removing unreachable block (ram,0x02e11138) */
/* WARNING: Removing unreachable block (ram,0x02e1115c) */
/* WARNING: Removing unreachable block (ram,0x02e111a4) */
/* WARNING: Removing unreachable block (ram,0x02e111b4) */
/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.BadgesSection$$OnDisable
   void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__OnDisable
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection_o* __this, const
   MethodInfo* method); */

ulong _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__OnDisable_29a3c74
                (long *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  
  (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ddc3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06076ff0);
    FUN_028c25b8(PTR_DAT_06076ff8);
    bRam000000000646ddc3 = 1;
  }
  lVar3 = param_1[0xd];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(lVar3,0);
  if ((uVar2 & 1) != 0) {
    if ((param_1[0xd] == 0) ||
       (lVar3 = UnityEngine_Component__get_gameObject_58657f8(param_1[0xd],0), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar2 = UnityEngine_GameObject__SetActive_5868b78(lVar3,0,0);
  }
  return uVar2;
}

