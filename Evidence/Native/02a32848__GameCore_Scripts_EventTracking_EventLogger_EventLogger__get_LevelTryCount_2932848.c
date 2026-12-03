/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_LevelTryCount
int32_t _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelTryCount (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_LevelTryCount
   int32_t _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelTryCount
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

int _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelTryCount_2932848(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_06071148;
  if ((bRam000000000646d999 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646d999 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastGameplayData_292a7e8(0);
  if (lVar4 != 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar4 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastGameplayData_292a7e8(0);
    if ((lVar4 == 0) || (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar3 = *(int *)(lVar4 + 0x10);
    iVar2 = _GameCore_Scripts_Levels_LevelSystem__get_VisibleLevel_291476c
                      (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
    if (iVar3 == iVar2) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      iVar3 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastPlayedLevelTryCount_292a578
                        (0);
      if (cRam000000000646d985 == '\0') {
        FUN_028c25b8(PTR_DAT_060730b0);
        cRam000000000646d985 = '\x01';
      }
      return iVar3 + (**(byte **)(*(long *)PTR_DAT_060730b0 + 0xb8) ^ 1);
    }
  }
  return 1;
}

