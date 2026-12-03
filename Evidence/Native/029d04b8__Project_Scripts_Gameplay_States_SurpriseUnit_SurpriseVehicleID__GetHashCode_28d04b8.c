/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseVehicleID$$GetHashCode
int32_t _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID__GetHashCode (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseVehicleID$$GetHashCode
   int32_t _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID__GetHashCode
   (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID_o* __this, const MethodInfo*
   method); */

int _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID__GetHashCode_28d04b8
              (long param_1)

{
  int iVar1;
  undefined4 uStack_4;
  
  uStack_4 = *(undefined4 *)(param_1 + 0x1c);
                    /* catch() { ... } // from try @ 029d0494 with catch @ 029d04cc */
  iVar1 = System_Int32__GetHashCode_4eb01e0(&uStack_4,0);
  return iVar1 * 10000;
}

