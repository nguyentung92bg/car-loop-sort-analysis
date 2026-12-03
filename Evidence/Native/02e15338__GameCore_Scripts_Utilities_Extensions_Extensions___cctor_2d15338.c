/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$.cctor
void _GameCore_Scripts_Utilities_Extensions_Extensions___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$.cctor
   void _GameCore_Scripts_Utilities_Extensions_Extensions___cctor (const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions___cctor_2d15338(void)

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
  undefined8 uVar11;
  undefined8 *puVar12;
  
  puVar10 = PTR_DAT_06089da8;
  puVar9 = PTR_DAT_06089da0;
  puVar8 = PTR_DAT_06081d30;
  puVar7 = PTR_DAT_06081d28;
  puVar6 = PTR_DAT_060750e8;
  puVar5 = PTR_DAT_060711c8;
  puVar4 = PTR_DAT_06070208;
  if ((bRam000000000646fb7a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081d30);
    FUN_028c25b8(PTR_DAT_06081d28);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06089da8);
    FUN_028c25b8(PTR_DAT_06089da0);
    FUN_028c25b8(PTR_DAT_060750e8);
    FUN_028c25b8(PTR_DAT_06070208);
    bRam000000000646fb7a = 1;
  }
                    /* try { // try from 02e153ec to 02f15473 has its CatchHandler @ 02e15568 */
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
  System_Random___ctor_4ec3890(uVar11,0);
  **(undefined8 **)(*(long *)puVar5 + 0xb8) = uVar11;
  thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar5 + 0xb8),uVar11);
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar9);
  System_Collections_Generic_List_object____ctor_35b302c(uVar11,4,*(undefined8 *)puVar10);
  puVar12 = (undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x20);
  *puVar12 = uVar11;
  thunk_FUN_028d9024(puVar12,uVar11);
  uVar11 = FUN_028c269c(*(undefined8 *)puVar4,9);
  puVar12 = (undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x28);
  *puVar12 = uVar11;
  thunk_FUN_028d9024(puVar12,uVar11);
                    /* try { // try from 02e15474 to 02f1551b has its CatchHandler @ 02e15278 */
  uVar11 = FUN_028c269c(*(undefined8 *)puVar4,5);
  puVar12 = (undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x30);
  *puVar12 = uVar11;
  thunk_FUN_028d9024(puVar12,uVar11);
  uVar11 = FUN_028c269c(*(undefined8 *)puVar4,6);
  puVar12 = (undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x38);
  *puVar12 = uVar11;
  thunk_FUN_028d9024(puVar12,uVar11);
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
  System_Collections_Generic_Dictionary_Color__object____ctor_46860f8(uVar11,*(undefined8 *)puVar8);
  puVar12 = (undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x40);
  *puVar12 = uVar11;
  thunk_FUN_028d9024(puVar12,uVar11);
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
  System_Collections_Generic_Dictionary_Color__object____ctor_46860f8(uVar11,*(undefined8 *)puVar8);
  puVar12 = (undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x48);
  *puVar12 = uVar11;
  thunk_FUN_028d9024(puVar12,uVar11);
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
  System_Collections_Generic_Dictionary_Color__object____ctor_46860f8(uVar11,*(undefined8 *)puVar8);
                    /* try { // try from 02e1551c to 02f15523 has its CatchHandler @ 02e15558 */
  puVar12 = (undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x50);
  *puVar12 = uVar11;
  thunk_FUN_028d9024(puVar12,uVar11);
                    /* try { // try from 02e15534 to 02f1553f has its CatchHandler @ 02e15554 */
  uVar11 = FUN_028c269c(*(undefined8 *)puVar4,4);
                    /* try { // try from 02e15540 to 02f15587 has its CatchHandler @ 02e15278 */
                    /* catch() { ... } // from try @ 02e15534 with catch @ 02e15554 */
  puVar12 = (undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x58);
  *puVar12 = uVar11;
                    /* catch() { ... } // from try @ 02e1551c with catch @ 02e15558 */
                    /* catch() { ... } // from try @ 02e152e8 with catch @ 02e1555c */
                    /* catch() { ... } // from try @ 02e152f0 with catch @ 02e15560 */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar12 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar12 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

