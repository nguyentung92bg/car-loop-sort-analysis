/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.MeshShineEffect$$.ctor
void _GameCore_Scripts_Controllers_LegoController_MeshShineEffect___ctor (_GameCore_Scripts_Controllers_LegoController_MeshShineEffect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.MeshShineEffect$$.ctor
   void _GameCore_Scripts_Controllers_LegoController_MeshShineEffect___ctor
   (_GameCore_Scripts_Controllers_LegoController_MeshShineEffect_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Scripts_Controllers_LegoController_MeshShineEffect___ctor_2975808(ulong param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  uVar1 = _UNK_0127ea38;
  uVar3 = NEON_fmov(0x3fc00000,4);
  *(undefined4 *)(param_1 + 0x28) = 2;
  *(undefined8 *)(param_1 + 0x2c) = uVar3;
  *(undefined4 *)(param_1 + 0x34) = 4;
  *(undefined8 *)(param_1 + 0x38) = uVar1;
  *(undefined4 *)(param_1 + 0x68) = 0xc1200000;
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

