/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$.cctor
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$.cctor
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop___cctor (const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop___cctor_2a5836c(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  puVar6 = PTR_DAT_0607b0a0;
  puVar5 = PTR_DAT_0607af78;
  puVar4 = PTR_DAT_0606ff50;
                    /* try { // try from 02b58380 to 02c58427 has its CatchHandler @ 02b58380
                       catch() { ... } // from try @ 02b58380 with catch @ 02b58380
                       catch() { ... } // from try @ 02b585e4 with catch @ 02b58380
                       catch() { ... } // from try @ 02b5871c with catch @ 02b58380
                       catch() { ... } // from try @ 02b58788 with catch @ 02b58380
                       catch() { ... } // from try @ 02b5884c with catch @ 02b58380 */
  if ((bRam000000000646e3fa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff50);
    FUN_028c25b8(PTR_DAT_0607af78);
    FUN_028c25b8(PTR_DAT_0607b0a0);
    bRam000000000646e3fa = 1;
  }
  uVar7 = FUN_028c269c(*(undefined8 *)puVar4,4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar7,*(undefined8 *)puVar6,0);
  **(undefined8 **)(*(long *)puVar5 + 0xb8) = uVar7;
  uVar8 = *(ulong *)(*(long *)puVar5 + 0xb8);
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

