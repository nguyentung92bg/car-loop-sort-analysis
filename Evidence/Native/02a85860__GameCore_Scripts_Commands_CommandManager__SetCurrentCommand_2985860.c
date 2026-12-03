/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$SetCurrentCommand
void _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$SetCurrentCommand
   void _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand (const MethodInfo* method); */

void _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  undefined8 uStack_30;
  
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc96 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060762d8);
    FUN_028c25b8(PTR_DAT_060762e0);
    FUN_028c25b8(PTR_DAT_060762e8);
    FUN_028c25b8(PTR_DAT_06076298);
    FUN_028c25b8(PTR_DAT_060762f0);
    FUN_028c25b8(PTR_DAT_06076270);
    FUN_028c25b8(PTR_DAT_060762c0);
    bRam000000000646dc96 = 1;
  }
  lVar4 = *(long *)puVar2;
  uStack_30 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  lStack_38 = 0;
  uStack_40 = 0;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  plVar7 = *(long **)(lVar4 + 0xb8);
  if (plVar7[1] != 0) {
    iVar1 = *(int *)(plVar7[1] + 0x18);
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
      plVar7 = *(long **)(lVar4 + 0xb8);
    }
    if (iVar1 < 1) {
      lVar6 = *plVar7;
      if (lVar6 != 0) {
        if (*(int *)(lVar6 + 0x18) < 1) {
          if (*(int *)(lVar4 + 0xe0) == 0) {
            FUN_028c272c();
            lVar4 = *(long *)puVar2;
          }
          lVar6 = 0;
          plVar7 = (long *)(*(long *)(lVar4 + 0xb8) + 0x10);
          *plVar7 = 0;
          goto LAB_02a85950;
        }
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          plVar7 = *(long **)(*(long *)puVar2 + 0xb8);
          lVar6 = *plVar7;
          if (lVar6 == 0) goto LAB_02a85a40;
        }
        if (*(long *)(lVar6 + 0x10) != 0) {
          plVar7[2] = *(long *)(*(long *)(lVar6 + 0x10) + 0x28);
          thunk_FUN_028d9024(plVar7 + 2);
          if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
            System_Collections_Generic_LinkedList_object___GetEnumerator_34bae7c
                      (&uStack_50,**(long **)(*(long *)puVar2 + 0xb8),
                       *(undefined8 *)PTR_DAT_060762f0);
            puVar3 = PTR_DAT_060762e0;
            while( true ) {
              uVar5 = System_Collections_Generic_LinkedList_Enumerator_object___MoveNext_4868eb4
                                (&uStack_50,*(undefined8 *)puVar3);
              lVar4 = lStack_38;
              if ((uVar5 & 1) == 0) {
                System_Collections_Generic_LinkedList_Enumerator_object___Dispose_4869050
                          (&uStack_50,*(undefined8 *)PTR_DAT_060762d8);
                return;
              }
              if (lStack_38 == 0) break;
              if (*(char *)(lStack_38 + 0x10) != '\0') {
                lVar6 = *(long *)puVar2;
                if (*(int *)(lVar6 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar6 = *(long *)puVar2;
                }
                plVar7 = (long *)(*(long *)(lVar6 + 0xb8) + 0x10);
                *plVar7 = lVar4;
                thunk_FUN_028d9024(plVar7,lVar4);
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
    }
    else if ((plVar7[1] != 0) && (lVar4 = *(long *)(plVar7[1] + 0x10), lVar4 != 0)) {
      lVar6 = *(long *)(lVar4 + 0x28);
      plVar7 = plVar7 + 2;
      *plVar7 = lVar6;
LAB_02a85950:
      thunk_FUN_028d9024(plVar7,lVar6);
      return;
    }
  }
LAB_02a85a40:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

