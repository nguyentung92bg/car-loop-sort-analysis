/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$IsThereAnyCommandInFlow
bool _GameCore_Scripts_Commands_CommandManager__IsThereAnyCommandInFlow (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$IsThereAnyCommandInFlow
   bool _GameCore_Scripts_Commands_CommandManager__IsThereAnyCommandInFlow (const MethodInfo*
   method); */

bool _GameCore_Scripts_Commands_CommandManager__IsThereAnyCommandInFlow_2986b40(void)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  
  puVar1 = PTR_DAT_060713e8;
  if ((bRam000000000646dc93 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06076270);
    bRam000000000646dc93 = 1;
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  plVar4 = *(long **)(lVar3 + 0xb8);
  if (*plVar4 != 0) {
    if (*(int *)(*plVar4 + 0x18) < 1) {
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        plVar4 = *(long **)(*(long *)puVar1 + 0xb8);
      }
      if (plVar4[1] == 0) goto LAB_02a86be4;
      bVar2 = 0 < *(int *)(plVar4[1] + 0x18);
    }
    else {
      bVar2 = true;
    }
    return bVar2;
  }
LAB_02a86be4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

