/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Tutorial.ProfileTutorial$$OnClicked
void _GameCore_Modules_UserProfile_Scripts_Tutorial_ProfileTutorial__OnClicked (_GameCore_Modules_UserProfile_Scripts_Tutorial_ProfileTutorial_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Tutorial.ProfileTutorial$$OnClicked
   void _GameCore_Modules_UserProfile_Scripts_Tutorial_ProfileTutorial__OnClicked
   (_GameCore_Modules_UserProfile_Scripts_Tutorial_ProfileTutorial_o* __this, UnityEngine_Vector3_o
   pos, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Tutorial_ProfileTutorial__OnClicked_299cd9c
               (long *param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_06076c98;
  if ((bRam000000000646dd86 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060763d8);
    FUN_028c25b8(PTR_DAT_06076cb8);
    FUN_028c25b8(PTR_DAT_06076c98);
    bRam000000000646dd86 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__get_TutorialHand_29aaf48(0);
  if (lVar2 != 0) {
    _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__Stop_29aba38(lVar2,0);
    lVar2 = _GameCore_Modules_UserProfile_Scripts_Tutorial_ProfileTutorial__get_UserAvatarIndicator_299c8c0
                      ();
    puVar1 = PTR_DAT_060763d8;
    if (lVar2 != 0) {
      uVar3 = UnityEngine_Component__get_gameObject_58657f8(lVar2,0);
      lVar2 = *param_1;
      uVar5 = (ulong)*(ushort *)(lVar2 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
            puVar4 = (undefined8 *)(lVar2 + (long)(*piVar6 + 0x12) * 0x10 + 0x138);
            goto LAB_02a9ce78;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0x12);
LAB_02a9ce78:
      (*(code *)*puVar4)(param_1,uVar3,puVar4[1]);
      lVar2 = _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__get_UIController_29aae30(0);
      puVar1 = PTR_DAT_06076cb8;
      if (lVar2 != 0) {
        _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__SetTutorialMaskState_29ad278
                  (_UNK_012b5a4c,lVar2,0,1,0,0);
        if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x03ac5204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*param_1 + 0x1a8))(param_1,*(undefined8 *)(*param_1 + 0x1b0));
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c(0,*(undefined8 *)puVar1);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

