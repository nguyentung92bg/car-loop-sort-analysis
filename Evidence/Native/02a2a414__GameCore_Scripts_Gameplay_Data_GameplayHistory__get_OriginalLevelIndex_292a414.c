/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_OriginalLevelIndex
int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_OriginalLevelIndex (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_OriginalLevelIndex
   int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_OriginalLevelIndex (const
   MethodInfo* method); */

int _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_OriginalLevelIndex_292a414(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  int iStack_14;
  
  puVar1 = PTR_DAT_060710f8;
  if ((bRam000000000646d95a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646d95a = 1;
  }
  iStack_14 = 0;
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar2 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520();
    uVar3 = System_Int32__TryParse_4eb08fc(uVar2,&iStack_14,0);
    iStack_14 = iStack_14 + -1;
    if ((uVar3 & 1) == 0) {
      iStack_14 = -1;
    }
    return iStack_14;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a2a484 to 02b2a497 has its CatchHandler @ 02a2a570 */
  FUN_028c284c();
}

