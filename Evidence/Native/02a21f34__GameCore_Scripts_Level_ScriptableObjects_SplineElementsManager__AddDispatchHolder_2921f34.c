/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$AddDispatchHolder
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AddDispatchHolder (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holderController, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$AddDispatchHolder
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AddDispatchHolder
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holderController, const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AddDispatchHolder_2921f34
               (long param_1,long param_2)

{
  ulong *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  
  if ((bRam000000000646d90f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060736c8);
    FUN_028c25b8(PTR_DAT_06073400);
    FUN_028c25b8(PTR_DAT_060736d0);
    bRam000000000646d90f = 1;
  }
  *(long *)(param_1 + 0x90) = param_2;
  thunk_FUN_028d9024((long *)(param_1 + 0x90),param_2);
  lVar8 = *(long *)(param_1 + 0x98);
  if (lVar8 != 0) {
    iVar2 = *(int *)(lVar8 + 0x18);
    *(undefined4 *)(lVar8 + 0x18) = 0;
    *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
    if (0 < iVar2) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar8 + 0x10),0,iVar2,0);
    }
    if (param_2 != 0) {
      uVar6 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetGameUnitCount_2b6af88(param_2,0,0);
      *(undefined4 *)(param_1 + 0xa0) = uVar6;
      if (*(long *)(param_1 + 0x80) != 0) {
        uVar7 = System_Collections_Generic_List_object___Contains_35b3b80
                          (*(long *)(param_1 + 0x80),param_2,*(undefined8 *)PTR_DAT_060736d0);
        if ((uVar7 & 1) != 0) {
          return;
        }
        lVar8 = *(long *)(param_1 + 0x80);
        if (lVar8 != 0) {
          lVar9 = *(long *)(lVar8 + 0x10);
          lVar11 = *(long *)PTR_DAT_060736c8;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (lVar9 != 0) {
            uVar3 = *(uint *)(lVar8 + 0x18);
            if (uVar3 < *(uint *)(lVar9 + 0x18)) {
              *(uint *)(lVar8 + 0x18) = uVar3 + 1;
              plVar10 = (long *)(lVar9 + (long)(int)uVar3 * 8 + 0x20);
              *plVar10 = param_2;
            }
            else {
              uVar3 = *(uint *)(lVar8 + 0x18);
              System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                        (lVar8,uVar3 + 1,
                         *(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0)
                                                        + 0x70) + 0x20) + 0xc0) + 0x78));
              lVar9 = *(long *)(lVar8 + 0x10);
              *(uint *)(lVar8 + 0x18) = uVar3 + 1;
              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if (*(uint *)(lVar9 + 0x18) <= uVar3) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              plVar10 = (long *)(lVar9 + (long)(int)uVar3 * 8 + 0x20);
              *plVar10 = param_2;
            }
            if (iRam0000000006698fc8 != 0) {
              puVar1 = (ulong *)(((ulong)plVar10 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
              do {
                cVar4 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                if (bVar5) {
                  *puVar1 = *puVar1 | 1L << ((ulong)plVar10 >> 0xc & 0x3f);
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

