/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Settings.EventTrackingSettings$$.ctor
void _GameCore_Scripts_EventTracking_Services_Settings_EventTrackingSettings___ctor (_GameCore_Scripts_EventTracking_Services_Settings_EventTrackingSettings_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Settings.EventTrackingSettings$$.ctor
   void _GameCore_Scripts_EventTracking_Services_Settings_EventTrackingSettings___ctor
   (_GameCore_Scripts_EventTracking_Services_Settings_EventTrackingSettings_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_Settings_EventTrackingSettings___ctor_295c38c
               (long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  
  uVar1 = _UNK_0127ecf0;
                    /* try { // try from 02a5c394 to 02b5c3a3 has its CatchHandler @ 02a5c3a4 */
  *(undefined4 *)(param_1 + 0x38) = 200;
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  puVar2 = PTR_DAT_0606d8f8;
                    /* catch() { ... } // from try @ 02a5c354 with catch @ 02a5c3a4
                       catch() { ... } // from try @ 02a5c394 with catch @ 02a5c3a4 */
  if ((bRam00000000064807c0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam00000000064807c0 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  System_Object___ctor_4ef61b4(param_1,0);
  if (pcRam00000000064807c8 == (code *)0x0) {
    pcRam00000000064807c8 = (code *)FUN_028c257c(&UNK_012b18c6);
  }
                    /* WARNING: Could not recover jumptable at 0x0596a330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064807c8)(param_1);
  return;
}

