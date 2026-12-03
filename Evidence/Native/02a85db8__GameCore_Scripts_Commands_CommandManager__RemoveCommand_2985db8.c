/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$RemoveCommand
void _GameCore_Scripts_Commands_CommandManager__RemoveCommand (_GameCore_Scripts_Commands_Commands_BaseCommand_o* command, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$RemoveCommand
   void _GameCore_Scripts_Commands_CommandManager__RemoveCommand
   (_GameCore_Scripts_Commands_Commands_BaseCommand_o* command, const MethodInfo* method); */

void _GameCore_Scripts_Commands_CommandManager__RemoveCommand_2985db8(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar6;
  
  puVar1 = PTR_DAT_060713e8;
  if ((bRam000000000646dc8e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06076288);
    FUN_028c25b8(PTR_DAT_06076300);
    bRam000000000646dc8e = 1;
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
  if (lVar3 == 0) {
LAB_02a85ee8:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Runtime_CompilerServices_ConditionalWeakTable_object__object___Remove_45c27b8
            (lVar3,param_1,*(undefined8 *)PTR_DAT_06076288);
  puVar2 = PTR_DAT_06076300;
  lVar3 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
  if (lVar3 == 0) goto LAB_02a85ee8;
  uVar4 = System_Collections_Generic_LinkedList_object___Remove_34baf14
                    (lVar3,param_1,*(undefined8 *)PTR_DAT_06076300);
  if ((uVar4 & 1) == 0) {
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    if (**(long **)(lVar3 + 0xb8) == 0) goto LAB_02a85ee8;
    System_Collections_Generic_LinkedList_object___Remove_34baf14
              (**(long **)(lVar3 + 0xb8),param_1,*(undefined8 *)puVar2);
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar4 & 1) == 0) {
    return;
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  if (*(long *)(*(long *)(lVar3 + 0xb8) + 0x10) == 0) {
    return;
  }
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_060713e8;
  if ((bRam000000000646dc95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646dc95 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar4 & 1) != 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
    lVar3 = *(long *)puVar1;
    plVar6 = *(long **)(*(long *)(lVar3 + 0xb8) + 0x10);
    if (plVar6 != (long *)0x0) {
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
        plVar6 = *(long **)(*(long *)(lVar3 + 0xb8) + 0x10);
        if (plVar6 == (long *)0x0) goto LAB_02a85c1c;
      }
      if ((char)plVar6[2] == '\0') {
        if (*(int *)(lVar3 + 0xe0) == 0) {
          FUN_028c272c();
          plVar6 = *(long **)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
          if (plVar6 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar6 + 0x178);
        uVar5 = *(undefined8 *)(*plVar6 + 0x180);
        goto LAB_02a85c10;
      }
    }
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    puVar1 = PTR_DAT_06070fe0;
    if (*(long *)(*(long *)(lVar3 + 0xb8) + 0x10) == 0) {
      lVar3 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
      }
      lVar3 = **(long **)(lVar3 + 0xb8);
      if (lVar3 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar3 + 0x18);
        plVar6 = *(long **)(lVar3 + 0x40);
        uVar5 = *(undefined8 *)(lVar3 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(plVar6,uVar5);
        return;
      }
    }
  }
  return;
}

