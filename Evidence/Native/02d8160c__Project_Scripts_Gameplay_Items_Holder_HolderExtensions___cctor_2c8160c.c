/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.HolderExtensions$$.cctor
void _Project_Scripts_Gameplay_Items_Holder_HolderExtensions___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.HolderExtensions$$.cctor
   void _Project_Scripts_Gameplay_Items_Holder_HolderExtensions___cctor (const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Items_Holder_HolderExtensions___cctor_2c8160c(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  
  puVar8 = PTR_DAT_06086d18;
  puVar7 = PTR_DAT_06086d10;
  puVar6 = PTR_DAT_06086d08;
  puVar5 = PTR_DAT_06071658;
  puVar4 = PTR_DAT_0606ff50;
  if ((bRam000000000646f6bf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06086d10);
    FUN_028c25b8(PTR_DAT_06071658);
    FUN_028c25b8(PTR_DAT_0606ff50);
    FUN_028c25b8(PTR_DAT_06086d08);
    FUN_028c25b8(PTR_DAT_06086d18);
    bRam000000000646f6bf = 1;
  }
  uVar9 = FUN_028c269c(*(undefined8 *)puVar4,4);
                    /* try { // try from 02d816ac to 02e8179f has its CatchHandler @ 02d816ac
                       catch() { ... } // from try @ 02d816ac with catch @ 02d816ac
                       catch() { ... } // from try @ 02d81d50 with catch @ 02d816ac
                       catch() { ... } // from try @ 02d81e50 with catch @ 02d816ac
                       catch() { ... } // from try @ 02d81f04 with catch @ 02d816ac
                       catch() { ... } // from try @ 02d81f54 with catch @ 02d816ac */
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar9,*(undefined8 *)puVar6,0);
  **(undefined8 **)(*(long *)puVar5 + 0xb8) = uVar9;
  thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar5 + 0xb8),uVar9);
  uVar9 = FUN_028c269c(*(undefined8 *)puVar7,4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar9,*(undefined8 *)puVar8,0);
  puVar10 = (undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
  *puVar10 = uVar9;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar10 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar10 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

