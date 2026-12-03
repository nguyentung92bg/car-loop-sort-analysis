/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$BindBoxToCell
void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__BindBoxToCell (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, int32_t cellIndex, _Project_Scripts_Gameplay_Items_Holder_Holder_o* box, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$BindBoxToCell
   void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__BindBoxToCell
   (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, int32_t cellIndex,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* box, const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__BindBoxToCell_2925c34
               (long param_1,int param_2,undefined8 param_3)

{
  ulong *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  
  if ((bRam000000000646d925 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060736c8);
    FUN_028c25b8(PTR_DAT_060736d0);
    FUN_028c25b8(PTR_DAT_060734d0);
    FUN_028c25b8(PTR_DAT_060734d8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d925 = 1;
  }
  puVar7 = PTR_DAT_0606d8f8;
  lVar8 = *(long *)(param_1 + 0x48);
  if (lVar8 != 0) {
    iVar6 = *(int *)(lVar8 + 0x18) + -1;
    if (param_2 <= iVar6) {
      iVar6 = param_2;
    }
    iVar2 = 0;
    if (-1 < param_2) {
      iVar2 = iVar6;
    }
    lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                      (lVar8,iVar2,*(undefined8 *)PTR_DAT_060734d8);
    if (*(int *)(*(long *)puVar7 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar7);
    }
    uVar9 = UnityEngine_Object__op_Inequality_58688bc(param_3,0,0);
    if ((uVar9 & 1) != 0) {
      if ((lVar8 != 0) && (*(long *)(lVar8 + 0x28) != 0)) {
        uVar9 = System_Collections_Generic_List_object___Contains_35b3b80
                          (*(long *)(lVar8 + 0x28),param_3,*(undefined8 *)PTR_DAT_060736d0);
        puVar7 = PTR_DAT_060736c8;
        if ((uVar9 & 1) != 0) {
          return;
        }
        lVar10 = *(long *)(lVar8 + 0x28);
        if (lVar10 != 0) {
          lVar11 = *(long *)(lVar10 + 0x10);
          lVar13 = *(long *)PTR_DAT_060736c8;
          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
          if (lVar11 != 0) {
            uVar3 = *(uint *)(lVar10 + 0x18);
            if (uVar3 < *(uint *)(lVar11 + 0x18)) {
              *(uint *)(lVar10 + 0x18) = uVar3 + 1;
              puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar3 * 8 + 0x20);
              *puVar12 = param_3;
              thunk_FUN_028d9024(puVar12,param_3);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar10,param_3,
                         *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
            }
            lVar8 = *(long *)(lVar8 + 0x30);
            if (lVar8 != 0) {
                    /* try { // try from 02a25dac to 02b25e4b has its CatchHandler @ 02a25dac
                       catch(type#1 @ 00000000) { ... } // from try @ 02a25dac with catch @ 02a25dac
                       catch(type#1 @ 00000000) { ... } // from try @ 02a25e50 with catch @ 02a25dac
                        */
              lVar10 = *(long *)(lVar8 + 0x10);
              lVar11 = *(long *)puVar7;
              *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
              if (lVar10 != 0) {
                uVar3 = *(uint *)(lVar8 + 0x18);
                if (uVar3 < *(uint *)(lVar10 + 0x18)) {
                  *(uint *)(lVar8 + 0x18) = uVar3 + 1;
                  puVar12 = (undefined8 *)(lVar10 + (long)(int)uVar3 * 8 + 0x20);
                  *puVar12 = param_3;
                }
                else {
                  uVar3 = *(uint *)(lVar8 + 0x18);
                  System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                            (lVar8,uVar3 + 1,
                             *(undefined8 *)
                              (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar11 + 0x20) +
                                                                      0xc0) + 0x70) + 0x20) + 0xc0)
                              + 0x78));
                  lVar10 = *(long *)(lVar8 + 0x10);
                  *(uint *)(lVar8 + 0x18) = uVar3 + 1;
                  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                  if (*(uint *)(lVar10 + 0x18) <= uVar3) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c2854();
                  }
                  puVar12 = (undefined8 *)(lVar10 + (long)(int)uVar3 * 8 + 0x20);
                  *puVar12 = param_3;
                }
                if (iRam0000000006698fc8 != 0) {
                  puVar1 = (ulong *)(((ulong)puVar12 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                  do {
                    cVar4 = '\x01';
                    bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                    if (bVar5) {
                      *puVar1 = *puVar1 | 1L << ((ulong)puVar12 >> 0xc & 0x3f);
                      cVar4 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar4 != '\0');
                }
                return;
              }
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

