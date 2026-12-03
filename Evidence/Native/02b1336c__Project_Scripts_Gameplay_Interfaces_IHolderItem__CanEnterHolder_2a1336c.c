/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IHolderItem$$CanEnterHolder
bool _Project_Scripts_Gameplay_Interfaces_IHolderItem__CanEnterHolder (_Project_Scripts_Gameplay_Interfaces_IHolderItem_o* __this, int32_t holderCellIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IHolderItem$$CanEnterHolder
   bool _Project_Scripts_Gameplay_Interfaces_IHolderItem__CanEnterHolder
   (_Project_Scripts_Gameplay_Interfaces_IHolderItem_o* __this, int32_t holderCellIndex, const
   MethodInfo* method); */

bool _Project_Scripts_Gameplay_Interfaces_IHolderItem__CanEnterHolder_2a1336c
               (long *param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  
  puVar2 = PTR_DAT_06073460;
  if ((bRam000000000646e1c0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073460);
    FUN_028c25b8(PTR_DAT_06072248);
    bRam000000000646e1c0 = 1;
  }
  lVar7 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
        puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 6) * 0x10 + 0x138);
        goto LAB_02b13404;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,6);
LAB_02b13404:
  iVar3 = (*(code *)*puVar5)(param_1,puVar5[1]);
  if (-1 < iVar3) {
    lVar7 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
          puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 8) * 0x10 + 0x138);
          goto LAB_02b13464;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,8);
LAB_02b13464:
    uVar8 = (*(code *)*puVar5)(param_1,puVar5[1]);
    puVar1 = PTR_DAT_06072248;
    if ((uVar8 & 1) == 0) {
      plVar6 = (long *)thunk_FUN_0287a254(param_1,*(undefined8 *)PTR_DAT_06072248);
      if (plVar6 != (long *)0x0) {
        lVar7 = *plVar6;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
              puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 6) * 0x10 + 0x138);
              goto LAB_02b134e8;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,6);
LAB_02b134e8:
        iVar3 = (*(code *)*puVar5)(plVar6,puVar5[1]);
        lVar7 = *param_1;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
              puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 6) * 0x10 + 0x138);
              goto LAB_02b13548;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,6);
LAB_02b13548:
        iVar4 = (*(code *)*puVar5)(param_1,puVar5[1]);
        if (iVar3 != iVar4) {
          lVar7 = *param_1;
          uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
                puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 9) * 0x10 + 0x138);
                goto LAB_02b13614;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,9);
LAB_02b13614:
          (*(code *)*puVar5)(param_1,1,puVar5[1]);
          return true;
        }
      }
      lVar7 = *param_1;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 6) * 0x10 + 0x138);
            goto LAB_02b135ec;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,6);
LAB_02b135ec:
      iVar3 = (*(code *)*puVar5)(param_1,puVar5[1]);
      return iVar3 != param_2;
    }
  }
  return true;
}

