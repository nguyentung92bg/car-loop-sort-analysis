/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.Highlighting.ObjectHighlighter$$.cctor
void _GameCore_Modules_Tutorials_Scripts_Highlighting_ObjectHighlighter___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.Highlighting.ObjectHighlighter$$.cctor
   void _GameCore_Modules_Tutorials_Scripts_Highlighting_ObjectHighlighter___cctor (const
   MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_Highlighting_ObjectHighlighter___cctor_29b8020(void)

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
  
  puVar8 = PTR_DAT_06077688;
  puVar7 = PTR_DAT_06077680;
  puVar6 = PTR_DAT_06077678;
  puVar5 = PTR_DAT_06077670;
  puVar4 = PTR_DAT_06077608;
  if ((bRam000000000646de93 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077688);
    FUN_028c25b8(PTR_DAT_06077678);
    FUN_028c25b8(PTR_DAT_06077670);
    FUN_028c25b8(PTR_DAT_06077680);
    FUN_028c25b8(PTR_DAT_06077608);
    bRam000000000646de93 = 1;
  }
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_Dictionary_int__HighlightedUIObjectInfo____ctor_46b7bdc
            (uVar9,*(undefined8 *)puVar6);
  **(undefined8 **)(*(long *)puVar4 + 0xb8) = uVar9;
  thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar4 + 0xb8),uVar9);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
  System_Collections_Generic_Dictionary_int__HighlightedObjectInfo____ctor_46b403c
            (uVar9,*(undefined8 *)puVar8);
  puVar10 = (undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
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

