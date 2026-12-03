/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$ReleaseUndoInputLock
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__ReleaseUndoInputLock (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$ReleaseUndoInputLock
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__ReleaseUndoInputLock
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__ReleaseUndoInputLock_29213e8
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  
  puVar4 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d906 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d906 = 1;
  }
  plVar6 = (long *)(param_1 + 0xd8);
  lVar7 = *plVar6;
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Equality_58695f4(lVar7,0,0);
  if ((uVar5 & 1) != 0) {
    return;
  }
  if (*plVar6 != 0) {
    _Project_Scripts_Gameplay_Items_Holder_Holder__RemoveStatus_2b6f2dc(*plVar6,0x40,0);
    *plVar6 = 0;
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)plVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)plVar6 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

