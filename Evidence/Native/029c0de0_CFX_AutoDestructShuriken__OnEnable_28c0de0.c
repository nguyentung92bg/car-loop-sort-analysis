/* IL2CPP: CFX_AutoDestructShuriken$$OnEnable
void CFX_AutoDestructShuriken__OnEnable (CFX_AutoDestructShuriken_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: CFX_AutoDestructShuriken$$OnEnable
   void CFX_AutoDestructShuriken__OnEnable (CFX_AutoDestructShuriken_o* __this, const MethodInfo*
   method); */

void CFX_AutoDestructShuriken__OnEnable_28c0de0(undefined8 param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_06070d90;
  if ((bRam000000000646d557 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070d90);
    bRam000000000646d557 = 1;
  }
  uVar4 = *(undefined8 *)puVar1;
  uVar2 = System_String__IsNullOrEmpty_4d38190(uVar4,0);
  if ((uVar2 & 1) == 0) {
    if (pcRam0000000006480778 == (code *)0x0) {
      pcRam0000000006480778 = (code *)FUN_028c257c(&UNK_01290177);
    }
    uVar2 = (*pcRam0000000006480778)(param_1);
    if ((uVar2 & 1) != 0) {
      if (pcRam0000000006480780 == (code *)0x0) {
        pcRam0000000006480780 = (code *)FUN_028c257c(&UNK_012a6304);
      }
                    /* WARNING: Could not recover jumptable at 0x05969b98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000006480780)(param_1,uVar4,0);
      return;
    }
    thunk_FUN_0284d920(PTR_DAT_060737f0);
    uVar3 = thunk_FUN_0287a350();
    uVar4 = thunk_FUN_0284d920(PTR_DAT_060e01c8);
    System_ArgumentException___ctor_4e29fdc(uVar3,uVar4,0);
  }
  else {
    thunk_FUN_0284d920(PTR_DAT_0608d558);
    uVar3 = thunk_FUN_0287a350();
    uVar4 = thunk_FUN_0284d920(PTR_DAT_060e01c0);
    System_NullReferenceException___ctor_4eb53a4(uVar3,uVar4,0);
  }
  uVar4 = thunk_FUN_0284d920(PTR_DAT_060e01d0);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar3,uVar4);
}

