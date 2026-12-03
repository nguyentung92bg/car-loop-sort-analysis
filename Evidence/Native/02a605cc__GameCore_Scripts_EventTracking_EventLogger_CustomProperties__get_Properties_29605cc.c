/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.CustomProperties$$get_Properties
System_Collections_Generic_Dictionary_string__object__o* _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__get_Properties (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.CustomProperties$$get_Properties
   System_Collections_Generic_Dictionary_string__object__o*
   _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__get_Properties (const MethodInfo*
   method); */

long _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__get_Properties_29605cc(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_060757b0;
  if ((bRam000000000646db4c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060757b0);
    bRam000000000646db4c = 1;
  }
  lVar2 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar2 == 0) {
    _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__LoadProperties_2960628();
    lVar2 = **(long **)(*(long *)puVar1 + 0xb8);
  }
  return lVar2;
}

