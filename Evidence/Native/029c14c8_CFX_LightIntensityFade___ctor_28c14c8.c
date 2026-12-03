/* IL2CPP: CFX_LightIntensityFade$$.ctor
void CFX_LightIntensityFade___ctor (CFX_LightIntensityFade_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: CFX_LightIntensityFade$$.ctor
   void CFX_LightIntensityFade___ctor (CFX_LightIntensityFade_o* __this, const MethodInfo* method);
    */

undefined1  [16] CFX_LightIntensityFade___ctor_28c14c8(ulong param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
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

