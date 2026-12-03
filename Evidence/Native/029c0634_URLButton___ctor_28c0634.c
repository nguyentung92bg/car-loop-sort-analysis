/* IL2CPP: URLButton$$.ctor
void URLButton___ctor (URLButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: URLButton$$.ctor
   void URLButton___ctor (URLButton_o* __this, const MethodInfo* method); */

undefined1  [16] URLButton___ctor_28c0634(ulong param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
  puVar1 = PTR_DAT_0606e300;
  if ((bRam000000000646d556 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646d556 = 1;
  }
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)puVar1;
  thunk_FUN_028d9024();
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_1;
  return auVar2;
}

