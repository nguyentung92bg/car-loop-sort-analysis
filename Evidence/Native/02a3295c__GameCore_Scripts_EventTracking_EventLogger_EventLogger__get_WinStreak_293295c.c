/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_WinStreak
int32_t _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_WinStreak (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_WinStreak
   int32_t _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_WinStreak
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_WinStreak_293295c(void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  lVar2 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
  if (lVar2 == 0) {
    return 0;
  }
  lVar2 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
  if (lVar2 != 0) {
    if ((bRam000000000646db56 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06075840,2,0);
      FUN_028c25b8(PTR_DAT_06075838);
      bRam000000000646db56 = 1;
    }
    puVar1 = PTR_DAT_06075840;
    lVar2 = *(long *)(lVar2 + 0x10);
    if (lVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uStack_38 = *(undefined8 *)PTR_DAT_06075838;
      uStack_28 = 2;
      uStack_30 = 0xffffffffffffffff;
      uVar3 = System_Enum__ToString_4ee9418(&uStack_38,0);
      uVar3 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault_object__int__3100360
                        (lVar2,uVar3,0,*(undefined8 *)puVar1);
    }
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

