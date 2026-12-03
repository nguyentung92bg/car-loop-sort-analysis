/* IL2CPP: _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolder$$OnMatchVehicles
void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder__OnMatchVehicles (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029d7928) */
/* IL2CPP: _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolder$$OnMatchVehicles
   void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder__OnMatchVehicles
   (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder__OnMatchVehicles_28d761c
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  int *piVar7;
  long lVar8;
  undefined8 uVar9;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d62c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_060716a8);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071870);
    FUN_028c25b8(PTR_DAT_06071ae8);
    FUN_028c25b8(PTR_DAT_06071af0);
    bRam000000000646d62c = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(param_3,0);
  puVar1 = PTR_DAT_06071af0;
  if ((uVar3 & 1) == 0) {
    return;
  }
  lVar4 = *(long *)PTR_DAT_06071af0;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  lVar8 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
  if (lVar8 == 0) {
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    uVar9 = **(undefined8 **)(lVar4 + 0xb8);
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071870);
    System_Predicate_object____ctor_3873ed0(lVar8,uVar9,*(undefined8 *)PTR_DAT_06071ae8,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar5 = lVar8;
    thunk_FUN_028d9024(plVar5,lVar8);
  }
  if ((param_3 == 0) ||
     (plVar5 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnits_2b648b0
                                 (param_3,lVar8,0), plVar5 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar4 = *plVar5;
  uVar3 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar3 != 0) {
    piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060716a0) {
        puVar6 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_029d77bc;
      }
      uVar3 = uVar3 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar3 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060716a0,0);
LAB_029d77bc:
  plVar5 = (long *)(*(code *)*puVar6)(plVar5,puVar6[1]);
  puVar2 = PTR_DAT_060716a8;
  puVar1 = PTR_DAT_0606e130;
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar4 = *plVar5;
    uVar3 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar3 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
          puVar6 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_029d782c;
        }
        uVar3 = uVar3 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar3 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar1,0);
LAB_029d782c:
    uVar3 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    if ((uVar3 & 1) == 0) break;
    lVar4 = *plVar5;
    uVar3 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar3 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
          puVar6 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_029d7888;
        }
        uVar3 = uVar3 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar3 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,0);
LAB_029d7888:
    uVar9 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder__OnGameUnitEnteredConveyor_28d6f84
              (param_1,uVar9);
  } while( true );
  if (plVar5 != (long *)0x0) {
    lVar4 = *plVar5;
    uVar3 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar3 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0606da20) {
          puVar6 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_029d7900;
        }
        uVar3 = uVar3 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar3 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_0606da20,0);
LAB_029d7900:
    (*(code *)*puVar6)(plVar5,puVar6[1]);
  }
  return;
}

