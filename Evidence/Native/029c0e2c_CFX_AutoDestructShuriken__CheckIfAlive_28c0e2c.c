/* IL2CPP: CFX_AutoDestructShuriken$$CheckIfAlive
System_Collections_IEnumerator_o* CFX_AutoDestructShuriken__CheckIfAlive (CFX_AutoDestructShuriken_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: CFX_AutoDestructShuriken$$CheckIfAlive
   System_Collections_IEnumerator_o* CFX_AutoDestructShuriken__CheckIfAlive
   (CFX_AutoDestructShuriken_o* __this, const MethodInfo* method); */

long CFX_AutoDestructShuriken__CheckIfAlive_28c0e2c(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06070d98;
  if ((bRam000000000646d558 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070d98);
    bRam000000000646d558 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  *(undefined4 *)(lVar2 + 0x10) = 0;
  *(undefined8 *)(lVar2 + 0x20) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x20),param_1);
  return lVar2;
}

