/* IL2CPP: CFX_ShurikenThreadFix$$WaitFrame
System_Collections_IEnumerator_o* CFX_ShurikenThreadFix__WaitFrame (CFX_ShurikenThreadFix_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: CFX_ShurikenThreadFix$$WaitFrame
   System_Collections_IEnumerator_o* CFX_ShurikenThreadFix__WaitFrame (CFX_ShurikenThreadFix_o*
   __this, const MethodInfo* method); */

long CFX_ShurikenThreadFix__WaitFrame_28c15a8(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06070dc8;
  if ((bRam000000000646d561 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070dc8);
    bRam000000000646d561 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  *(undefined4 *)(lVar2 + 0x10) = 0;
  *(undefined8 *)(lVar2 + 0x20) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x20),param_1);
  return lVar2;
}

