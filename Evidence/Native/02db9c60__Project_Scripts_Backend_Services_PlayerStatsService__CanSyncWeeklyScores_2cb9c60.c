/* IL2CPP: _Project.Scripts.Backend.Services.PlayerStatsService$$CanSyncWeeklyScores
bool _Project_Scripts_Backend_Services_PlayerStatsService__CanSyncWeeklyScores (_Project_Scripts_Backend_Services_PlayerStatsService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.PlayerStatsService$$CanSyncWeeklyScores
   bool _Project_Scripts_Backend_Services_PlayerStatsService__CanSyncWeeklyScores
   (_Project_Scripts_Backend_Services_PlayerStatsService_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_PlayerStatsService__CanSyncWeeklyScores_2cb9c60(void)

{
  undefined *puVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646f8b2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072940);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f8b2 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64();
  if ((uVar3 & 1) == 0) {
    bVar2 = false;
  }
  else {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d884 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d884 = '\x01';
    }
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    if ((**(long **)(lVar4 + 0xb8) == 0) ||
       (lVar4 = System_Lazy_object___get_Value_34b5d60
                          (**(long **)(lVar4 + 0xb8),*(undefined8 *)PTR_DAT_06072940), lVar4 == 0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    bVar2 = *(char *)(lVar4 + 0x10) != '\0';
  }
  return bVar2;
}

