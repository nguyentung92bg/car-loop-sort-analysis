/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$get_SplineGrid
_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$get_SplineGrid
   _GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o*
   _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid_291c0ac(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646d8e5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d8e5 = 1;
  }
                    /* try { // try from 02a1c0f8 to 02b1c153 has its CatchHandler @ 02a1ba74 */
  if ((((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
       (lVar2 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar2 != 0)) &&
      (lVar2 = *(long *)(lVar2 + 0x40), lVar2 != 0)) &&
     (lVar2 = *(long *)(lVar2 + 0x28), lVar2 != 0)) {
    return *(undefined8 *)(lVar2 + 0x30);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

