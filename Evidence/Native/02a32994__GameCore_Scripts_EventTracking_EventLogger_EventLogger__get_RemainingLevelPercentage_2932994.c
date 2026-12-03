/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_RemainingLevelPercentage
float _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_RemainingLevelPercentage (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_RemainingLevelPercentage
   float _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_RemainingLevelPercentage
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

float _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_RemainingLevelPercentage_2932994
                (void)

{
  undefined *puVar1;
  long lVar2;
  float fVar3;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646d99a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d99a = 1;
  }
  if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
      (lVar2 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar2 != 0)) &&
     (lVar2 = *(long *)(lVar2 + 0x40), lVar2 != 0)) {
    fVar3 = (float)_GameCore_Scripts_Controllers_LevelController__get_LevelCompleteRatio_29623dc
                             (lVar2,0);
    return 1.0 - fVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

