/* IL2CPP: _GameCore.Scripts.Utilities.SRInputHandler$$EnableSRDebugger
void _GameCore_Scripts_Utilities_SRInputHandler__EnableSRDebugger (_GameCore_Scripts_Utilities_SRInputHandler_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.SRInputHandler$$EnableSRDebugger
   void _GameCore_Scripts_Utilities_SRInputHandler__EnableSRDebugger
   (_GameCore_Scripts_Utilities_SRInputHandler_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_SRInputHandler__EnableSRDebugger_2d043ac(void)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_06089820;
  if ((bRam000000000646fae6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089818);
    FUN_028c25b8(PTR_DAT_06089820);
    bRam000000000646fae6 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = SRDebug__get_Instance_510bc90(0);
  if (lVar2 != 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    plVar3 = (long *)SRDebug__get_Instance_510bc90(0);
    if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar2 = *plVar3;
    uVar5 = (ulong)*(ushort *)(lVar2 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06089818) {
          puVar4 = (undefined8 *)(lVar2 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_02e0447c;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_06089818,3);
LAB_02e0447c:
    (*(code *)*puVar4)(plVar3,1,puVar4[1]);
  }
  return;
}

