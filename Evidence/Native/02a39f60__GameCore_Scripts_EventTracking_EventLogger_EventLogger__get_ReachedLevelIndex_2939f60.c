/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_ReachedLevelIndex
int32_t _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_ReachedLevelIndex
   int32_t _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

int _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_DAT_060710f8;
  if ((bRam000000000646d9be & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646d9be = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    iVar2 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    return iVar2 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

