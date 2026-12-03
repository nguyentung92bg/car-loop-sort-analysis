/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IHolderItem$$SetOriginHolderCellIndex
void _Project_Scripts_Gameplay_Interfaces_IHolderItem__SetOriginHolderCellIndex (_Project_Scripts_Gameplay_Interfaces_IHolderItem_o* __this, int32_t cellIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IHolderItem$$SetOriginHolderCellIndex
   void _Project_Scripts_Gameplay_Interfaces_IHolderItem__SetOriginHolderCellIndex
   (_Project_Scripts_Gameplay_Interfaces_IHolderItem_o* __this, int32_t cellIndex, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Interfaces_IHolderItem__SetOriginHolderCellIndex_2a136e4
               (long *param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  
  puVar2 = PTR_DAT_06073460;
  if ((bRam000000000646e1c2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073460);
    FUN_028c25b8(PTR_DAT_06072248);
    bRam000000000646e1c2 = 1;
  }
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 7) * 0x10 + 0x138);
        goto LAB_02b1377c;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,7);
LAB_02b1377c:
  puVar1 = PTR_DAT_06072248;
  (*(code *)*puVar3)(param_1,param_2,puVar3[1]);
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 9) * 0x10 + 0x138);
        goto LAB_02b137e4;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,9);
LAB_02b137e4:
  (*(code *)*puVar3)(param_1,0,puVar3[1]);
  lVar5 = thunk_FUN_0287a254(param_1,*(undefined8 *)puVar1);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar8 = *(long *)puVar1;
  plVar4 = (long *)thunk_FUN_0287a254(param_1,lVar8);
  lVar5 = *plVar4;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == lVar8) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 9) * 0x10 + 0x138);
        goto LAB_02b13868;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(plVar4,lVar8,9);
LAB_02b13868:
  (*(code *)*puVar3)(plVar4,param_2,puVar3[1]);
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0xb) * 0x10 + 0x138);
        goto LAB_02b138c8;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0xb);
LAB_02b138c8:
                    /* WARNING: Could not recover jumptable at 0x02b138e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(param_1,1,puVar3[1]);
  return;
}

