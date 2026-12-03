/* IL2CPP: CFX_LightFlicker$$.ctor
void CFX_LightFlicker___ctor (CFX_LightFlicker_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: CFX_LightFlicker$$.ctor
   void CFX_LightFlicker___ctor (CFX_LightFlicker_o* __this, const MethodInfo* method); */

undefined1  [16] CFX_LightFlicker___ctor_28c126c(ulong param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
  uVar2 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)(param_1 + 0x24) = uVar2;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_1;
  return auVar3;
}

