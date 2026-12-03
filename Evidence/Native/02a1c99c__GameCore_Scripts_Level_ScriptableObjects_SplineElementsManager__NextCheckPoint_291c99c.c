/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$NextCheckPoint
_Project_Scripts_Gameplay_CheckPoint_o* _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__NextCheckPoint (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, int32_t currentIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$NextCheckPoint
   _Project_Scripts_Gameplay_CheckPoint_o*
   _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__NextCheckPoint
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, int32_t currentIndex,
   const MethodInfo* method); */

undefined8
_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__NextCheckPoint_291c99c
          (long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  
                    /* try { // try from 02a1c99c to 02b1cb83 has its CatchHandler @ 02a1c780 */
  if ((bRam000000000646d8eb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073440);
    FUN_028c25b8(PTR_DAT_06073448);
    bRam000000000646d8eb = 1;
  }
  lVar4 = *(long *)(param_1 + 0x38);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar1 = *(int *)(lVar4 + 0x18);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = (param_2 + 1) / iVar1;
  }
  uVar2 = (param_2 + 1) - iVar3 * iVar1;
  if (*(uint *)(lVar4 + 0x18) <= uVar2) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,uVar2,*(undefined8 *)PTR_DAT_06073448);
  }
  lVar4 = *(long *)(lVar4 + 0x10);
  if (lVar4 != 0) {
    if (uVar2 < *(uint *)(lVar4 + 0x18)) {
      return *(undefined8 *)(lVar4 + (long)(int)uVar2 * 8 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

