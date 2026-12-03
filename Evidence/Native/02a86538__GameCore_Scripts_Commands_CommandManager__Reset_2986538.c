/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$Reset
void _GameCore_Scripts_Commands_CommandManager__Reset (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$Reset
   void _GameCore_Scripts_Commands_CommandManager__Reset (const MethodInfo* method); */

void _GameCore_Scripts_Commands_CommandManager__Reset_2986538(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc91 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060762b0);
    bRam000000000646dc91 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar4 & 1) == 0) {
    return;
  }
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar2;
  }
  puVar3 = PTR_DAT_060762b0;
  if (**(long **)(lVar5 + 0xb8) != 0) {
    System_Collections_Generic_LinkedList_object___Clear_34bab6c
              (**(long **)(lVar5 + 0xb8),*(undefined8 *)PTR_DAT_060762b0);
    lVar5 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    if (lVar5 != 0) {
      uVar7 = *(undefined8 *)puVar3;
      lVar6 = *(long *)(lVar5 + 0x10);
      if (lVar6 != 0) {
        for (lVar1 = *(long *)(lVar6 + 0x18); lVar1 != 0; lVar1 = *(long *)(lVar1 + 0x18)) {
          if (*(long *)(lVar6 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c(lVar6,uVar7);
          }
          if (lVar1 == *(long *)(*(long *)(lVar6 + 0x10) + 0x10)) break;
          System_Collections_Generic_LinkedListNode_object___Invalidate_34b8018();
          uVar7 = extraout_x1;
          lVar6 = lVar1;
        }
        System_Collections_Generic_LinkedListNode_object___Invalidate_34b8018(lVar6);
      }
      *(undefined8 *)(lVar5 + 0x10) = 0;
      thunk_FUN_028d9024((long *)(lVar5 + 0x10),0);
      *(undefined4 *)(lVar5 + 0x18) = 0;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

