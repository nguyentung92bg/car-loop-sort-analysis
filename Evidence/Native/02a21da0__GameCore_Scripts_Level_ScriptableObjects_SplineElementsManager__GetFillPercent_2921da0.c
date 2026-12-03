/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$GetFillPercent
float _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__GetFillPercent (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$GetFillPercent
   float _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__GetFillPercent
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo*
   method); */

float _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__GetFillPercent_2921da0
                (long param_1)

{
  if ((bRam000000000646d90b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060734b0);
    bRam000000000646d90b = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    return (float)*(int *)(*(long *)(param_1 + 0x20) + 0x18) / (float)*(int *)(param_1 + 0x54);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

