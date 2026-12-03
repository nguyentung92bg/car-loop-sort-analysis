/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IConnectedGameUnitState$$GetConnectedGroupCount
int32_t _Project_Scripts_Gameplay_Interfaces_IConnectedGameUnitState__GetConnectedGroupCount (_Project_Scripts_Gameplay_Interfaces_IConnectedGameUnitState_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b13090) */
/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IConnectedGameUnitState$$GetConnectedGroupCount
   int32_t _Project_Scripts_Gameplay_Interfaces_IConnectedGameUnitState__GetConnectedGroupCount
   (_Project_Scripts_Gameplay_Interfaces_IConnectedGameUnitState_o* __this, const MethodInfo*
   method); */

int _Project_Scripts_Gameplay_Interfaces_IConnectedGameUnitState__GetConnectedGroupCount_2a12dd0
              (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  int iVar9;
  long lVar10;
  
  puVar1 = PTR_DAT_06079b20;
  if ((bRam000000000646e1bd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079b20);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_060716a8);
    FUN_028c25b8(PTR_DAT_0606e130);
    bRam000000000646e1bd = 1;
  }
  lVar10 = *(long *)puVar1;
  lVar6 = *param_1;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)(lVar10 + 0x20)) {
        lVar6 = lVar6 + (long)(int)(*piVar8 + (uint)*(ushort *)(lVar10 + 0x50)) * 0x10 + 0x138;
        goto LAB_02b12e8c;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  lVar6 = FUN_028afe54(param_1);
LAB_02b12e8c:
  lVar6 = thunk_FUN_02863270(*(undefined8 *)(lVar6 + 8),lVar10);
  plVar4 = (long *)(**(code **)(lVar6 + 8))(param_1,lVar6);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = *plVar4;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_060716a0) {
        puVar5 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
        goto LAB_02b12f04;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_060716a0,0);
LAB_02b12f04:
  puVar1 = PTR_DAT_0606da20;
  plVar4 = (long *)(*(code *)*puVar5)(plVar4,puVar5[1]);
  puVar3 = PTR_DAT_060716a8;
  puVar2 = PTR_DAT_0606e130;
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar9 = 0;
  do {
    lVar6 = *plVar4;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
          puVar5 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_02b12f80;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar2,0);
LAB_02b12f80:
    uVar7 = (*(code *)*puVar5)(plVar4,puVar5[1]);
    if ((uVar7 & 1) == 0) {
      if (plVar4 == (long *)0x0) {
        return iVar9;
      }
      lVar6 = *plVar4;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 == 0) goto LAB_02b13040;
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      break;
    }
    lVar6 = *plVar4;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar3) {
          puVar5 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_02b12fdc;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar3,0);
LAB_02b12fdc:
    lVar6 = (*(code *)*puVar5)(plVar4,puVar5[1]);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar6 = _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__GetHolder_2c8139c
                      (*(undefined8 *)(lVar6 + 0x58),0);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar9 = *(int *)(lVar6 + 0x20) + iVar9;
  } while( true );
  while( true ) {
    uVar7 = uVar7 - 1;
    piVar8 = piVar8 + 4;
    if (uVar7 == 0) break;
    if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
      puVar5 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
      goto LAB_02b1305c;
    }
  }
LAB_02b13040:
  puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar1,0);
LAB_02b1305c:
  (*(code *)*puVar5)(plVar4,puVar5[1]);
  return iVar9;
}

