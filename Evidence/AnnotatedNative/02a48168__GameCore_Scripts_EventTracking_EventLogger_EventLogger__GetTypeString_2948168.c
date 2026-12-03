/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$GetTypeString
System_String_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetTypeString (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t openSource, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$GetTypeString
   System_String_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetTypeString
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t openSource, const
   MethodInfo* method); */

undefined8
_GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetTypeString_2948168
          (undefined8 param_1,int param_2)

{
  undefined8 uVar1;
  
  if ((bRam000000000646da60 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074b50 /* "no_ads_popup" */);
    FUN_028c25b8(PTR_DAT_06074b58 /* "no_ads_mainmenu" */);
    bRam000000000646da60 = 1;
  }
  if (param_2 == 0) {
    uVar1 = *(undefined8 *)PTR_DAT_06074b58 /* "no_ads_mainmenu" */;
  }
  else {
    uVar1 = *(undefined8 *)PTR_DAT_06074b50 /* "no_ads_popup" */;
    if (param_2 != 1) {
      uVar1 = 0;
    }
  }
  return uVar1;
}

