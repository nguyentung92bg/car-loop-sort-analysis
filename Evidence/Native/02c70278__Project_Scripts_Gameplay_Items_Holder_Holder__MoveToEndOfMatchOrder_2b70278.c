/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$MoveToEndOfMatchOrder
void _Project_Scripts_Gameplay_Items_Holder_Holder__MoveToEndOfMatchOrder (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$MoveToEndOfMatchOrder
   void _Project_Scripts_Gameplay_Items_Holder_Holder__MoveToEndOfMatchOrder
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__MoveToEndOfMatchOrder_2b70278(long param_1)

{
  ulong *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  undefined *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
  lVar12 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineGrid_2b6c98c();
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar3 = *(int *)(param_1 + 0x88);
  if ((bRam000000000646d927 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060736c8,iVar3,param_1,0);
    FUN_028c25b8(PTR_DAT_060734e8);
    FUN_028c25b8(PTR_DAT_060734e0);
    FUN_028c25b8(PTR_DAT_060734d0);
    FUN_028c25b8(PTR_DAT_060734d8);
    FUN_028c25b8(PTR_DAT_06073778);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d927 = 1;
  }
  puVar8 = PTR_DAT_0606d8f8;
  if (*(long *)(lVar12 + 0x48) != 0) {
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar9 = UnityEngine_Object__op_Equality_58695f4(param_1,0,0);
    if ((uVar9 & 1) == 0) {
      lVar12 = *(long *)(lVar12 + 0x48);
      if (lVar12 != 0) {
        iVar7 = *(int *)(lVar12 + 0x18) + -1;
        if (iVar3 <= iVar7) {
          iVar7 = iVar3;
        }
        iVar2 = 0;
        if (-1 < iVar3) {
          iVar2 = iVar7;
        }
        lVar12 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar12,iVar2,*(undefined8 *)PTR_DAT_060734d8);
        if ((lVar12 != 0) && (lVar12 = *(long *)(lVar12 + 0x30), lVar12 != 0)) {
          if (*(int *)(lVar12 + 0x18) < 2) {
            return;
          }
          uVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                             (lVar12,*(int *)(lVar12 + 0x18) + -1,*(undefined8 *)PTR_DAT_06073778);
          if (*(int *)(*(long *)puVar8 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar8);
          }
          uVar9 = UnityEngine_Object__op_Equality_58695f4(uVar10,param_1,0);
          if ((uVar9 & 1) != 0) {
            return;
          }
          uVar9 = System_Collections_Generic_List_object___Remove_35b4ea8
                            (lVar12,param_1,*(undefined8 *)PTR_DAT_060734e8);
          if ((uVar9 & 1) == 0) {
            return;
          }
          lVar13 = *(long *)(lVar12 + 0x10);
          lVar14 = *(long *)PTR_DAT_060736c8;
          *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
          if (lVar13 != 0) {
            uVar4 = *(uint *)(lVar12 + 0x18);
            if (uVar4 < *(uint *)(lVar13 + 0x18)) {
              *(uint *)(lVar12 + 0x18) = uVar4 + 1;
              plVar11 = (long *)(lVar13 + (long)(int)uVar4 * 8 + 0x20);
              *plVar11 = param_1;
            }
            else {
              uVar4 = *(uint *)(lVar12 + 0x18);
              System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                        (lVar12,uVar4 + 1,
                         *(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0)
                                                        + 0x70) + 0x20) + 0xc0) + 0x78));
              lVar13 = *(long *)(lVar12 + 0x10);
              *(uint *)(lVar12 + 0x18) = uVar4 + 1;
              if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if (*(uint *)(lVar13 + 0x18) <= uVar4) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              plVar11 = (long *)(lVar13 + (long)(int)uVar4 * 8 + 0x20);
              *plVar11 = param_1;
            }
            if (iRam0000000006698fc8 != 0) {
              puVar1 = (ulong *)(((ulong)plVar11 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
              do {
                cVar5 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                if (bVar6) {
                  *puVar1 = *puVar1 | 1L << ((ulong)plVar11 >> 0xc & 0x3f);
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
            }
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

