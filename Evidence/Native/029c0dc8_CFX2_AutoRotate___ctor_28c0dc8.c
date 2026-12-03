/* IL2CPP: CFX2_AutoRotate$$.ctor
void CFX2_AutoRotate___ctor (CFX2_AutoRotate_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: CFX2_AutoRotate$$.ctor
   void CFX2_AutoRotate___ctor (CFX2_AutoRotate_o* __this, const MethodInfo* method); */

long CFX2_AutoRotate___ctor_28c0dc8(long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  
  uVar1 = _UNK_0127ef10;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  return param_1;
}

