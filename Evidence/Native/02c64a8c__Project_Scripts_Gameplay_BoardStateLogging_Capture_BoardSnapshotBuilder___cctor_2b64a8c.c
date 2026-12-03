/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$.cctor
void _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$.cctor
   void _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder___cctor (const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder___cctor_2b64a8c(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  
  puVar13 = PTR_DAT_0607fc40;
  puVar12 = PTR_DAT_0607fc38;
  puVar11 = PTR_DAT_0607fc30;
  puVar10 = PTR_DAT_0607fc28;
  puVar9 = PTR_DAT_0607fc08;
  puVar8 = PTR_DAT_0607fba8;
  puVar7 = PTR_DAT_0607fb78;
  puVar6 = PTR_DAT_0607f870;
  puVar5 = PTR_DAT_0607a1e8;
  puVar4 = PTR_DAT_060722e8;
  if ((bRam000000000646ec9f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f870);
    FUN_028c25b8(PTR_DAT_0607fc30);
    FUN_028c25b8(PTR_DAT_0607fc28);
    FUN_028c25b8(PTR_DAT_060722e8);
    FUN_028c25b8(PTR_DAT_0607a1e8);
    FUN_028c25b8(PTR_DAT_0607fc38);
    FUN_028c25b8(PTR_DAT_0607fc48);
                    /* try { // try from 02c64b5c to 02d64baf has its CatchHandler @ 02c64b5c
                       catch() { ... } // from try @ 02c64b5c with catch @ 02c64b5c
                       catch() { ... } // from try @ 02c64d70 with catch @ 02c64b5c
                       catch() { ... } // from try @ 02c64e54 with catch @ 02c64b5c
                       catch() { ... } // from try @ 02c64ea0 with catch @ 02c64b5c
                       catch() { ... } // from try @ 02c64f84 with catch @ 02c64b5c */
    FUN_028c25b8(PTR_DAT_0607fc40);
    FUN_028c25b8(PTR_DAT_0607fb78);
    FUN_028c25b8(PTR_DAT_0607fba8);
    FUN_028c25b8(PTR_DAT_0607fc08);
    bRam000000000646ec9f = 1;
  }
  uVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_HashSet_object____ctor_4ad3aa4(uVar14,8,*(undefined8 *)puVar10);
                    /* try { // try from 02c64bb0 to 02d64bb7 has its CatchHandler @ 02c64e6c */
  **(undefined8 **)(*(long *)puVar6 + 0xb8) = uVar14;
                    /* try { // try from 02c64bbc to 02d64bc7 has its CatchHandler @ 02c64e64 */
  thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar6 + 0xb8),uVar14);
  uVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_HashSet_object____ctor_4ad3aa4(uVar14,4,*(undefined8 *)puVar11);
                    /* try { // try from 02c64be4 to 02d64be7 has its CatchHandler @ 02c64e5c */
  puVar15 = (undefined8 *)(*(long *)(*(long *)puVar6 + 0xb8) + 8);
  *puVar15 = uVar14;
  thunk_FUN_028d9024(puVar15,uVar14);
                    /* try { // try from 02c64bec to 02d64bf7 has its CatchHandler @ 02c64e60 */
  uVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
  System_Collections_Generic_List_object____ctor_35b302c(uVar14,4,*(undefined8 *)puVar12);
                    /* try { // try from 02c64c0c to 02d64cd7 has its CatchHandler @ 02c64e70 */
  puVar15 = (undefined8 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x10);
  *puVar15 = uVar14;
  thunk_FUN_028d9024(puVar15,uVar14);
  uVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar8);
  System_Collections_Generic_List_object____ctor_35b302c(uVar14,4,*(undefined8 *)puVar13);
  puVar15 = (undefined8 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x18);
  *puVar15 = uVar14;
  thunk_FUN_028d9024(puVar15,uVar14);
  uVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar9);
  System_Collections_Generic_List_object____ctor_35b302c(uVar14,8,*(undefined8 *)PTR_DAT_0607fc48);
  puVar15 = (undefined8 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x20);
  *puVar15 = uVar14;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar15 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar15 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

