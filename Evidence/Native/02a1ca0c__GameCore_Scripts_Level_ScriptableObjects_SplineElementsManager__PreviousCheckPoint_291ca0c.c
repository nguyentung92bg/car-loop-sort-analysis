/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$PreviousCheckPoint
_Project_Scripts_Gameplay_CheckPoint_o* _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__PreviousCheckPoint (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, int32_t currentIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$PreviousCheckPoint
   _Project_Scripts_Gameplay_CheckPoint_o*
   _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__PreviousCheckPoint
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, int32_t currentIndex,
   const MethodInfo* method); */

undefined8
_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__PreviousCheckPoint_291ca0c
          (long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  if ((bRam000000000646d8ec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073440);
    FUN_028c25b8(PTR_DAT_06073448);
    bRam000000000646d8ec = 1;
  }
  lVar5 = *(long *)(param_1 + 0x38);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar1 = *(int *)(lVar5 + 0x18);
  iVar4 = param_2 + iVar1 + -1;
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = iVar4 / iVar1;
  }
  uVar2 = iVar4 - iVar3 * iVar1;
  if (*(uint *)(lVar5 + 0x18) <= uVar2) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,uVar2,*(undefined8 *)PTR_DAT_06073448);
  }
  lVar5 = *(long *)(lVar5 + 0x10);
  if (lVar5 != 0) {
    if (uVar2 < *(uint *)(lVar5 + 0x18)) {
      return *(undefined8 *)(lVar5 + (long)(int)uVar2 * 8 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

