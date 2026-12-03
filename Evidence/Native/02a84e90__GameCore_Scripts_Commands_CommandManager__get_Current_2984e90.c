/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$get_Current
_GameCore_Scripts_Commands_Commands_BaseCommand_o* _GameCore_Scripts_Commands_CommandManager__get_Current (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$get_Current
   _GameCore_Scripts_Commands_Commands_BaseCommand_o*
   _GameCore_Scripts_Commands_CommandManager__get_Current (const MethodInfo* method); */

undefined8 _GameCore_Scripts_Commands_CommandManager__get_Current_2984e90(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_060713e8;
  if ((bRam000000000646dc84 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    bRam000000000646dc84 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined8 *)(*(long *)(lVar2 + 0xb8) + 0x10);
}

