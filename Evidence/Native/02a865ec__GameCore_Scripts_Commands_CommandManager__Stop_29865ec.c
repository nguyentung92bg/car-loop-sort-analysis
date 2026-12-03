/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$Stop
void _GameCore_Scripts_Commands_CommandManager__Stop (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$Stop
   void _GameCore_Scripts_Commands_CommandManager__Stop (const MethodInfo* method); */

void _GameCore_Scripts_Commands_CommandManager__Stop_29865ec(void)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long *plStack_a8;
  long lStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long *plStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long *plStack_60;
  long lStack_58;
  undefined8 uStack_50;
  
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc92 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060762d8);
    FUN_028c25b8(PTR_DAT_06076350);
    FUN_028c25b8(PTR_DAT_060762e0);
    FUN_028c25b8(PTR_DAT_06076358);
    FUN_028c25b8(PTR_DAT_06076360);
    FUN_028c25b8(PTR_DAT_060762e8);
    FUN_028c25b8(PTR_DAT_06076368);
    FUN_028c25b8(PTR_DAT_06076370);
    FUN_028c25b8(PTR_DAT_06076378);
    FUN_028c25b8(PTR_DAT_06076380);
    FUN_028c25b8(PTR_DAT_060762f0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646dc92 = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  lStack_58 = 0;
  plStack_60 = (long *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  plStack_80 = (long *)0x0;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar6 & 1) == 0) {
    return;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076380);
  System_Collections_Generic_HashSet_object____ctor_4ad3a00(lVar7,*(undefined8 *)PTR_DAT_06076378);
  lVar8 = *(long *)puVar2;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar2;
  }
  if (*(long *)(*(long *)(lVar8 + 0xb8) + 0x10) != 0) {
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (lVar7 == 0) goto LAB_02a869c8;
    System_Collections_Generic_HashSet_object___Add_4ad4be4
              (lVar7,*(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10),
               *(undefined8 *)PTR_DAT_06076368);
    lVar8 = *(long *)puVar2;
  }
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar2;
  }
  puVar3 = PTR_DAT_060762f0;
  if (**(long **)(lVar8 + 0xb8) != 0) {
    System_Collections_Generic_LinkedList_object___GetEnumerator_34bae7c
              (&uStack_b8,**(long **)(lVar8 + 0xb8),*(undefined8 *)PTR_DAT_060762f0);
    puVar5 = PTR_DAT_06076368;
    puVar4 = PTR_DAT_060762e0;
    uStack_68 = uStack_b0;
    uStack_70 = uStack_b8;
    lStack_58 = lStack_a0;
    plStack_60 = plStack_a8;
    uStack_50 = uStack_98;
    while (uVar6 = System_Collections_Generic_LinkedList_Enumerator_object___MoveNext_4868eb4
                             (&uStack_70,*(undefined8 *)puVar4), (uVar6 & 1) != 0) {
      if (lStack_58 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(char *)(lStack_58 + 0x10) != '\0') {
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        System_Collections_Generic_HashSet_object___Add_4ad4be4
                  (lVar7,lStack_58,*(undefined8 *)puVar5);
      }
    }
    System_Collections_Generic_LinkedList_Enumerator_object___Dispose_4869050
              (&uStack_70,*(undefined8 *)PTR_DAT_060762d8);
    lVar8 = *(long *)puVar2;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar2;
    }
    lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
    if (lVar8 != 0) {
      System_Collections_Generic_LinkedList_object___GetEnumerator_34bae7c
                (&uStack_b8,lVar8,*(undefined8 *)puVar3);
      uStack_68 = uStack_b0;
      uStack_70 = uStack_b8;
      lStack_58 = lStack_a0;
      plStack_60 = plStack_a8;
      uStack_50 = uStack_98;
      while (uVar6 = System_Collections_Generic_LinkedList_Enumerator_object___MoveNext_4868eb4
                               (&uStack_70,*(undefined8 *)puVar4), (uVar6 & 1) != 0) {
        if (lStack_58 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(char *)(lStack_58 + 0x10) != '\0') {
          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          System_Collections_Generic_HashSet_object___Add_4ad4be4
                    (lVar7,lStack_58,*(undefined8 *)puVar5);
        }
      }
      System_Collections_Generic_LinkedList_Enumerator_object___Dispose_4869050
                (&uStack_70,*(undefined8 *)PTR_DAT_060762d8);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__Reset_2986538();
      if (lVar7 != 0) {
        System_Collections_Generic_HashSet_object___GetEnumerator_4ad4568
                  (&uStack_b8,lVar7,*(undefined8 *)PTR_DAT_06076370);
        puVar4 = PTR_DAT_06076358;
        puVar3 = PTR_DAT_06072c60;
        puVar2 = PTR_DAT_0606d8f8;
        uStack_88 = uStack_b0;
        uStack_90 = uStack_b8;
        plStack_80 = plStack_a8;
        do {
          while( true ) {
            uVar6 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext_4868b8c
                              (&uStack_90,*(undefined8 *)puVar4);
            plVar9 = plStack_80;
            if ((uVar6 & 1) == 0) {
              System_Collections_Generic_HashSet_Enumerator_object___Dispose_4868b88
                        (&uStack_90,*(undefined8 *)PTR_DAT_06076350);
              return;
            }
            if (plStack_80 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            bVar1 = *(byte *)(*(long *)puVar3 + 0x130);
            if ((bVar1 <= *(byte *)(*plStack_80 + 0x130)) &&
               (*(long *)(*(long *)(*plStack_80 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)puVar3))
            break;
LAB_02a86974:
            (**(code **)(*plVar9 + 0x188))(plVar9,*(undefined8 *)(*plVar9 + 400));
          }
          lVar7 = plStack_80[7];
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar6 = UnityEngine_Object__op_Implicit_586c418(lVar7,0);
          if ((uVar6 & 1) == 0) goto LAB_02a86974;
          plVar9 = (long *)plVar9[7];
          if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          (**(code **)(*plVar9 + 0x1b8))(plVar9,0,0,*(undefined8 *)(*plVar9 + 0x1c0));
        } while( true );
      }
    }
  }
LAB_02a869c8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

