/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$get_Token
System_String_o* _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_Token (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$get_Token
   System_String_o* _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_Token (const
   MethodInfo* method); */

undefined8 _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_Token_2954b08(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06075238;
  if ((bRam000000000646dae3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075238);
    bRam000000000646dae3 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_Settings_29549fc();
  if (lVar2 != 0) {
    return *(undefined8 *)(lVar2 + 0x28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

