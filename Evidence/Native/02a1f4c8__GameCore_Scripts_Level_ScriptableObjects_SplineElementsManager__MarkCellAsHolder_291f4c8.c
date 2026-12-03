/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$MarkCellAsHolder
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__MarkCellAsHolder (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, int32_t cellIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$MarkCellAsHolder
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__MarkCellAsHolder
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, int32_t cellIndex,
   const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__MarkCellAsHolder_291f4c8
               (long param_1,uint param_2)

{
  long lVar1;
  
  if (((-1 < (int)param_2) && (lVar1 = *(long *)(param_1 + 0x70), lVar1 != 0)) &&
     ((int)param_2 < (int)*(uint *)(lVar1 + 0x18))) {
    if (*(uint *)(lVar1 + 0x18) <= param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(undefined1 *)(lVar1 + (ulong)param_2 + 0x20) = 1;
  }
  return;
}

