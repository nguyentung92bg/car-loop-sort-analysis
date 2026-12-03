/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$BuildChildData
_Project_Scripts_Data_GameUnits_VehicleData_o* _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__BuildChildData (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$BuildChildData
   _Project_Scripts_Data_GameUnits_VehicleData_o*
   _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__BuildChildData
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, int32_t index, const
   MethodInfo* method); */

long * _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__BuildChildData_28f41a0
                 (undefined8 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar3 = PTR_DAT_06071218;
  if ((bRam000000000646d76a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071218);
    FUN_028c25b8(PTR_DAT_06071700);
    bRam000000000646d76a = 1;
  }
  lVar4 = _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__GetChild_28f4120
                    (param_1,param_2);
                    /* try { // try from 029f41fc to 02af4207 has its CatchHandler @ 029f420c */
  plVar5 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    /* try { // try from 029f4208 to 02af4267 has its CatchHandler @ 029f4088 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f41fc with catch @ 029f420c
                        */
  _Project_Scripts_Data_GameUnits_VehicleData___ctor_2ca181c(plVar5,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f40e0 with catch @ 029f4210
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4148 with catch @ 029f4218
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4184 with catch @ 029f421c
                        */
  if ((lVar4 != 0) &&
     (lVar6 = _Project_Scripts_Data_GameUnits_VehicleData__get_VehicleID_2ca1794(lVar4,0),
     lVar6 != 0)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4104 with catch @ 029f4224
                        */
    uVar1 = *(undefined4 *)(lVar6 + 0x14);
    lVar6 = _Project_Scripts_Data_GameUnits_VehicleData__get_VehicleID_2ca1794(lVar4,0);
    if (lVar6 != 0) {
      uVar2 = *(undefined4 *)(lVar6 + 0x18);
      uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071700);
      _Project_Scripts_Gameplay_Items_Car_VehicleID___ctor_2c81bb4(uVar7,0,uVar1,uVar2,0);
      if (plVar5 != (long *)0x0) {
                    /* try { // try from 029f4268 to 02af426b has its CatchHandler @ 029f426c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4268 with catch @ 029f426c
                        */
                    /* try { // try from 029f4270 to 02af4273 has its CatchHandler @ 029f427c */
                    /* try { // try from 029f4274 to 02af427f has its CatchHandler @ 029f4088 */
        (**(code **)(*plVar5 + 0x188))(plVar5,uVar7,*(undefined8 *)(*plVar5 + 400));
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4270 with catch @ 029f427c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4400 with catch @ 029f4280
                       catch(type#1 @ 00000000) { ... } // from try @ 029f446c with catch @ 029f4280
                        */
        plVar5[3] = *(long *)(lVar4 + 0x18);
        thunk_FUN_028d9024();
        return plVar5;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

