/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_JourneyController
_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_JourneyController (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_JourneyController
   _GameCore_Modules_Menu_Scripts_Journey_JourneyController_o*
   _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_JourneyController
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_JourneyController_29397b0(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646d9b4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d9b4 = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (lVar2 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar2 != 0)) {
    return *(undefined8 *)(lVar2 + 0x40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

