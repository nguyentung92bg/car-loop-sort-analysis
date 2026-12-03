/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Models.Parameter$$.ctor
void _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor (_GameCore_Scripts_EventTracking_Services_Models_Parameter_o __this, System_String_o* key, Il2CppObject* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Models.Parameter$$.ctor
   void _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor
   (_GameCore_Scripts_EventTracking_Services_Models_Parameter_o __this, System_String_o* key,
   Il2CppObject* value, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
               (undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  
  *param_1 = param_2;
  thunk_FUN_028d9024();
  param_1 = param_1 + 1;
  *param_1 = param_3;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)param_1 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)param_1 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

