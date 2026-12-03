/* IL2CPP: _GameCore.Scripts.CustomGameSettings.CustomGameSettings$$.cctor
void _GameCore_Scripts_CustomGameSettings_CustomGameSettings___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.CustomGameSettings.CustomGameSettings$$.cctor
   void _GameCore_Scripts_CustomGameSettings_CustomGameSettings___cctor (const MethodInfo* method);
    */

void _GameCore_Scripts_CustomGameSettings_CustomGameSettings___cctor_29617e8(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  
  puVar5 = PTR_DAT_06075868;
  puVar4 = PTR_DAT_06075850;
  if ((bRam000000000646db61 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075850);
    FUN_028c25b8(PTR_DAT_06075868);
    bRam000000000646db61 = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  *(undefined4 *)(lVar6 + 0x10) = 0x1010101;
  *(undefined1 *)(lVar6 + 0x14) = 1;
  System_Object___ctor_4ef61b4(lVar6,0);
  **(long **)(*(long *)puVar4 + 0xb8) = lVar6;
  uVar7 = *(ulong *)(*(long *)puVar4 + 0xb8);
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)((uVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << (uVar7 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

