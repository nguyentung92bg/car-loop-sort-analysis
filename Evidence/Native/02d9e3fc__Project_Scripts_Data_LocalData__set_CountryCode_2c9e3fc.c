/* IL2CPP: _Project.Scripts.Data.LocalData$$set_CountryCode
void _Project_Scripts_Data_LocalData__set_CountryCode (System_String_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LocalData$$set_CountryCode
   void _Project_Scripts_Data_LocalData__set_CountryCode (System_String_o* value, const MethodInfo*
   method); */

void _Project_Scripts_Data_LocalData__set_CountryCode_2c9e3fc(undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  ulong uVar5;
  
  puVar4 = PTR_DAT_060755e0;
  if ((bRam000000000646f7ce & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060755e0);
    bRam000000000646f7ce = 1;
  }
  **(undefined8 **)(*(long *)puVar4 + 0xb8) = param_1;
  uVar5 = *(ulong *)(*(long *)puVar4 + 0xb8);
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)((uVar5 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << (uVar5 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

