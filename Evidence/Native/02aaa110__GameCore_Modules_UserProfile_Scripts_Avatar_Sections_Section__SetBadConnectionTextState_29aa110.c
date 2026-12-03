/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.Section$$SetBadConnectionTextState
void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section__SetBadConnectionTextState (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.Section$$SetBadConnectionTextState
   void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section__SetBadConnectionTextState
   (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section_o* __this, bool isActive, const
   MethodInfo* method); */

ulong _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section__SetBadConnectionTextState_29aa110
                (long *param_1,uint param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  
  if ((bRam000000000646de14 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646de14 = 1;
  }
  if ((param_1[8] == 0) ||
     (lVar1 = UnityEngine_Component__get_gameObject_58657f8(param_1[8],0), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar2 = UnityEngine_GameObject__SetActive_5868b78(lVar1,param_2 & 1,0);
  if ((param_2 & 1) == 0) {
    return uVar2;
  }
  plVar5 = (long *)param_1[8];
  uVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_060711c8);
  }
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,uVar3,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = (**(code **)(*plVar5 + 0x548))(plVar5,*(undefined8 *)(*plVar5 + 0x550));
  uVar2 = System_String__op_Inequality_4d37bc4(uVar4,uVar3,0);
  if ((uVar2 & 1) != 0) {
    uVar2 = (**(code **)(*plVar5 + 0x558))(plVar5,uVar3,*(undefined8 *)(*plVar5 + 0x560));
  }
  return uVar2;
}

