/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$IsThereAnyPanelCommandActive
bool _GameCore_Scripts_Commands_CommandManager__IsThereAnyPanelCommandActive (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$IsThereAnyPanelCommandActive
   bool _GameCore_Scripts_Commands_CommandManager__IsThereAnyPanelCommandActive (const MethodInfo*
   method); */

uint _GameCore_Scripts_Commands_CommandManager__IsThereAnyPanelCommandActive_2986be8(void)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long *plStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  undefined8 uStack_50;
  
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc94 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060762d8);
    FUN_028c25b8(PTR_DAT_060762e0);
    FUN_028c25b8(PTR_DAT_060762e8);
    FUN_028c25b8(PTR_DAT_060762f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646dc94 = 1;
  }
  lVar8 = *(long *)puVar2;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  plStack_58 = (long *)0x0;
  uStack_60 = 0;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar2;
  }
  puVar6 = PTR_DAT_060762f0;
  puVar5 = PTR_DAT_060762e0;
  puVar4 = PTR_DAT_060762d8;
  puVar3 = PTR_DAT_06072c60;
  if (**(long **)(lVar8 + 0xb8) == 0) {
LAB_02a86e0c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_LinkedList_object___GetEnumerator_34bae7c
            (&uStack_98,**(long **)(lVar8 + 0xb8),*(undefined8 *)PTR_DAT_060762f0);
  uStack_68 = uStack_90;
  uStack_70 = uStack_98;
  plStack_58 = plStack_80;
  uStack_60 = uStack_88;
  uStack_50 = uStack_78;
  do {
    do {
      do {
        uVar9 = System_Collections_Generic_LinkedList_Enumerator_object___MoveNext_4868eb4
                          (&uStack_70,*(undefined8 *)puVar5);
        if ((uVar9 & 1) == 0) {
          System_Collections_Generic_LinkedList_Enumerator_object___Dispose_4869050
                    (&uStack_70,*(undefined8 *)puVar4);
          lVar8 = *(long *)puVar2;
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c();
            lVar8 = *(long *)puVar2;
          }
          lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
          if (lVar8 == 0) goto LAB_02a86e0c;
          System_Collections_Generic_LinkedList_object___GetEnumerator_34bae7c
                    (&uStack_98,lVar8,*(undefined8 *)puVar6);
          uStack_68 = uStack_90;
          uStack_70 = uStack_98;
          plStack_58 = plStack_80;
          uStack_60 = uStack_88;
          uStack_50 = uStack_78;
          goto LAB_02a86d7c;
        }
      } while (plStack_58 == (long *)0x0);
      lVar8 = *(long *)puVar3;
      bVar1 = *(byte *)(lVar8 + 0x130);
    } while ((*(byte *)(*plStack_58 + 0x130) < bVar1) ||
            (*(long *)(*(long *)(*plStack_58 + 200) + (ulong)bVar1 * 8 + -8) != lVar8));
    plVar10 = (long *)plStack_58[7];
    if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar9 = (**(code **)(*plVar10 + 0x178))(plVar10,*(undefined8 *)(*plVar10 + 0x180));
  } while ((uVar9 & 1) == 0);
  uVar7 = 1;
  goto LAB_02a86ddc;
  while( true ) {
    plVar10 = (long *)plStack_58[7];
    if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar9 = (**(code **)(*plVar10 + 0x178))(plVar10,*(undefined8 *)(*plVar10 + 0x180));
    if ((uVar9 & 1) != 0) break;
LAB_02a86d7c:
    do {
      do {
        uVar7 = System_Collections_Generic_LinkedList_Enumerator_object___MoveNext_4868eb4
                          (&uStack_70,*(undefined8 *)puVar5);
        if ((uVar7 & 1) == 0) goto LAB_02a86ddc;
      } while (plStack_58 == (long *)0x0);
      lVar8 = *(long *)puVar3;
      bVar1 = *(byte *)(lVar8 + 0x130);
    } while ((*(byte *)(*plStack_58 + 0x130) < bVar1) ||
            (*(long *)(*(long *)(*plStack_58 + 200) + (ulong)bVar1 * 8 + -8) != lVar8));
  }
LAB_02a86ddc:
  System_Collections_Generic_LinkedList_Enumerator_object___Dispose_4869050
            (&uStack_70,*(undefined8 *)puVar4);
  return uVar7 & 1;
}

