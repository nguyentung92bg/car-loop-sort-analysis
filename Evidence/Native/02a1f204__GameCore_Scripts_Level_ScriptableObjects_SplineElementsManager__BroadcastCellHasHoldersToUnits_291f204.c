/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$BroadcastCellHasHoldersToUnits
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__BroadcastCellHasHoldersToUnits (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$BroadcastCellHasHoldersToUnits
   void 
   _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__BroadcastCellHasHoldersToUnits
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__BroadcastCellHasHoldersToUnits_291f204
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  int *piVar9;
  int iVar10;
  
  if ((bRam000000000646d8fb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073460);
    FUN_028c25b8(PTR_DAT_060734b0);
    FUN_028c25b8(PTR_DAT_060734b8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d8fb = 1;
  }
  puVar3 = PTR_DAT_060734b8;
  puVar2 = PTR_DAT_06073460;
  puVar1 = PTR_DAT_0606d8f8;
  lVar4 = *(long *)(param_1 + 0x20);
  if (lVar4 != 0) {
    iVar10 = 0;
    do {
      if (*(int *)(lVar4 + 0x18) <= iVar10) {
        return;
      }
      uVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar4,iVar10,*(undefined8 *)puVar3);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar6 = UnityEngine_Object__op_Inequality_58688bc(uVar5,0,0);
      if ((uVar6 & 1) != 0) {
        if (((*(long *)(param_1 + 0x20) == 0) ||
            (lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                               (*(long *)(param_1 + 0x20),iVar10,*(undefined8 *)puVar3), lVar4 == 0)
            ) || (plVar7 = (long *)_Project_Scripts_Gameplay_Items_Vehicle__get_HolderItem_2b66974
                                             (lVar4,0), plVar7 == (long *)0x0)) break;
        lVar4 = *plVar7;
        uVar5 = *(undefined8 *)(param_1 + 0x70);
        uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar6 != 0) {
          piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
              puVar8 = (undefined8 *)(lVar4 + (long)(*piVar9 + 0xf) * 0x10 + 0x138);
              goto LAB_02a1f340;
            }
            uVar6 = uVar6 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar6 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar2,0xf);
LAB_02a1f340:
        (*(code *)*puVar8)(plVar7,uVar5,puVar8[1]);
      }
      lVar4 = *(long *)(param_1 + 0x20);
      iVar10 = iVar10 + 1;
    } while (lVar4 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

