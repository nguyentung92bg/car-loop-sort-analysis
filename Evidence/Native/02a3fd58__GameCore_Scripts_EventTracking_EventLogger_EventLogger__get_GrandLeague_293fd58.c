/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_GrandLeague
_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_GrandLeague (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_GrandLeague
   _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o*
   _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_GrandLeague
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_GrandLeague_293fd58(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_060724a0;
  if ((bRam000000000646d9fa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060724a0);
    bRam000000000646d9fa = 1;
  }
  return **(undefined8 **)(*(long *)puVar1 + 0xb8);
}

