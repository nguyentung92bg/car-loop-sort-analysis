/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.AvatarsSection$$SaveChanges
void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__SaveChanges (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.AvatarsSection$$SaveChanges
   void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__SaveChanges
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__SaveChanges_29a2a70
               (long *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_48 [16];
  
  uVar2 = (**(code **)(*param_1 + 0x188))(param_1,*(undefined8 *)(*param_1 + 400));
  if ((uVar2 & 1) == 0) {
    return;
  }
  lVar3 = param_1[9];
  lVar7 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34();
  puVar1 = PTR_DAT_06070fe0;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646f794 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06087460);
    bRam000000000646f794 = 1;
  }
  plVar4 = (long *)(lVar7 + 0x10);
  lVar8 = *plVar4;
  *plVar4 = lVar3;
  thunk_FUN_028d9024(plVar4,lVar3);
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar1;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x110);
  if (lVar5 != 0) {
    uVar6 = _Project_Scripts_Data_AvatarsData__get_Avatar_2c97694(lVar7);
    (**(code **)(lVar5 + 0x18))(*(undefined8 *)(lVar5 + 0x40),uVar6,*(undefined8 *)(lVar5 + 0x28));
  }
  auStack_48[0] = _Project_Scripts_Data_AvatarsData__Save_2c977dc(lVar7,1,0);
  Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_48,0);
  uVar2 = System_String__IsNullOrEmpty_4d38190(lVar3,0);
  if (((uVar2 & 1) == 0) &&
     (uVar2 = System_String__op_Inequality_4d37bc4(lVar3,lVar8,0), puVar1 = PTR_DAT_060713c8,
     (uVar2 & 1) != 0)) {
    uVar6 = **(undefined8 **)(*(long *)PTR_DAT_060713c8 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Inequality_58688bc(uVar6,0,0);
    if ((uVar2 & 1) != 0) {
      lVar7 = **(long **)(*(long *)puVar1 + 0xb8);
      uVar2 = System_String__IsNullOrEmpty_4d38190(lVar8,0);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar5 = *(long *)PTR_DAT_06087460;
      if ((uVar2 & 1) == 0) {
        lVar5 = lVar8;
      }
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogProfileAvatarChanged_2948b0c
                (lVar7,lVar5,lVar3,0);
    }
  }
  return;
}

