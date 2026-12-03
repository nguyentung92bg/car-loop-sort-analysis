/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$UpdateSettings
void _GameCore_Scripts_EventTracking_Services_EventTrackingService__UpdateSettings (_GameCore_Scripts_EventTracking_Services_Settings_EventTrackingSettings_o* settings, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$UpdateSettings
   void _GameCore_Scripts_EventTracking_Services_EventTrackingService__UpdateSettings
   (_GameCore_Scripts_EventTracking_Services_Settings_EventTrackingSettings_o* settings, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_EventTrackingService__UpdateSettings_2957938
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_060713c8;
  if ((bRam000000000646db03 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075238);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646db03 = 1;
  }
  puVar2 = PTR_DAT_06075238;
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    puVar3 = (undefined8 *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x28);
    *puVar3 = param_1;
    thunk_FUN_028d9024(puVar3,param_1);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646dba7 == '\0') {
      FUN_028c25b8(PTR_DAT_06075238);
      cRam000000000646dba7 = '\x01';
    }
    lVar4 = *(long *)puVar2;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    **(undefined1 **)(lVar4 + 0xb8) = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

