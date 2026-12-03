/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$get_WaitingCommandCount
int32_t _GameCore_Scripts_Commands_CommandManager__get_WaitingCommandCount (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$get_WaitingCommandCount
   int32_t _GameCore_Scripts_Commands_CommandManager__get_WaitingCommandCount (const MethodInfo*
   method); */

int _GameCore_Scripts_Commands_CommandManager__get_WaitingCommandCount_2984f78(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = PTR_DAT_060713e8;
  if ((bRam000000000646dc86 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    bRam000000000646dc86 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar2 = _GameCore_Scripts_Commands_CommandManager__get_WaitingSubCommandCount_2984fd4();
  iVar3 = _GameCore_Scripts_Commands_CommandManager__get_WaitingMainCommandCount_2985044();
  return iVar3 + iVar2;
}

