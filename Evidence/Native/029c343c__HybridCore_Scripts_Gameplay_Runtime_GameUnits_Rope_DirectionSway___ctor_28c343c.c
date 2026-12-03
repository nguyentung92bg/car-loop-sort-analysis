/* IL2CPP: _HybridCore.Scripts.Gameplay.Runtime.GameUnits.Rope.DirectionSway$$.ctor
void _HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway___ctor (_HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _HybridCore.Scripts.Gameplay.Runtime.GameUnits.Rope.DirectionSway$$.ctor
   void _HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway___ctor
   (_HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway___ctor_28c343c(ulong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  uVar2 = _UNK_0127ebd8;
  uVar1 = _UNK_0127e6b0;
                    /* try { // try from 029c343c to 02ac34f7 has its CatchHandler @ 029c3334 */
  uVar4 = _UNK_0127e6a8;
  *(undefined2 *)(param_1 + 0x20) = 0x101;
  *(undefined1 *)(param_1 + 0x2c) = 1;
  *(undefined8 *)(param_1 + 0x24) = uVar4;
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  *(undefined8 *)(param_1 + 0x3c) = uVar1;
  uVar4 = UnityEngine_AnimationCurve__EaseInOut_582f0d8(0,0,0x3f800000,0x3f800000,0);
  *(undefined8 *)(param_1 + 0x48) = uVar4;
  thunk_FUN_028d9024();
  uVar1 = _UNK_012b5190;
  uVar4 = _UNK_0127e910;
  *(undefined8 *)(param_1 + 0x58) = _UNK_012b5198;
  *(undefined8 *)(param_1 + 0x50) = uVar1;
  *(undefined8 *)(param_1 + 100) = uVar4;
  *(undefined4 *)(param_1 + 0x6c) = 0x3dcccccd;
  uVar4 = UnityEngine_AnimationCurve__EaseInOut_582f0d8(0,0,0x3f800000,0x3f800000,0);
  *(undefined8 *)(param_1 + 0x70) = uVar4;
  thunk_FUN_028d9024();
  puVar3 = PTR_DAT_0606d8f8;
                    /* try { // try from 029c34f8 to 02ac3503 has its CatchHandler @ 029c358c */
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_1;
  return auVar5;
}

