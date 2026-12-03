/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_IsGrandModeStateCorrupted
bool _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeStateCorrupted (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_IsGrandModeStateCorrupted
   bool _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeStateCorrupted
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

uint _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeStateCorrupted_2912a78(void)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10();
  if ((uVar2 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0();
    uVar1 = uVar1 ^ 1;
  }
                    /* try { // try from 02a12a9c to 02b12abf has its CatchHandler @ 02a129cc */
  return uVar1 & 1;
}

