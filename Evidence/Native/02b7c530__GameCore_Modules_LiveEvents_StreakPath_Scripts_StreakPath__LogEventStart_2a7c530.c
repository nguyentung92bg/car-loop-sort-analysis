/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$LogEventStart
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__LogEventStart (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$LogEventStart
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__LogEventStart
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__LogEventStart_2a7c530(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646e524 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    FUN_028c25b8(PTR_DAT_060745d8);
    FUN_028c25b8(PTR_DAT_060745e0);
    FUN_028c25b8(PTR_DAT_0606e3c8);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e524 = 1;
  }
  puVar1 = PTR_DAT_060713c8;
  uStack_30 = 0;
  uStack_28 = 0;
  lVar3 = *(long *)(param_1 + 0x20);
  if (lVar3 != 0) {
    if (*(char *)(lVar3 + 0x78) == '\0') {
      uVar2 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__get_EventId_2a790bc(lVar3);
      System_Nullable_long____ctor_37d5e28(&uStack_30,uVar2,*(undefined8 *)PTR_DAT_060745e0);
      *(undefined8 *)(lVar3 + 0x80) = uStack_28;
      *(undefined8 *)(lVar3 + 0x78) = uStack_30;
    }
    if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPathEventStarted_2944bc4
                (**(long **)(*(long *)puVar1 + 0xb8),0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

