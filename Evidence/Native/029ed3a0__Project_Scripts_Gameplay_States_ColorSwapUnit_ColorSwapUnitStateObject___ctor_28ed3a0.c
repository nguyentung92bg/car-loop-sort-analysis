/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnitStateObject$$.ctor
void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject___ctor (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnitStateObject$$.ctor
   void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject___ctor
   (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject___ctor_28ed3a0
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  puVar2 = PTR_DAT_060720f8;
  if ((bRam000000000646d723 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060720f8);
    bRam000000000646d723 = 1;
  }
  uVar3 = UnityEngine_Animator__StringToHash_5825d24(*(undefined8 *)puVar2,0);
  *(undefined4 *)(param_1 + 0x48) = uVar3;
  puVar2 = PTR_DAT_06071448;
  if ((bRam000000000646d5aa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071448,0);
    bRam000000000646d5aa = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uVar4 = *(undefined8 *)puVar2;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_1;
  return auVar5;
}

