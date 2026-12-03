/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnit$$.ctor
void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit___ctor (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit_o* state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnit$$.ctor
   void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit___ctor
   (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit,
   _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit_o* state, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit___ctor_28cf50c
               (long param_1,long *param_2,long param_3)

{
  undefined4 uVar1;
  byte bVar2;
  long *plVar3;
  undefined8 uVar4;
  
                    /* try { // try from 029cf528 to 02acf553 has its CatchHandler @ 029cf4b8 */
  if ((bRam000000000646d5d6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060716f8);
                    /* catch() { ... } // from try @ 029cf4f4 with catch @ 029cf540 */
    FUN_028c25b8(PTR_DAT_06071700);
    bRam000000000646d5d6 = 1;
  }
  _Project_Scripts_Gameplay_States_GameUnitState___ctor_28cad18(param_1,param_2,10);
  if (param_3 == 0) goto LAB_029cf628;
  if (*(long *)(param_3 + 0x40) == 0) {
    uVar4 = 0;
  }
  else {
    if (param_2 == (long *)0x0) goto LAB_029cf628;
    plVar3 = (long *)(**(code **)(*param_2 + 0x238))(param_2,*(undefined8 *)(*param_2 + 0x240));
    if (*(long *)(param_3 + 0x40) == 0) goto LAB_029cf628;
    uVar1 = *(undefined4 *)(*(long *)(param_3 + 0x40) + 0x1c);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060716f8);
    if (plVar3 == (long *)0x0) {
LAB_029cf5cc:
      plVar3 = (long *)0x0;
    }
    else {
      bVar2 = *(byte *)(*(long *)PTR_DAT_06071700 + 0x130);
      if (*(byte *)(*plVar3 + 0x130) < bVar2) goto LAB_029cf5cc;
      if (*(long *)(*(long *)(*plVar3 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06071700)
      {
        plVar3 = (long *)0x0;
      }
    }
    _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID___ctor_28cf62c
              (uVar4,plVar3,uVar1);
  }
  if (param_1 != 0) {
    *(undefined8 *)(param_1 + 0x40) = uVar4;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),uVar4);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_3 + 0x48);
    return;
  }
LAB_029cf628:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

