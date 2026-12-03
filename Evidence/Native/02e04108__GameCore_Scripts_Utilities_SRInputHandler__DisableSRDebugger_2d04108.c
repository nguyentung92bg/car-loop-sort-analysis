/* IL2CPP: _GameCore.Scripts.Utilities.SRInputHandler$$DisableSRDebugger
void _GameCore_Scripts_Utilities_SRInputHandler__DisableSRDebugger (_GameCore_Scripts_Utilities_SRInputHandler_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.SRInputHandler$$DisableSRDebugger
   void _GameCore_Scripts_Utilities_SRInputHandler__DisableSRDebugger
   (_GameCore_Scripts_Utilities_SRInputHandler_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_SRInputHandler__DisableSRDebugger_2d04108(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  
  if ((bRam000000000646fae7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089818);
    FUN_028c25b8(PTR_DAT_06089820);
    bRam000000000646fae7 = 1;
  }
  lVar3 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_GameObject__SetActive_5868b78(lVar3,0,0);
  puVar2 = PTR_DAT_06089820;
  if (*(int *)(*(long *)PTR_DAT_06089820 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar3 = SRDebug__get_Instance_510bc90(0);
  if (lVar3 != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    plVar4 = (long *)SRDebug__get_Instance_510bc90(0);
    puVar1 = PTR_DAT_06089818;
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar3 = *plVar4;
    uVar7 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_06089818) {
          puVar5 = (undefined8 *)(lVar3 + (long)(*piVar8 + 1) * 0x10 + 0x138);
          goto LAB_02e041f8;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_06089818,1);
LAB_02e041f8:
    uVar7 = (*(code *)*puVar5)(plVar4,puVar5[1]);
    if ((uVar7 & 1) != 0) {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      plVar4 = (long *)SRDebug__get_Instance_510bc90(0);
      if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar6 = *plVar4;
      lVar3 = *(long *)puVar1;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == lVar3) {
            puVar5 = (undefined8 *)(lVar6 + (long)(*piVar8 + 0xd) * 0x10 + 0x138);
            goto LAB_02e04278;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,lVar3,0xd);
LAB_02e04278:
      (*(code *)*puVar5)(plVar4,puVar5[1]);
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    plVar4 = (long *)SRDebug__get_Instance_510bc90(0);
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar6 = *plVar4;
    lVar3 = *(long *)puVar1;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == lVar3) {
          puVar5 = (undefined8 *)(lVar6 + (long)(*piVar8 + 3) * 0x10 + 0x138);
          goto LAB_02e042f4;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,lVar3,3);
LAB_02e042f4:
    (*(code *)*puVar5)(plVar4,0,puVar5[1]);
  }
  return;
}

