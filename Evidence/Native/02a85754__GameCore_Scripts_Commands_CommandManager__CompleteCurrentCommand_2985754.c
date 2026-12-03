/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$CompleteCurrentCommand
void _GameCore_Scripts_Commands_CommandManager__CompleteCurrentCommand (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$CompleteCurrentCommand
   void _GameCore_Scripts_Commands_CommandManager__CompleteCurrentCommand (const MethodInfo*
   method); */

void _GameCore_Scripts_Commands_CommandManager__CompleteCurrentCommand_2985754(void)

{
  byte bVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc8d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646dc8d = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar3 & 1) == 0) {
    return;
  }
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  lVar5 = *(long *)(lVar4 + 0xb8);
  plVar6 = *(long **)(lVar5 + 0x10);
  if (plVar6 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar6 + 0x130)) &&
       (*(long *)(*(long *)(*plVar6 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60)) {
      plVar6 = (long *)plVar6[7];
      if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar6 + 0x1b8))(plVar6,0,0,*(undefined8 *)(*plVar6 + 0x1c0));
        return;
      }
      goto LAB_02a8585c;
    }
  }
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)(*(long *)puVar2 + 0xb8);
  }
  plVar6 = *(long **)(lVar5 + 0x10);
  if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar6 + 0x188))(plVar6,*(undefined8 *)(*plVar6 + 400));
    return;
  }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

