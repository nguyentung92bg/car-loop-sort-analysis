/* IL2CPP: _GameCore.Modules.Economy.Scripts.Tracking.ChangeData$$.ctor
void _GameCore_Modules_Economy_Scripts_Tracking_ChangeData___ctor (_GameCore_Modules_Economy_Scripts_Tracking_ChangeData_o* __this, int32_t source, System_Collections_Generic_List_InventoryItemChangeInfo__o* inventoryChanges, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0369da1c) */
/* WARNING: Removing unreachable block (ram,0x0369da64) */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.Tracking.ChangeData$$.ctor
   void _GameCore_Modules_Economy_Scripts_Tracking_ChangeData___ctor
   (_GameCore_Modules_Economy_Scripts_Tracking_ChangeData_o* __this, int32_t source,
   System_Collections_Generic_List_InventoryItemChangeInfo__o* inventoryChanges, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Tracking_ChangeData___ctor_2ba18c8
               (long param_1,undefined4 param_2,long *param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long *plVar12;
  uint uVar13;
  undefined1 auStack_70 [48];
  
  puVar3 = PTR_DAT_06081010;
  puVar2 = PTR_DAT_06081008;
  if ((bRam000000000646eedf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081018);
    FUN_028c25b8(PTR_DAT_06081010);
    FUN_028c25b8(PTR_DAT_06081008);
    bRam000000000646eedf = 1;
  }
  System_Object___ctor_4ef61b4(param_1,0);
  *(undefined4 *)(param_1 + 0x10) = param_2;
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_InventoryItemChangeInfo____ctor_359b840
            (lVar5,*(undefined8 *)puVar3);
  plVar12 = (long *)(param_1 + 0x18);
  *plVar12 = lVar5;
  thunk_FUN_028d9024(plVar12,lVar5);
  plVar12 = (long *)*plVar12;
  if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar13 = *(uint *)(plVar12 + 3);
  lVar5 = *(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_06081018 + 0x20) + 0xc0) + 0x90);
  if ((bRam0000000006471817 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0606e130);
    bRam0000000006471817 = 1;
  }
  if (param_3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(6,0);
  }
  if (*(uint *)(plVar12 + 3) < uVar13) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194(0);
  }
  lVar8 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x28);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_028afd50(lVar8);
  }
  plVar6 = (long *)thunk_FUN_0287a254(param_3,lVar8);
  if (plVar6 == (long *)0x0) {
    if ((int)uVar13 < (int)plVar12[3]) {
      if (param_3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar8 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x20);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_028afd50(lVar8);
      }
      lVar9 = *param_3;
      uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == lVar8) {
            puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
            goto LAB_0369d878;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(param_3,lVar8,0);
LAB_0369d878:
      plVar6 = (long *)(*(code *)*puVar7)(param_3,puVar7[1]);
      puVar2 = PTR_DAT_0606e130;
      if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      do {
        lVar8 = *plVar6;
        uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
              puVar7 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_0369d8e0;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar2,0);
LAB_0369d8e0:
        uVar10 = (*(code *)*puVar7)(plVar6,puVar7[1]);
        if ((uVar10 & 1) == 0) goto LAB_0369d9a4;
        lVar8 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x148);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_028afd50(lVar8);
        }
        lVar9 = *plVar6;
        uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar8) {
              puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_0369d958;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar6,lVar8,0);
LAB_0369d958:
        (*(code *)*puVar7)(auStack_70,plVar6,puVar7[1]);
        System_Collections_Generic_List_InventoryItemChangeInfo___Insert_359d320
                  (plVar12,uVar13,auStack_70,
                   *(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x160));
        uVar13 = uVar13 + 1;
      } while( true );
    }
    System_Collections_Generic_List_InventoryItemChangeInfo___AddEnumerable_359e570
              (plVar12,param_3,*(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x40));
  }
  else {
    lVar8 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x28);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_028afd50(lVar8);
    }
    lVar9 = *plVar6;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == lVar8) {
          puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_0369d738;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,lVar8,0);
LAB_0369d738:
    iVar4 = (*(code *)*puVar7)(plVar6,puVar7[1]);
    if (0 < iVar4) {
      System_Collections_Generic_List_InventoryItemChangeInfo___EnsureCapacity_359c884
                (plVar12,(int)plVar12[3] + iVar4,
                 *(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x78));
      iVar1 = (int)plVar12[3] - uVar13;
      if (iVar1 != 0 && (int)uVar13 <= (int)plVar12[3]) {
        System_Array__Copy_4ed5c64(plVar12[2],uVar13,plVar12[2],iVar4 + uVar13,iVar1,0);
      }
      if (plVar12 == plVar6) {
        System_Array__Copy_4ed5c64(plVar12[2],0,plVar12[2],uVar13,uVar13,0);
        System_Array__Copy_4ed5c64
                  (plVar12[2],iVar4 + uVar13,plVar12[2],uVar13 << 1,(int)plVar12[3] - uVar13,0);
      }
      else {
        lVar8 = plVar12[2];
        lVar5 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x28);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_028afd50(lVar5);
        }
        lVar9 = *plVar6;
        uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar5) {
              puVar7 = (undefined8 *)(lVar9 + (long)(*piVar11 + 5) * 0x10 + 0x138);
              goto LAB_0369d848;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar6,lVar5,5);
LAB_0369d848:
        (*(code *)*puVar7)(plVar6,lVar8,uVar13,puVar7[1]);
      }
      *(int *)(plVar12 + 3) = (int)plVar12[3] + iVar4;
    }
  }
LAB_0369da38:
  *(int *)((long)plVar12 + 0x1c) = *(int *)((long)plVar12 + 0x1c) + 1;
  return;
LAB_0369d9a4:
  if (plVar6 != (long *)0x0) {
    lVar5 = *plVar6;
    uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_0606da20) {
          puVar7 = (undefined8 *)(lVar5 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_0369da04;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_0606da20,0);
LAB_0369da04:
    (*(code *)*puVar7)(plVar6,puVar7[1]);
  }
  goto LAB_0369da38;
}

