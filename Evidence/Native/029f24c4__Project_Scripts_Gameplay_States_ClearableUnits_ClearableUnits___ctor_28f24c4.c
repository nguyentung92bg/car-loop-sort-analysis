/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$.ctor
void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits___ctor (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* other, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$.ctor
   void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits___ctor
   (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit,
   _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* other, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits___ctor_28f24c4
               (long param_1,long *param_2,long param_3)

{
  byte bVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 uVar4;
  
                    /* try { // try from 029f24e4 to 02af24e7 has its CatchHandler @ 029f24fc */
  if ((bRam000000000646d755 & 1) == 0) {
                    /* try { // try from 029f24ec to 02af24ef has its CatchHandler @ 029f24f0 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f24ec with catch @ 029f24f0
                        */
    FUN_028c25b8(PTR_DAT_06071768);
                    /* try { // try from 029f24f4 to 02af24f7 has its CatchHandler @ 029f254c */
                    /* try { // try from 029f24f8 to 02af2537 has its CatchHandler @ 029f22ec */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f242c with catch @ 029f24fc
                       catch(type#1 @ 00000000) { ... } // from try @ 029f24e4 with catch @ 029f24fc
                        */
    FUN_028c25b8(PTR_DAT_06071700);
    bRam000000000646d755 = 1;
  }
  *(undefined4 *)(param_1 + 0x60) = 0x3f000000;
  _Project_Scripts_Gameplay_States_GameUnitState___ctor_28cad18(param_1,param_2,0xd,0);
  puVar2 = PTR_DAT_06071768;
  if (param_3 == 0) {
LAB_029f25dc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(long *)(param_3 + 0x48) == 0) {
    uVar4 = 0;
    goto LAB_029f25b4;
  }
  if (param_2 == (long *)0x0) goto LAB_029f25dc;
                    /* try { // try from 029f2538 to 02af253b has its CatchHandler @ 029f253c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f2538 with catch @ 029f253c
                        */
                    /* try { // try from 029f2540 to 02af2543 has its CatchHandler @ 029f254c */
                    /* try { // try from 029f2544 to 02af254f has its CatchHandler @ 029f22ec */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f24f4 with catch @ 029f254c
                       catch(type#1 @ 00000000) { ... } // from try @ 029f2540 with catch @ 029f254c
                        */
  plVar3 = (long *)(**(code **)(*param_2 + 0x238))(param_2,*(undefined8 *)(*param_2 + 0x240));
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  if (plVar3 == (long *)0x0) {
LAB_029f2588:
    plVar3 = (long *)0x0;
  }
  else {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071700 + 0x130);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f2684 with catch @ 029f2580
                       catch(type#1 @ 00000000) { ... } // from try @ 029f26d8 with catch @ 029f2580
                        */
    if (*(byte *)(*plVar3 + 0x130) < bVar1) goto LAB_029f2588;
    if (*(long *)(*(long *)(*plVar3 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06071700) {
      plVar3 = (long *)0x0;
    }
  }
  _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID___ctor_28f25e0
            (uVar4,plVar3);
LAB_029f25b4:
  *(undefined8 *)(param_1 + 0x48) = uVar4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x48),uVar4);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_3 + 0x50);
                    /* try { // try from 029f25d0 to 02af25d3 has its CatchHandler @ 029f2688 */
  return;
}

