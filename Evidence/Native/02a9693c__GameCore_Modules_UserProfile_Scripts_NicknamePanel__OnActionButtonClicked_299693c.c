/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.NicknamePanel$$OnActionButtonClicked
void _GameCore_Modules_UserProfile_Scripts_NicknamePanel__OnActionButtonClicked (_GameCore_Modules_UserProfile_Scripts_NicknamePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.NicknamePanel$$OnActionButtonClicked
   void _GameCore_Modules_UserProfile_Scripts_NicknamePanel__OnActionButtonClicked
   (_GameCore_Modules_UserProfile_Scripts_NicknamePanel_o* __this, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_NicknamePanel__OnActionButtonClicked_299693c
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  if ((bRam000000000646dd53 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072518);
    bRam000000000646dd53 = 1;
  }
  puVar1 = PTR_DAT_06072518;
  if (param_1[0xe] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (1 < *(int *)(param_1[0xe] + 0x10) - 1U) {
    _GameCore_Modules_UserProfile_Scripts_NicknamePanel__SaveChanges_2996814(param_1);
                    /* WARNING: Could not recover jumptable at 0x02a969a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
    return;
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_06072518) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 0x11) * 0x10 + 0x138);
        goto LAB_02a96a00;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06072518,0x11);
LAB_02a96a00:
  (*(code *)*puVar2)(param_1,puVar2[1]);
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 0x12) * 0x10 + 0x138);
        goto LAB_02a96a5c;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0x12);
LAB_02a96a5c:
                    /* WARNING: Could not recover jumptable at 0x02a96a6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,puVar2[1]);
  return;
}

