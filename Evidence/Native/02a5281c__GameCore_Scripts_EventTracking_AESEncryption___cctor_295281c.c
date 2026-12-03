/* IL2CPP: _GameCore.Scripts.EventTracking.AESEncryption$$.cctor
void _GameCore_Scripts_EventTracking_AESEncryption___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.AESEncryption$$.cctor
   void _GameCore_Scripts_EventTracking_AESEncryption___cctor (const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_AESEncryption___cctor_295281c(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  
  puVar5 = PTR_DAT_06075110;
                    /* try { // try from 02a5281c to 02b5283f has its CatchHandler @ 02a52ac8 */
  puVar4 = PTR_DAT_060750f0;
  if ((bRam000000000646dacd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060750f0);
                    /* try { // try from 02a5284c to 02b5288b has its CatchHandler @ 02a52ad4 */
    FUN_028c25b8(PTR_DAT_06075110);
    bRam000000000646dacd = 1;
  }
  **(undefined8 **)(*(long *)puVar4 + 0xb8) = *(undefined8 *)puVar5;
  uVar7 = *(undefined8 *)puVar5;
  uVar6 = *(ulong *)(*(long *)puVar4 + 0xb8);
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)((uVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << (uVar6 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

