/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$ContainsUnit
bool _Project_Scripts_Gameplay_Items_Holder_Holder__ContainsUnit (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, System_Predicate_GameUnit__o* filter, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c6c194) */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$ContainsUnit
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__ContainsUnit
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, System_Predicate_GameUnit__o* filter,
   const MethodInfo* method); */

uint _Project_Scripts_Gameplay_Items_Holder_Holder__ContainsUnit_2b6bf38
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  
  if ((bRam000000000646ecf5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_060716a8);
    FUN_028c25b8(PTR_DAT_0606e130);
    bRam000000000646ecf5 = 1;
  }
  plVar5 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnits_2b648b0(param_1,0)
  ;
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar8 = *plVar5;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060716a0) {
        puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_02c6bffc;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060716a0,0);
LAB_02c6bffc:
  puVar1 = PTR_DAT_0606da20;
  plVar5 = (long *)(*(code *)*puVar6)(plVar5,puVar6[1]);
  puVar3 = PTR_DAT_060716a8;
  puVar2 = PTR_DAT_0606e130;
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar8 = *plVar5;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
          puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02c6c074;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,0);
LAB_02c6c074:
    uVar4 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    if ((uVar4 & 1) == 0) {
      uVar4 = 0;
      break;
    }
    lVar8 = *plVar5;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
          puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02c6c0d4;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar3,0);
LAB_02c6c0d4:
    uVar7 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c(uVar7,uVar7);
    }
    uVar9 = (**(code **)(param_2 + 0x18))
                      (*(undefined8 *)(param_2 + 0x40),uVar7,*(undefined8 *)(param_2 + 0x28));
  } while ((uVar9 & 1) == 0);
  if (plVar5 != (long *)0x0) {
    lVar8 = *plVar5;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
          puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02c6c160;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar1,0);
LAB_02c6c160:
    (*(code *)*puVar6)(plVar5,puVar6[1]);
  }
  return uVar4 & 1;
}

