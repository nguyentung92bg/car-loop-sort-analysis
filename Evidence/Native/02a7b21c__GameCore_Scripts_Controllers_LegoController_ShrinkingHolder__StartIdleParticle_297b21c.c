/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$StartIdleParticle
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__StartIdleParticle (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$StartIdleParticle
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__StartIdleParticle
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__StartIdleParticle_297b21c
               (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dc41 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc41 = 1;
  }
  uVar3 = *(undefined8 *)(param_1 + 0x208);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Equality_58695f4(uVar3,0,0);
  if (((uVar2 & 1) == 0) && (*(char *)(param_1 + 0x23c) == '\0')) {
    _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__PlayFittedToFrame_297b2a0
              (param_1,*(undefined8 *)(param_1 + 0x208));
    *(undefined1 *)(param_1 + 0x228) = 1;
  }
  return;
}

