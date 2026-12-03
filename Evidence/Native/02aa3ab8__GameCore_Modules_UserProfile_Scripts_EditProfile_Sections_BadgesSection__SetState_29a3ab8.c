/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.BadgesSection$$SetState
void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__SetState (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection_o* __this, int32_t mode, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.BadgesSection$$SetState
   void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__SetState
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection_o* __this, int32_t
   mode, const MethodInfo* method); */

ulong _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__SetState_29a3ab8
                (long param_1,int param_2)

{
  undefined *puVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 uVar7;
  
  puVar1 = PTR_DAT_06076fe0;
  if ((bRam000000000646ddc2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076fe8);
    FUN_028c25b8(PTR_DAT_06076fe0);
    FUN_028c25b8(PTR_DAT_06076fd0);
    bRam000000000646ddc2 = 1;
  }
  _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section_object__object___SetState_3996914
            (param_1,param_2,*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_0606d8f8;
  if (param_2 == 2) {
    if (*(long *)(param_1 + 0x60) == 0) {
LAB_02aa3b58:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    bVar2 = *(int *)(*(long *)(param_1 + 0x60) + 0x18) == 0;
  }
  else {
    if (param_1 == 0) goto LAB_02aa3b58;
    bVar2 = false;
  }
  if ((bRam000000000646ddc3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06076ff0);
    FUN_028c25b8(PTR_DAT_06076ff8);
    bRam000000000646ddc3 = 1;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x68);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar3 & 1) != 0) {
    if ((*(long *)(param_1 + 0x68) == 0) ||
       (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x68),0),
       lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = UnityEngine_GameObject__SetActive_5868b78(lVar4,bVar2,0);
    if (bVar2 != false) {
      plVar6 = *(long **)(param_1 + 0x68);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                        (*(undefined8 *)PTR_DAT_06076ff0,*(undefined8 *)PTR_DAT_06076ff8,0);
      if ((bRam000000000646fb4f & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060711c8,uVar7,0,0);
        bRam000000000646fb4f = 1;
      }
      if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar5 = (**(code **)(*plVar6 + 0x548))(plVar6,*(undefined8 *)(*plVar6 + 0x550));
      uVar3 = System_String__op_Inequality_4d37bc4(uVar5,uVar7,0);
      if ((uVar3 & 1) != 0) {
        uVar3 = (**(code **)(*plVar6 + 0x558))(plVar6,uVar7,*(undefined8 *)(*plVar6 + 0x560));
      }
      return uVar3;
    }
  }
  return uVar3;
}

