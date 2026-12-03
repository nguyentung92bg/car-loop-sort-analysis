/* IL2CPP: SROptions.DisplayNameAttribute$$.ctor
void SROptions_DisplayNameAttribute___ctor (SROptions_DisplayNameAttribute_o* __this, System_String_o* displayName, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: SROptions.DisplayNameAttribute$$.ctor
   void SROptions_DisplayNameAttribute___ctor (SROptions_DisplayNameAttribute_o* __this,
   System_String_o* displayName, const MethodInfo* method); */

void SROptions_DisplayNameAttribute___ctor_288899c(long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  
  puVar4 = PTR_DAT_0606f3b8;
  if ((bRam000000000646d303 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f3b8);
    bRam000000000646d303 = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  System_Attribute___ctor_4edb298(param_1,0,0);
  puVar5 = (undefined8 *)(param_1 + 0x10);
  *puVar5 = param_2;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar5 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar5 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

