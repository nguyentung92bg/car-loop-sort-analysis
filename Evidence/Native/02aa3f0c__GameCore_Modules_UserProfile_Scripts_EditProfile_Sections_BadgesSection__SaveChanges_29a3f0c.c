/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.BadgesSection$$SaveChanges
void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__SaveChanges (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02d9f180) */
/* WARNING: Removing unreachable block (ram,0x02d9f194) */
/* WARNING: Removing unreachable block (ram,0x02d9f198) */
/* WARNING: Removing unreachable block (ram,0x02d9f1a4) */
/* WARNING: Removing unreachable block (ram,0x02d9f1b8) */
/* WARNING: Removing unreachable block (ram,0x02d9f1c4) */
/* WARNING: Removing unreachable block (ram,0x02d9f1cc) */
/* WARNING: Removing unreachable block (ram,0x02d9f1d8) */
/* WARNING: Removing unreachable block (ram,0x02d9f218) */
/* WARNING: Removing unreachable block (ram,0x02d9f228) */
/* WARNING: Removing unreachable block (ram,0x02d9f270) */
/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.BadgesSection$$SaveChanges
   void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__SaveChanges
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__SaveChanges_29a3f0c
               (long *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  
  uVar2 = (**(code **)(*param_1 + 0x188))(param_1,*(undefined8 *)(*param_1 + 400));
  if ((uVar2 & 1) == 0) {
    return;
  }
  lVar3 = param_1[9];
  lVar4 = _Project_Scripts_Data_LocalData__get_UserBadgesData_2c9eef8();
  if (lVar4 != 0) {
    if ((bRam000000000646f7eb & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06072940);
      FUN_028c25b8(PTR_DAT_0606d978);
      FUN_028c25b8(PTR_DAT_060727c8);
      FUN_028c25b8(PTR_DAT_06070fe0);
      FUN_028c25b8(PTR_DAT_0607a4c8);
      bRam000000000646f7eb = 1;
    }
    plVar5 = (long *)(lVar4 + 0x10);
    *plVar5 = lVar3;
    thunk_FUN_028d9024(plVar5,lVar3);
    puVar1 = PTR_DAT_06070fe0;
    lVar3 = *(long *)PTR_DAT_06070fe0;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x118);
    if (lVar3 != 0) {
      (**(code **)(lVar3 + 0x18))
                (*(undefined8 *)(lVar3 + 0x40),*plVar5,*(undefined8 *)(lVar3 + 0x28));
    }
    _Project_Scripts_Data_UserBadgesData__Save_2ca1368(lVar4,1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

