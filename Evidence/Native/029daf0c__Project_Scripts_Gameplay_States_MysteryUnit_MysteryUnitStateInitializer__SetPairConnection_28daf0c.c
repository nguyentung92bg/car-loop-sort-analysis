/* IL2CPP: _Project.Scripts.Gameplay.States.MysteryUnit.MysteryUnitStateInitializer$$SetPairConnection
void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnitStateInitializer__SetPairConnection (_Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnitStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit_o* mystery, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.MysteryUnit.MysteryUnitStateInitializer$$SetPairConnection
   void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnitStateInitializer__SetPairConnection
   (_Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnitStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit,
   _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit_o* mystery, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnitStateInitializer__SetPairConnection_28daf0c
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  undefined8 uStack_18;
  
  uStack_18 = 0;
  uVar1 = _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnitStateInitializer__TryGetNeighborMystery_28daf54
                    (param_1,8,param_2,&uStack_18);
  if ((uVar1 & 1) != 0) {
    if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit__RegisterPair_28d9610
              (param_3,uStack_18,0);
  }
  return;
}

