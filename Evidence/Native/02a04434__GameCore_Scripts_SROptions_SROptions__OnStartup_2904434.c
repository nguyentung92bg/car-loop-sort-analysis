/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$OnStartup
void _GameCore_Scripts_SROptions_SROptions__OnStartup (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$OnStartup
   void _GameCore_Scripts_SROptions_SROptions__OnStartup (const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__OnStartup_2904434(void)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  
  puVar7 = PTR_DAT_060728c0;
  puVar5 = PTR_DAT_0606f390;
  if ((bRam000000000646d7fa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060728c0);
    FUN_028c25b8(PTR_DAT_0606f398);
    FUN_028c25b8(PTR_DAT_0606f390);
    bRam000000000646d7fa = 1;
  }
  puVar6 = PTR_DAT_0606f398;
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
                    /* try { // try from 02a0449c to 02b0452b has its CatchHandler @ 02a0449c
                       catch() { ... } // from try @ 02a0449c with catch @ 02a0449c
                       catch() { ... } // from try @ 02a04544 with catch @ 02a0449c
                       catch() { ... } // from try @ 02a04b18 with catch @ 02a0449c */
  *(undefined4 *)(lVar8 + 0x18) = 1;
  *(undefined4 *)(lVar8 + 0x20) = 1;
  System_Object___ctor_4ef61b4(lVar8,0);
  **(long **)(*(long *)puVar7 + 0xb8) = lVar8;
  thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar7 + 0xb8),lVar8);
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar8 = SRF_Service_SRServiceManager__GetService_object__31fd468(*(undefined8 *)puVar6);
  if (cRam000000000646d883 == '\0') {
    FUN_028c25b8(PTR_DAT_060728c0);
    cRam000000000646d883 = '\x01';
  }
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar9 = **(undefined8 **)(*(long *)puVar7 + 0xb8);
                    /* try { // try from 02a0452c to 02b04543 has its CatchHandler @ 02a04b1c */
  if ((bRam000000000647a4d3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e860,uVar9,0);
    bRam000000000647a4d3 = 1;
  }
  lVar10 = *(long *)(lVar8 + 0x18);
  if (lVar10 != 0) {
                    /* WARNING: Could not recover jumptable at 0x05235b78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar10 + 0x18))
              (*(undefined8 *)(lVar10 + 0x40),uVar9,*(undefined8 *)(lVar10 + 0x28));
    return;
  }
  lVar8 = *(long *)(lVar8 + 0x10);
  if (lVar8 != 0) {
    lVar10 = *(long *)(lVar8 + 0x10);
    lVar12 = *(long *)PTR_DAT_0606e860;
    *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
    if (lVar10 != 0) {
      uVar2 = *(uint *)(lVar8 + 0x18);
      if (uVar2 < *(uint *)(lVar10 + 0x18)) {
        *(uint *)(lVar8 + 0x18) = uVar2 + 1;
        puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar2 * 8 + 0x20);
        *puVar11 = uVar9;
      }
      else {
        uVar2 = *(uint *)(lVar8 + 0x18);
        System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                  (lVar8,uVar2 + 1,
                   *(undefined8 *)
                    (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70
                                                  ) + 0x20) + 0xc0) + 0x78));
        lVar10 = *(long *)(lVar8 + 0x10);
        *(uint *)(lVar8 + 0x18) = uVar2 + 1;
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(uint *)(lVar10 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar2 * 8 + 0x20);
        *puVar11 = uVar9;
      }
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)puVar11 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar4) {
            *puVar1 = *puVar1 | 1L << ((ulong)puVar11 >> 0xc & 0x3f);
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

