/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$SetEdgeIndex
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__SetEdgeIndex (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, int32_t edgeIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$SetEdgeIndex
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__SetEdgeIndex
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, int32_t edgeIndex, const MethodInfo* method);
    */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__SetEdgeIndex_291cbd8
               (long param_1,long *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  
  if ((bRam000000000646d8f0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073440);
    FUN_028c25b8(PTR_DAT_06073448);
    bRam000000000646d8f0 = 1;
  }
  if (param_2 != (long *)0x0) {
    iVar4 = (**(code **)(*param_2 + 600))(param_2,*(undefined8 *)(*param_2 + 0x260));
    puVar3 = PTR_DAT_06073448;
    if (0 < iVar4) {
      iVar4 = 0;
      do {
        lVar6 = *(long *)(param_1 + 0x38);
        if (lVar6 == 0) goto LAB_02a1ccb4;
        iVar5 = *(int *)(lVar6 + 0x18);
        iVar1 = 0;
        if (iVar5 != 0) {
          iVar1 = (param_3 + iVar4) / iVar5;
        }
        iVar1 = ((param_3 + iVar4) - iVar1 * iVar5) + iVar5;
        iVar2 = 0;
        if (iVar5 != 0) {
          iVar2 = iVar1 / iVar5;
        }
        lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar6,iVar1 - iVar2 * iVar5,*(undefined8 *)puVar3);
        if (lVar6 == 0) goto LAB_02a1ccb4;
        *(long *)(lVar6 + 0x20) = (long)param_2;
        thunk_FUN_028d9024((long *)(lVar6 + 0x20),param_2);
        iVar4 = iVar4 + 1;
        iVar5 = (**(code **)(*param_2 + 600))(param_2,*(undefined8 *)(*param_2 + 0x260));
      } while (iVar4 < iVar5);
    }
    return;
  }
LAB_02a1ccb4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

