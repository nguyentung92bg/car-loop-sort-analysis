/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$RefreshParkedUnits
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__RefreshParkedUnits (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, int32_t count, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x036b4cb4) */
/* WARNING: Removing unreachable block (ram,0x036b4cf8) */
/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$RefreshParkedUnits
   void 
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__RefreshParkedUnits
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, int32_t
   count, const MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__RefreshParkedUnits_2ceae5c
               (long param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long *plVar13;
  uint uVar14;
  
  if ((bRam000000000646fa0b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060891e8);
    FUN_028c25b8(PTR_DAT_060891f0);
    bRam000000000646fa0b = 1;
  }
  if (param_2 < 1) {
    return;
  }
  plVar13 = *(long **)(param_1 + 0x148);
  if (plVar13 == (long *)0x0) {
LAB_02deaee4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar9 = plVar13[3];
  *(undefined4 *)(plVar13 + 3) = 0;
  *(int *)((long)plVar13 + 0x1c) = *(int *)((long)plVar13 + 0x1c) + 1;
  if ((int)lVar9 < 1) {
    plVar4 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnits_2b648b0
                               (param_1,0,0);
  }
  else {
    System_Array__Clear_4ed59b0(plVar13[2],0,(int)lVar9,0);
    plVar13 = *(long **)(param_1 + 0x148);
    plVar4 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnits_2b648b0
                               (param_1,0,0);
    if (plVar13 == (long *)0x0) goto LAB_02deaee4;
  }
  uVar14 = *(uint *)(plVar13 + 3);
  lVar9 = *(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_060891e8 + 0x20) + 0xc0) + 0x90);
  if ((bRam000000000647182f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0606e130);
    bRam000000000647182f = 1;
  }
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(6,0);
  }
  if (*(uint *)(plVar13 + 3) < uVar14) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194(0);
  }
  lVar8 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x28);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_028afd50(lVar8);
  }
  plVar5 = (long *)thunk_FUN_0287a254(plVar4,lVar8);
  if (plVar5 == (long *)0x0) {
    if ((int)uVar14 < (int)plVar13[3]) {
      if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar8 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x20);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_028afd50(lVar8);
      }
      lVar10 = *plVar4;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar8) {
            puVar6 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
            goto LAB_036b4b28;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar4,lVar8,0);
LAB_036b4b28:
      plVar4 = (long *)(*(code *)*puVar6)(plVar4,puVar6[1]);
      puVar2 = PTR_DAT_0606e130;
      if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      do {
        lVar8 = *plVar4;
        uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
              puVar6 = (undefined8 *)(lVar8 + (long)*piVar12 * 0x10 + 0x138);
              goto LAB_036b4b90;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar2,0);
LAB_036b4b90:
        uVar11 = (*(code *)*puVar6)(plVar4,puVar6[1]);
        if ((uVar11 & 1) == 0) goto LAB_036b4c3c;
        lVar8 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x148);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_028afd50(lVar8);
        }
        lVar10 = *plVar4;
        uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == lVar8) {
              puVar6 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
              goto LAB_036b4c08;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(plVar4,lVar8,0);
LAB_036b4c08:
        uVar7 = (*(code *)*puVar6)(plVar4,puVar6[1]);
        System_Collections_Generic_List_object___Insert_35b4640
                  (plVar13,uVar14,uVar7,
                   *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x160));
        uVar14 = uVar14 + 1;
      } while( true );
    }
    System_Collections_Generic_List_object___AddEnumerable_35b567c
              (plVar13,plVar4,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x40));
  }
  else {
    lVar8 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x28);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_028afd50(lVar8);
    }
    lVar10 = *plVar5;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == lVar8) {
          puVar6 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_036b49e8;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,lVar8,0);
LAB_036b49e8:
    iVar3 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    if (0 < iVar3) {
      System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                (plVar13,(int)plVar13[3] + iVar3,
                 *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x78));
      iVar1 = (int)plVar13[3] - uVar14;
      if (iVar1 != 0 && (int)uVar14 <= (int)plVar13[3]) {
        System_Array__Copy_4ed5c64(plVar13[2],uVar14,plVar13[2],iVar3 + uVar14,iVar1,0);
      }
      if (plVar13 == plVar5) {
        System_Array__Copy_4ed5c64(plVar13[2],0,plVar13[2],uVar14,uVar14,0);
        System_Array__Copy_4ed5c64
                  (plVar13[2],iVar3 + uVar14,plVar13[2],uVar14 << 1,(int)plVar13[3] - uVar14,0);
      }
      else {
        lVar8 = plVar13[2];
        lVar9 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x28);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_028afd50(lVar9);
        }
        lVar10 = *plVar5;
        uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == lVar9) {
              puVar6 = (undefined8 *)(lVar10 + (long)(*piVar12 + 5) * 0x10 + 0x138);
              goto LAB_036b4af8;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(plVar5,lVar9,5);
LAB_036b4af8:
        (*(code *)*puVar6)(plVar5,lVar8,uVar14,puVar6[1]);
      }
      *(int *)(plVar13 + 3) = (int)plVar13[3] + iVar3;
    }
  }
  goto LAB_036b4cd0;
LAB_036b4c3c:
  if (plVar4 != (long *)0x0) {
    lVar9 = *plVar4;
    uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_0606da20) {
          puVar6 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_036b4c9c;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0606da20,0);
LAB_036b4c9c:
    (*(code *)*puVar6)(plVar4,puVar6[1]);
  }
LAB_036b4cd0:
  *(int *)((long)plVar13 + 0x1c) = *(int *)((long)plVar13 + 0x1c) + 1;
  return;
}

