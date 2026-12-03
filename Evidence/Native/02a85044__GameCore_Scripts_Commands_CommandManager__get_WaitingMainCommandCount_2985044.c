/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$get_WaitingMainCommandCount
int32_t _GameCore_Scripts_Commands_CommandManager__get_WaitingMainCommandCount (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$get_WaitingMainCommandCount
   int32_t _GameCore_Scripts_Commands_CommandManager__get_WaitingMainCommandCount (const MethodInfo*
   method); */

undefined4 _GameCore_Scripts_Commands_CommandManager__get_WaitingMainCommandCount_2985044(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_060713e8;
  if ((bRam000000000646dc88 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06076270);
    bRam000000000646dc88 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  if (**(long **)(lVar2 + 0xb8) != 0) {
    return *(undefined4 *)(**(long **)(lVar2 + 0xb8) + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

