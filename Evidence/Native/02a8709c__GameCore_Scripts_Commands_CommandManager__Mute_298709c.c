/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$Mute
void _GameCore_Scripts_Commands_CommandManager__Mute (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$Mute
   void _GameCore_Scripts_Commands_CommandManager__Mute (const MethodInfo* method); */

void _GameCore_Scripts_Commands_CommandManager__Mute_298709c(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_060713e8;
  if ((bRam000000000646dc99 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    bRam000000000646dc99 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  *(undefined1 *)(*(long *)(lVar2 + 0xb8) + 0x18) = 1;
  return;
}

