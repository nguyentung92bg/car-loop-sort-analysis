/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Tutorial.SeasonalPassTutorial$$StartTutorial
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial__StartTutorial (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Tutorial.SeasonalPassTutorial$$StartTutorial
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial__StartTutorial
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial__StartTutorial_2ae0488
               (long *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  ulong uVar7;
  int *piVar8;
  
  if ((bRam000000000646e83e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d1c0);
    FUN_028c25b8(PTR_DAT_0607d1b8);
    bRam000000000646e83e = 1;
  }
  lVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial__get_RemoteParameters_2ae03a4
                    (param_1);
  puVar1 = PTR_DAT_06072460;
  if ((lVar4 != 0) && (*(char *)(lVar4 + 0x10) != '\0')) {
    plVar5 = (long *)_GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorial_object__Int32Enum__object___get_LiveEvent_371a628
                               (param_1,*(undefined8 *)PTR_DAT_0607d1b8);
    if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02be0504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar5 + 0x458))(plVar5,2,*(undefined8 *)(*plVar5 + 0x460));
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam0000000006471999 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060763d8,*(undefined8 *)PTR_DAT_0607d1c0);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam0000000006471999 = 1;
  }
  lVar4 = **(long **)(*(long *)puVar1 + 0xb8);
  uVar2 = (**(code **)(*param_1 + 0x338))(param_1,*(undefined8 *)(*param_1 + 0x340));
  if ((lVar4 != 0) &&
     (plVar5 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_2ae7890
                                 (lVar4,uVar2,0), plVar5 != (long *)0x0)) {
    iVar3 = (**(code **)(*plVar5 + 0x198))(plVar5,*(undefined8 *)(*plVar5 + 0x1a0));
    if (iVar3 != 0) {
      lVar4 = *param_1;
      uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_060763d8) {
            puVar6 = (undefined8 *)(lVar4 + (long)(*piVar8 + 0x10) * 0x10 + 0x138);
            goto LAB_0381a884;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_060763d8,0x10);
LAB_0381a884:
      (*(code *)*puVar6)(param_1,1,puVar6[1]);
      uVar2 = *(undefined4 *)((long)param_1 + 0x4c);
      if ((*(uint *)(param_1 + 9) & 0xff) == 0) {
        uVar2 = 0xffffffff;
      }
                    /* WARNING: Could not recover jumptable at 0x0381a8b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x198))(param_1,uVar2,*(undefined8 *)(*param_1 + 0x1a0));
      return;
    }
    if (param_1[8] != 0) {
      *(undefined1 *)(param_1[8] + 0x11) = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

