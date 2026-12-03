/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$get_IsRunning
bool _GameCore_Scripts_Commands_CommandManager__get_IsRunning (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$get_IsRunning
   bool _GameCore_Scripts_Commands_CommandManager__get_IsRunning (const MethodInfo* method); */

bool _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_060713e8;
  if ((bRam000000000646dc89 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    bRam000000000646dc89 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return *(char *)(*(long *)(lVar2 + 0xb8) + 0x18) == '\0';
}

