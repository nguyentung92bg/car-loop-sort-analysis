/* IL2CPP: TrainCamera$$.ctor
void TrainCamera___ctor (TrainCamera_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: TrainCamera$$.ctor
   void TrainCamera___ctor (TrainCamera_o* __this, const MethodInfo* method); */

undefined1  [16] TrainCamera___ctor_28c085c(ulong param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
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

