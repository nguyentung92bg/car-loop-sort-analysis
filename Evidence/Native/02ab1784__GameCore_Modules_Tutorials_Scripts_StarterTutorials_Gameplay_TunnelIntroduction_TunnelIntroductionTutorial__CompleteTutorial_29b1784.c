/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.TunnelIntroduction.TunnelIntroductionTutorial$$CompleteTutorial
void _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorial__CompleteTutorial (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorial_o* __this, bool completeCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.TunnelIntroduction.TunnelIntroductionTutorial$$CompleteTutorial
   void 
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorial__CompleteTutorial
   (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorial_o*
   __this, bool completeCommand, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorial__CompleteTutorial_29b1784
               (long *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  
  if ((bRam000000000646de5c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060763d8);
    FUN_028c25b8(PTR_DAT_060774b0);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06076c98);
    bRam000000000646de5c = 1;
  }
  puVar4 = PTR_DAT_060763d8;
  if ((param_2 & 1) != 0) {
    if (param_1 == (long *)0x0) goto LAB_02ab19e0;
    lVar7 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060763d8) {
          puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 3) * 0x10 + 0x138);
          goto LAB_02ab1838;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_060763d8,3);
LAB_02ab1838:
    lVar7 = (*(code *)*puVar5)(param_1,puVar5[1]);
    if ((lVar7 != 0) && (*(char *)(lVar7 + 0x10) != '\0')) {
      lVar7 = *param_1;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)puVar4) {
            puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0xf) * 0x10 + 0x138);
            goto LAB_02ab19cc;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar4,0xf);
LAB_02ab19cc:
                    /* WARNING: Could not recover jumptable at 0x02ab19dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar5)(param_1,puVar5[1]);
      return;
    }
  }
  puVar3 = PTR_DAT_06076c98;
  if (param_1[4] != 0) {
    (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
    lVar7 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar4) {
          puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0xd) * 0x10 + 0x138);
          goto LAB_02ab1900;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar4,0xd);
LAB_02ab1900:
    (*(code *)*puVar5)(param_1,puVar5[1]);
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar7 = _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__get_TutorialsCancellationTokenSource_29aafa4
                      ();
    if (lVar7 != 0) {
      System_Threading_CancellationTokenSource__Cancel_4f19574(lVar7,0);
    }
    puVar3 = PTR_DAT_06070f10;
    if (param_1 != (long *)0x0) {
      lVar7 = *param_1;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)puVar4) {
            puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0x10) * 0x10 + 0x138);
            goto LAB_02ab1988;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar4,0x10);
LAB_02ab1988:
      (*(code *)*puVar5)(param_1,0,puVar5[1]);
      lVar7 = **(long **)(*(long *)puVar3 + 0xb8);
      if (lVar7 != 0) {
        if ((bRam000000000646faab & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060717b8,0x1000,0);
          bRam000000000646faab = 1;
        }
        uVar2 = *(uint *)(lVar7 + 0x24);
        uVar1 = uVar2 & 0xffffefff;
        *(uint *)(lVar7 + 0x24) = uVar1;
        puVar4 = PTR_DAT_060717b8;
        if (uVar2 != uVar1) {
          lVar6 = *(long *)PTR_DAT_060717b8;
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar6 = *(long *)puVar4;
          }
          lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x18);
          if (lVar6 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02dff884. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(lVar6 + 0x18))
                      (*(undefined8 *)(lVar6 + 0x40),*(undefined4 *)(lVar7 + 0x24),
                       *(undefined8 *)(lVar6 + 0x28));
            return;
          }
        }
        return;
      }
    }
  }
LAB_02ab19e0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

