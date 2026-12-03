/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.PlatformVersionInfo$$.ctor
void _GameCore_Scripts_Utilities_Extensions_PlatformVersionInfo___ctor (_GameCore_Scripts_Utilities_Extensions_PlatformVersionInfo_o* __this, System_String_o* minVersion, System_String_o* maxVersion, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.PlatformVersionInfo$$.ctor
   void _GameCore_Scripts_Utilities_Extensions_PlatformVersionInfo___ctor
   (_GameCore_Scripts_Utilities_Extensions_PlatformVersionInfo_o* __this, System_String_o*
   minVersion, System_String_o* maxVersion, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_PlatformVersionInfo___ctor_2d186a0
               (long param_1,undefined8 param_2,undefined8 param_3)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
  System_Object___ctor_4ef61b4(param_1,0);
  *(undefined8 *)(param_1 + 0x10) = param_2;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x10),param_2);
  puVar4 = (undefined8 *)(param_1 + 0x18);
  *puVar4 = param_3;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar4 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

