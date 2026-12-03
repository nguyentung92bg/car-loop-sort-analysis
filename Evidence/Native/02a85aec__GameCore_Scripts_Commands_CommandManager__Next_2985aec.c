/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$Next
void _GameCore_Scripts_Commands_CommandManager__Next (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$Next
   void _GameCore_Scripts_Commands_CommandManager__Next (const MethodInfo* method); */

void _GameCore_Scripts_Commands_CommandManager__Next_2985aec(void)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar5;
  
  puVar1 = PTR_DAT_060713e8;
  if ((bRam000000000646dc95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646dc95 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar2 & 1) != 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
    lVar3 = *(long *)puVar1;
    plVar5 = *(long **)(*(long *)(lVar3 + 0xb8) + 0x10);
    if (plVar5 != (long *)0x0) {
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
        plVar5 = *(long **)(*(long *)(lVar3 + 0xb8) + 0x10);
        if (plVar5 == (long *)0x0) goto LAB_02a85c1c;
      }
      if ((char)plVar5[2] == '\0') {
        if (*(int *)(lVar3 + 0xe0) == 0) {
          FUN_028c272c();
          plVar5 = *(long **)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
          if (plVar5 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar5 + 0x178);
        uVar4 = *(undefined8 *)(*plVar5 + 0x180);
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
        plVar5 = *(long **)(lVar3 + 0x40);
        uVar4 = *(undefined8 *)(lVar3 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(plVar5,uVar4);
        return;
      }
    }
  }
  return;
}

