/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$CellStart
double _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__CellStart (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, int32_t cell, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$CellStart
   double _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__CellStart
   (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, int32_t cell, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Scripts_Level_ScriptableObjects_SplineGrid__CellStart_29260e8(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  if ((bRam000000000646d92a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060737b8);
    bRam000000000646d92a = 1;
  }
  lVar3 = *(long *)(param_1 + 0x38);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = *(uint *)(param_1 + 0x34);
  if ((int)param_2 <= (int)*(uint *)(param_1 + 0x34)) {
    uVar1 = param_2;
  }
  uVar2 = 0;
  if (-1 < (int)param_2) {
    uVar2 = uVar1;
  }
  if (*(uint *)(lVar3 + 0x18) <= uVar2) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,uVar2,*(undefined8 *)PTR_DAT_060737b8);
  }
  lVar3 = *(long *)(lVar3 + 0x10);
  if (lVar3 != 0) {
    if (uVar2 < *(uint *)(lVar3 + 0x18)) {
      auVar4._0_8_ = *(ulong *)(lVar3 + (long)(int)uVar2 * 8 + 0x20);
      auVar4._8_8_ = 0;
      return auVar4;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

