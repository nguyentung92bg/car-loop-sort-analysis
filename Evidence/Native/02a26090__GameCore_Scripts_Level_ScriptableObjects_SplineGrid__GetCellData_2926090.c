/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$GetCellData
_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_SplineCellData_o* _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__GetCellData (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$GetCellData
   _GameCore_Scripts_Level_ScriptableObjects_SplineGrid_SplineCellData_o*
   _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__GetCellData
   (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, int32_t index, const MethodInfo*
   method); */

undefined8
_GameCore_Scripts_Level_ScriptableObjects_SplineGrid__GetCellData_2926090(long param_1,uint param_2)

{
  long lVar1;
  
  if ((bRam000000000646d928 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060734d8);
    bRam000000000646d928 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x48);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(uint *)(lVar1 + 0x18) <= param_2) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,param_2,*(undefined8 *)PTR_DAT_060734d8);
  }
  lVar1 = *(long *)(lVar1 + 0x10);
  if (lVar1 != 0) {
    if (param_2 < *(uint *)(lVar1 + 0x18)) {
      return *(undefined8 *)(lVar1 + (long)(int)param_2 * 8 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

