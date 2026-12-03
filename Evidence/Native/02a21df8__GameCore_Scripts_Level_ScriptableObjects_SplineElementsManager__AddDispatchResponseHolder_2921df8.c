/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$AddDispatchResponseHolder
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AddDispatchResponseHolder (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holderController, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$AddDispatchResponseHolder
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AddDispatchResponseHolder
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holderController, const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AddDispatchResponseHolder_2921df8
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  
  if ((bRam000000000646d90d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060736c8);
    FUN_028c25b8(PTR_DAT_060736d0);
    bRam000000000646d90d = 1;
  }
  if (*(long *)(param_1 + 0x78) != 0) {
    uVar5 = System_Collections_Generic_List_object___Contains_35b3b80
                      (*(long *)(param_1 + 0x78),param_2,*(undefined8 *)PTR_DAT_060736d0);
    if ((uVar5 & 1) != 0) {
      return;
    }
    lVar6 = *(long *)(param_1 + 0x78);
    if (lVar6 != 0) {
      lVar7 = *(long *)(lVar6 + 0x10);
      lVar9 = *(long *)PTR_DAT_060736c8;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if (lVar7 != 0) {
        uVar2 = *(uint *)(lVar6 + 0x18);
        if (uVar2 < *(uint *)(lVar7 + 0x18)) {
          *(uint *)(lVar6 + 0x18) = uVar2 + 1;
          puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar2 * 8 + 0x20);
          *puVar8 = param_2;
        }
        else {
          uVar2 = *(uint *)(lVar6 + 0x18);
          System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                    (lVar6,uVar2 + 1,
                     *(undefined8 *)
                      (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) +
                                                    0x70) + 0x20) + 0xc0) + 0x78));
          lVar7 = *(long *)(lVar6 + 0x10);
          *(uint *)(lVar6 + 0x18) = uVar2 + 1;
          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (*(uint *)(lVar7 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar2 * 8 + 0x20);
          *puVar8 = param_2;
        }
        if (iRam0000000006698fc8 != 0) {
          puVar1 = (ulong *)(((ulong)puVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar4) {
              *puVar1 = *puVar1 | 1L << ((ulong)puVar8 >> 0xc & 0x3f);
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

