/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.Interfaces.ITutorial$$ResetCustomStartIndex
void _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial__ResetCustomStartIndex (_GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.Interfaces.ITutorial$$ResetCustomStartIndex
   void _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial__ResetCustomStartIndex
   (_GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial__ResetCustomStartIndex_29b6fbc
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_060763d8;
  if ((bRam000000000646de82 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060763d8);
    bRam000000000646de82 = 1;
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 6) * 0x10 + 0x138);
        goto LAB_02ab7040;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,6);
LAB_02ab7040:
                    /* WARNING: Could not recover jumptable at 0x02ab7054. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,0,puVar2[1]);
  return;
}

