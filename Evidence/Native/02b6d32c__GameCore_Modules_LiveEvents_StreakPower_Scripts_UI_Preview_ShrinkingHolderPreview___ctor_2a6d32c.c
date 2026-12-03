/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$.ctor
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview___ctor (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$.ctor
   void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview___ctor
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this,
   const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview___ctor_2a6d32c
          (ulong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined1 auVar9 [16];
  
  puVar7 = PTR_DAT_0607b708;
  puVar6 = PTR_DAT_06077318;
  if ((bRam000000000646e4b3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077318);
    FUN_028c25b8(PTR_DAT_0607b708);
    bRam000000000646e4b3 = 1;
  }
  uVar5 = _UNK_012b5948;
  uVar4 = _UNK_012b5940;
  uVar3 = _UNK_012b54a8;
  uVar2 = _UNK_012b54a0;
  uVar1 = _UNK_0127ee08;
  *(undefined4 *)(param_1 + 0x58) = 0x41200000;
  *(undefined8 *)(param_1 + 0x78) = uVar3;
  *(undefined8 *)(param_1 + 0x70) = uVar2;
  *(undefined8 *)(param_1 + 0x88) = uVar5;
  *(undefined8 *)(param_1 + 0x80) = uVar4;
  *(undefined8 *)(param_1 + 0x90) = uVar1;
  *(undefined4 *)(param_1 + 0x98) = 0x3e800000;
  uVar8 = UnityEngine_Animator__StringToHash_5825d24(*(undefined8 *)puVar7,0);
  *(undefined4 *)(param_1 + 0x9c) = uVar8;
  uVar8 = UnityEngine_Animator__StringToHash_5825d24(*(undefined8 *)puVar6,0);
  *(undefined4 *)(param_1 + 0xa0) = uVar8;
  puVar6 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar9._8_8_ = 0;
  auVar9._0_8_ = param_1;
  return auVar9;
}

