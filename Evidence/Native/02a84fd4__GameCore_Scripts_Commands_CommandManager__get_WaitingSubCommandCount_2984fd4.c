/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$get_WaitingSubCommandCount
int32_t _GameCore_Scripts_Commands_CommandManager__get_WaitingSubCommandCount (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$get_WaitingSubCommandCount
   int32_t _GameCore_Scripts_Commands_CommandManager__get_WaitingSubCommandCount (const MethodInfo*
   method); */

undefined4 _GameCore_Scripts_Commands_CommandManager__get_WaitingSubCommandCount_2984fd4(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_060713e8;
  if ((bRam000000000646dc87 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06076270);
    bRam000000000646dc87 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
  if (lVar2 != 0) {
    return *(undefined4 *)(lVar2 + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

