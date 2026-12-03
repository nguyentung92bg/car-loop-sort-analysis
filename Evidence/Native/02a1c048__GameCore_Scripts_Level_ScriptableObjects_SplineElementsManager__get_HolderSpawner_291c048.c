/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$get_HolderSpawner
_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_HolderSpawner (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$get_HolderSpawner
   _GameCore_Scripts_Controllers_LegoController_HolderSpawner_o*
   _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_HolderSpawner
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_HolderSpawner_291c048(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646d8e4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d8e4 = 1;
  }
  if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
      (lVar2 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar2 != 0)) &&
     (lVar2 = *(long *)(lVar2 + 0x40), lVar2 != 0)) {
    return *(undefined8 *)(lVar2 + 0x30);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

