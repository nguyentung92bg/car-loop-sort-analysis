/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$IsTransferAllowedByType
bool _Project_Scripts_Gameplay_Items_Holder_Holder__IsTransferAllowedByType (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t transferType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c6d3b8) */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$IsTransferAllowedByType
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__IsTransferAllowedByType
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t transferType, const MethodInfo*
   method); */

undefined4
_Project_Scripts_Gameplay_Items_Holder_Holder__IsTransferAllowedByType_2b6d0c8
          (undefined8 param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  undefined4 uVar12;
  
  if ((bRam000000000646ed0a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fee0);
    FUN_028c25b8(PTR_DAT_0607fee8);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_060716a8);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ed0a = 1;
  }
  plVar7 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetFrontLine_2b6bcf0(param_1);
  if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar9 = *plVar7;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_060716a0) {
        puVar8 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_02c6d1b4;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_060716a0,0);
LAB_02c6d1b4:
  puVar2 = PTR_DAT_0606da20;
  plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
  puVar6 = PTR_DAT_0607fee8;
  puVar5 = PTR_DAT_0607fee0;
  puVar4 = PTR_DAT_060716a8;
  puVar3 = PTR_DAT_0606e130;
  puVar1 = PTR_DAT_0606d8f8;
  if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02c6d1f8:
  do {
    do {
      do {
        lVar9 = *plVar7;
        uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
              puVar8 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_02c6d244;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar3,0);
LAB_02c6d244:
        uVar10 = (*(code *)*puVar8)(plVar7,puVar8[1]);
        if ((uVar10 & 1) == 0) {
          uVar12 = 1;
          goto joined_r0x02c6d328;
        }
        lVar9 = *plVar7;
        uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar4) {
              puVar8 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_02c6d2a0;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar4,0);
LAB_02c6d2a0:
        lVar9 = (*(code *)*puVar8)(plVar7,puVar8[1]);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar10 = UnityEngine_Object__op_Inequality_58688bc(lVar9,0,0);
      } while ((uVar10 & 1) == 0);
      if (param_2 == 4) {
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar10 = _Project_Scripts_Gameplay_Items_GameUnit__HasState_object__3156ca8
                           (lVar9,*(undefined8 *)puVar6);
        if ((uVar10 & 1) != 0) goto LAB_02c6d310;
        goto LAB_02c6d1f8;
      }
    } while (param_2 != 2);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar10 = _Project_Scripts_Gameplay_Items_GameUnit__HasState_object__3156ca8
                       (lVar9,*(undefined8 *)puVar5);
  } while ((uVar10 & 1) == 0);
LAB_02c6d310:
  uVar12 = 0;
joined_r0x02c6d328:
  if (plVar7 != (long *)0x0) {
    lVar9 = *plVar7;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
          puVar8 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_02c6d378;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar2,0);
LAB_02c6d378:
    (*(code *)*puVar8)(plVar7,puVar8[1]);
  }
  return uVar12;
}

