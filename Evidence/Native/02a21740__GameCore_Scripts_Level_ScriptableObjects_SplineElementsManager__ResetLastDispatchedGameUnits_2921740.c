/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$ResetLastDispatchedGameUnits
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__ResetLastDispatchedGameUnits (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$ResetLastDispatchedGameUnits
   void 
   _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__ResetLastDispatchedGameUnits
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__ResetLastDispatchedGameUnits_2921740
               (long param_1)

{
  int iVar1;
  long lVar2;
  
  if ((bRam000000000646d912 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073400);
    bRam000000000646d912 = 1;
  }
  *(undefined8 *)(param_1 + 0x90) = 0;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x90),0);
  lVar2 = *(long *)(param_1 + 0x98);
  if (lVar2 != 0) {
    iVar1 = *(int *)(lVar2 + 0x18);
    *(undefined4 *)(lVar2 + 0x18) = 0;
    *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar2 + 0x10),0,iVar1,0);
    }
    *(undefined4 *)(param_1 + 0xa0) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

