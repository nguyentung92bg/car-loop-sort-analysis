/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$get_IsCurrentCommandRunning
bool _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$get_IsCurrentCommandRunning
   bool _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning (const MethodInfo*
   method); */

bool _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8(void)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_060713e8;
  if ((bRam000000000646dc85 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    bRam000000000646dc85 = 1;
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar4 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x10);
  if (lVar4 == 0) {
    bVar2 = false;
  }
  else {
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
    bVar2 = *(char *)(lVar4 + 0x10) != '\0';
  }
  return bVar2;
}

