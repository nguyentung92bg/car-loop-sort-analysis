/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateObject$$OnReset
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__OnReset (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateObject$$OnReset
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__OnReset
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__OnReset_28f5fdc(ulong param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d780 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d780 = 1;
  }
  _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__UpdateLayer_28f524c
            (param_1,0);
  _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__ResetPose_28f5d04(param_1);
  plVar3 = (long *)(param_1 + 0x60);
  lVar4 = *plVar3;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(lVar4,0);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 029f6054 to 02af606b has its CatchHandler @ 029f6230 */
    if (*plVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    _Project_Scripts_Gameplay_Items_GameUnit__SetMainVisualState_2b651e0(*plVar3,1,0);
    _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__StopListening_28f5944
              (param_1);
                    /* try { // try from 029f606c to 02af60cb has its CatchHandler @ 029f5f88 */
    *(undefined8 *)(param_1 + 0x60) = 0;
    thunk_FUN_028d9024(plVar3,0);
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_1;
  return auVar5;
}

