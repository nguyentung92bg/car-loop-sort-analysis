/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$.ctor
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit___ctor (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$.ctor
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit___ctor
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit,
   _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* state, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit___ctor_28f3e00
               (long param_1,long *param_2,long param_3)

{
  undefined4 uVar1;
  byte bVar2;
  long *plVar3;
  undefined8 uVar4;
  
                    /* try { // try from 029f3e0c to 02af3e17 has its CatchHandler @ 029f3e1c */
                    /* try { // try from 029f3e18 to 02af3e77 has its CatchHandler @ 029f3c98 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3e0c with catch @ 029f3e1c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3cf0 with catch @ 029f3e20
                        */
  if ((bRam000000000646d767 & 1) == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3d58 with catch @ 029f3e28
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3d90 with catch @ 029f3e2c
                        */
    FUN_028c25b8(PTR_DAT_06072288);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3d14 with catch @ 029f3e34
                        */
    FUN_028c25b8(PTR_DAT_06071700);
    bRam000000000646d767 = 1;
  }
  _Project_Scripts_Gameplay_States_GameUnitState___ctor_28cad18(param_1,param_2,0x16,0);
  if (param_2 == (long *)0x0) goto LAB_029f3f28;
  plVar3 = (long *)(**(code **)(*param_2 + 0x238))(param_2,*(undefined8 *)(*param_2 + 0x240));
  if (plVar3 == (long *)0x0) {
LAB_029f3e94:
    plVar3 = (long *)0x0;
  }
  else {
                    /* try { // try from 029f3e78 to 02af3e7b has its CatchHandler @ 029f3e7c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3e78 with catch @ 029f3e7c
                        */
                    /* try { // try from 029f3e80 to 02af3e83 has its CatchHandler @ 029f3e8c */
                    /* try { // try from 029f3e84 to 02af3e8f has its CatchHandler @ 029f3c98 */
    bVar2 = *(byte *)(*(long *)PTR_DAT_06071700 + 0x130);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3e80 with catch @ 029f3e8c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4010 with catch @ 029f3e90
                       catch(type#1 @ 00000000) { ... } // from try @ 029f407c with catch @ 029f3e90
                        */
    if (*(byte *)(*plVar3 + 0x130) < bVar2) goto LAB_029f3e94;
    if (*(long *)(*(long *)(*plVar3 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06071700) {
      plVar3 = (long *)0x0;
    }
  }
  if ((param_3 != 0) && (*(long *)(param_3 + 0x38) != 0)) {
    uVar1 = *(undefined4 *)(*(long *)(param_3 + 0x38) + 0x1c);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072288);
    _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID___ctor_2a11900
              (uVar4,plVar3,uVar1,0);
                    /* try { // try from 029f3ee8 to 02af3eeb has its CatchHandler @ 029f4018 */
    *(undefined8 *)(param_1 + 0x38) = uVar4;
    uVar4 = thunk_FUN_028d9024((undefined8 *)(param_1 + 0x38),uVar4);
    uVar4 = _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__CloneChildCars_28f3f2c
                      (uVar4,*(undefined8 *)(param_3 + 0x40));
    *(undefined8 *)(param_1 + 0x40) = uVar4;
                    /* try { // try from 029f3f0c to 02af3f1b has its CatchHandler @ 029f402c */
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),uVar4);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_3 + 0x48);
    return;
  }
LAB_029f3f28:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

