/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.BadgesSection$$SetNoBadgesTextState
void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__SetNoBadgesTextState (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.BadgesSection$$SetNoBadgesTextState
   void 
   _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__SetNoBadgesTextState
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection_o* __this, bool
   isActive, const MethodInfo* method); */

ulong _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__SetNoBadgesTextState_29a3b5c
                (long param_1,uint param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 uVar6;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ddc3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06076ff0);
    FUN_028c25b8(PTR_DAT_06076ff8);
    bRam000000000646ddc3 = 1;
  }
  uVar6 = *(undefined8 *)(param_1 + 0x68);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
  if ((uVar2 & 1) != 0) {
    if ((*(long *)(param_1 + 0x68) == 0) ||
       (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x68),0),
       lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar2 = UnityEngine_GameObject__SetActive_5868b78(lVar3,param_2 & 1,0);
    if ((param_2 & 1) != 0) {
      plVar5 = *(long **)(param_1 + 0x68);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                        (*(undefined8 *)PTR_DAT_06076ff0,*(undefined8 *)PTR_DAT_06076ff8,0);
      if ((bRam000000000646fb4f & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060711c8,uVar6,0,0);
        bRam000000000646fb4f = 1;
      }
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar4 = (**(code **)(*plVar5 + 0x548))(plVar5,*(undefined8 *)(*plVar5 + 0x550));
      uVar2 = System_String__op_Inequality_4d37bc4(uVar4,uVar6,0);
      if ((uVar2 & 1) != 0) {
        uVar2 = (**(code **)(*plVar5 + 0x558))(plVar5,uVar6,*(undefined8 *)(*plVar5 + 0x560));
      }
      return uVar2;
    }
  }
  return uVar2;
}

