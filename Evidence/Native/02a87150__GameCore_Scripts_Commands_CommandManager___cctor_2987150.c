/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$.cctor
void _GameCore_Scripts_Commands_CommandManager___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$.cctor
   void _GameCore_Scripts_Commands_CommandManager___cctor (const MethodInfo* method); */

void _GameCore_Scripts_Commands_CommandManager___cctor_2987150(void)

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
  
  puVar8 = PTR_DAT_060763a0;
  puVar7 = PTR_DAT_06076398;
  puVar6 = PTR_DAT_06076390;
  puVar5 = PTR_DAT_06076388;
  puVar4 = PTR_DAT_060713e8;
  if ((bRam000000000646dc9b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060763a0);
    FUN_028c25b8(PTR_DAT_06076398);
    FUN_028c25b8(PTR_DAT_06076390);
    FUN_028c25b8(PTR_DAT_06076388);
    bRam000000000646dc9b = 1;
  }
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_LinkedList_object____ctor_34ba99c(uVar9,*(undefined8 *)puVar6);
  **(undefined8 **)(*(long *)puVar4 + 0xb8) = uVar9;
  thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar4 + 0xb8),uVar9);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_LinkedList_object____ctor_34ba99c(uVar9,*(undefined8 *)puVar6);
  puVar10 = (undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
  *puVar10 = uVar9;
  thunk_FUN_028d9024(puVar10,uVar9);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
  System_Runtime_CompilerServices_ConditionalWeakTable_object__object____ctor_45c1e78
            (uVar9,*(undefined8 *)puVar8);
  puVar10 = (undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x20);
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

