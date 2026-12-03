/* IL2CPP: _GameCore.Scripts.Commands.Commands.DelayCommand$$ToString
System_String_o* _GameCore_Scripts_Commands_Commands_DelayCommand__ToString (_GameCore_Scripts_Commands_Commands_DelayCommand_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.Commands.DelayCommand$$ToString
   System_String_o* _GameCore_Scripts_Commands_Commands_DelayCommand__ToString
   (_GameCore_Scripts_Commands_Commands_DelayCommand_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Commands_Commands_DelayCommand__ToString_2987914(long param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  
  puVar2 = PTR_DAT_060763c0;
  if ((bRam000000000646dca2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060763c0);
    bRam000000000646dca2 = 1;
  }
  lVar3 = System_Single__ToString_4ec5550(param_1 + 0x34,0);
  lVar5 = *(long *)puVar2;
  if ((bRam000000000647831e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e348,lVar5,0);
    bRam000000000647831e = 1;
  }
  if ((lVar3 == 0) || (*(int *)(lVar3 + 0x10) == 0)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  if ((lVar5 == 0) || (*(int *)(lVar5 + 0x10) == 0)) {
    lVar5 = lVar3;
    if (bVar6) {
      lVar5 = **(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
    }
  }
  else if (!bVar6) {
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar1 = *(int *)(lVar3 + 0x10);
    lVar4 = thunk_FUN_028b08c8(*(int *)(lVar5 + 0x10) + iVar1);
    System_String__FillStringChecked_4d37f58(lVar4,0,lVar3);
    System_String__FillStringChecked_4d37f58(lVar4,iVar1,lVar5);
    lVar5 = lVar4;
  }
  return lVar5;
}

