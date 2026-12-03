/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.EditProfilePanel$$InputFieldOnEndEdit
void _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__InputFieldOnEndEdit (_GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.EditProfilePanel$$InputFieldOnEndEdit
   void _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__InputFieldOnEndEdit
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__InputFieldOnEndEdit_29a05bc
               (long param_1)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_06072518;
  plVar2 = *(long **)(param_1 + 0x78);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646ddad & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072518);
    bRam000000000646ddad = 1;
  }
  lVar4 = *plVar2;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 0xe) * 0x10 + 0x138);
        goto LAB_02aa0658;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)puVar1,0xe);
LAB_02aa0658:
                    /* WARNING: Could not recover jumptable at 0x02aa0668. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(plVar2,puVar3[1]);
  return;
}

