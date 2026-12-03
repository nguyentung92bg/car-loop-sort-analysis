/* IL2CPP: _GameCore.Scripts.Utilities.CancellationTokenProviderExtensions$$.cctor
void _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.CancellationTokenProviderExtensions$$.cctor
   void _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions___cctor (const MethodInfo*
   method); */

void _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions___cctor_2d01d6c(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  puVar6 = PTR_DAT_06089770;
  puVar5 = PTR_DAT_06089768;
  puVar4 = PTR_DAT_060733d8;
  if ((bRam000000000646fac9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733d8);
    FUN_028c25b8(PTR_DAT_06089770);
    FUN_028c25b8(PTR_DAT_06089768);
    bRam000000000646fac9 = 1;
  }
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Runtime_CompilerServices_ConditionalWeakTable_object__object____ctor_45c1e78
            (uVar7,*(undefined8 *)puVar6);
  **(undefined8 **)(*(long *)puVar4 + 0xb8) = uVar7;
  uVar8 = *(ulong *)(*(long *)puVar4 + 0xb8);
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)((uVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << (uVar8 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

