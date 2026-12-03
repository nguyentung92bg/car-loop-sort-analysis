/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.Interfaces.ITutorial$$CompleteCommand
void _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial__CompleteCommand (_GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.Interfaces.ITutorial$$CompleteCommand
   void _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial__CompleteCommand
   (_GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial__CompleteCommand_29b7100
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_060763d8;
  if ((bRam000000000646de84 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060763d8);
    bRam000000000646de84 = 1;
  }
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
        goto LAB_02ab7184;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,3);
LAB_02ab7184:
  plVar3 = (long *)(*(code *)*puVar2)(param_1,puVar2[1]);
  if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02ab71a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400));
    return;
  }
  return;
}

