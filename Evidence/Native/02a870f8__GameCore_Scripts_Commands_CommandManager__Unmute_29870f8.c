/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$Unmute
void _GameCore_Scripts_Commands_CommandManager__Unmute (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$Unmute
   void _GameCore_Scripts_Commands_CommandManager__Unmute (const MethodInfo* method); */

void _GameCore_Scripts_Commands_CommandManager__Unmute_29870f8(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_060713e8;
  if ((bRam000000000646dc9a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    bRam000000000646dc9a = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  *(undefined1 *)(*(long *)(lVar2 + 0xb8) + 0x18) = 0;
  return;
}

