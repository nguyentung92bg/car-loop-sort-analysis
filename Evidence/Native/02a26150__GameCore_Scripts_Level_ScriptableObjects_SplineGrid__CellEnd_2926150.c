/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$CellEnd
double _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__CellEnd (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, int32_t cell, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$CellEnd
   double _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__CellEnd
   (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, int32_t cell, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Scripts_Level_ScriptableObjects_SplineGrid__CellEnd_2926150(long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  if ((bRam000000000646d92b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060737b8);
    bRam000000000646d92b = 1;
  }
  lVar4 = *(long *)(param_1 + 0x38);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = param_2 + 1;
  uVar2 = *(uint *)(param_1 + 0x34);
  if ((int)uVar1 <= (int)*(uint *)(param_1 + 0x34)) {
    uVar2 = uVar1;
  }
  uVar3 = 0;
  if (-1 < (int)uVar1) {
    uVar3 = uVar2;
  }
  if (*(uint *)(lVar4 + 0x18) <= uVar3) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,uVar3,*(undefined8 *)PTR_DAT_060737b8);
  }
  lVar4 = *(long *)(lVar4 + 0x10);
  if (lVar4 != 0) {
    if (uVar3 < *(uint *)(lVar4 + 0x18)) {
      auVar5._0_8_ = *(ulong *)(lVar4 + (long)(int)uVar3 * 8 + 0x20);
      auVar5._8_8_ = 0;
      return auVar5;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

