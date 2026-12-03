/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.StateLogEncoder$$.cctor
void _Project_Scripts_Gameplay_BoardStateLogging_Capture_StateLogEncoder___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.StateLogEncoder$$.cctor
   void _Project_Scripts_Gameplay_BoardStateLogging_Capture_StateLogEncoder___cctor (const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_BoardStateLogging_Capture_StateLogEncoder___cctor_2b64c90(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  puVar6 = PTR_DAT_0607fbc8;
  puVar5 = PTR_DAT_06073378;
  puVar4 = PTR_DAT_0606ded8;
  if ((bRam000000000646eca0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073378);
    FUN_028c25b8(PTR_DAT_0606ded8);
    FUN_028c25b8(PTR_DAT_0607fbc8);
                    /* try { // try from 02c64ce8 to 02d64d6f has its CatchHandler @ 02c64e68 */
    bRam000000000646eca0 = 1;
  }
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_List_object____ctor_35b302c(uVar7,4,*(undefined8 *)puVar5);
  **(undefined8 **)(*(long *)puVar6 + 0xb8) = uVar7;
  uVar8 = *(ulong *)(*(long *)puVar6 + 0xb8);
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

