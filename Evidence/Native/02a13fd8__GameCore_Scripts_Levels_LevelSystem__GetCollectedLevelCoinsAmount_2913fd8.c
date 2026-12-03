/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$GetCollectedLevelCoinsAmount
int32_t _GameCore_Scripts_Levels_LevelSystem__GetCollectedLevelCoinsAmount (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$GetCollectedLevelCoinsAmount
   int32_t _GameCore_Scripts_Levels_LevelSystem__GetCollectedLevelCoinsAmount
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Levels_LevelSystem__GetCollectedLevelCoinsAmount_2913fd8(undefined8 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  
                    /* try { // try from 02a13fd8 to 02b14013 has its CatchHandler @ 02a13f38 */
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646d88e & 1) == 0) {
                    /* catch() { ... } // from try @ 02a13fc8 with catch @ 02a13ffc */
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06070f10);
                    /* try { // try from 02a14014 to 02b1407f has its CatchHandler @ 02a14014
                       catch() { ... } // from try @ 02a14014 with catch @ 02a14014
                       catch() { ... } // from try @ 02a14094 with catch @ 02a14014 */
    bRam000000000646d88e = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar3 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)puVar1 + 0xb8),0x400,0);
    if ((uVar3 & 1) == 0) {
      uVar4 = 0;
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_06071148 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar2 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastPlayedLevelRank_2914078();
      uVar4 = _GameCore_Scripts_Levels_LevelSystem__GetLevelRewards_2914134(param_1,uVar2);
    }
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

