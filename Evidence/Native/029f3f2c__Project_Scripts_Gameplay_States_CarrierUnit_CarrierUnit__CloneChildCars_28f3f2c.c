/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$CloneChildCars
System_Collections_Generic_List_VehicleData__o* _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__CloneChildCars (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, System_Collections_Generic_List_VehicleData__o* source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$CloneChildCars
   System_Collections_Generic_List_VehicleData__o*
   _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__CloneChildCars
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this,
   System_Collections_Generic_List_VehicleData__o* source, const MethodInfo* method); */

long _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__CloneChildCars_28f3f2c
               (undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  
  if ((bRam000000000646d768 & 1) == 0) {
                    /* try { // try from 029f3f50 to 02af3f6f has its CatchHandler @ 029f4020 */
    FUN_028c25b8(PTR_DAT_06072290);
    FUN_028c25b8(PTR_DAT_06072298);
    FUN_028c25b8(PTR_DAT_060722a0);
    FUN_028c25b8(PTR_DAT_060722a8);
                    /* try { // try from 029f3f88 to 02af3f9f has its CatchHandler @ 029f4024 */
    FUN_028c25b8(PTR_DAT_060722b0);
    FUN_028c25b8(PTR_DAT_06071218);
    bRam000000000646d768 = 1;
  }
  puVar3 = PTR_DAT_06072298;
  if (param_2 == 0) {
LAB_029f411c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060722b0);
  System_Collections_Generic_List_object____ctor_35b302c(lVar6,uVar1,*(undefined8 *)puVar3);
  puVar5 = PTR_DAT_060722a8;
  puVar4 = PTR_DAT_06072290;
  puVar3 = PTR_DAT_06071218;
  if (0 < *(int *)(param_2 + 0x18)) {
    iVar13 = 0;
    do {
                    /* try { // try from 029f4004 to 02af400f has its CatchHandler @ 029f4014 */
      plVar7 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                 (param_2,iVar13,*(undefined8 *)puVar5);
                    /* try { // try from 029f4010 to 02af406f has its CatchHandler @ 029f3e90 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4004 with catch @ 029f4014
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3ee8 with catch @ 029f4018
                        */
      plVar8 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3f50 with catch @ 029f4020
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3f88 with catch @ 029f4024
                        */
      _Project_Scripts_Data_GameUnits_VehicleData___ctor_2ca181c(plVar8,0);
      if (plVar7 == (long *)0x0) goto LAB_029f411c;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3f0c with catch @ 029f402c
                        */
      plVar9 = (long *)(**(code **)(*plVar7 + 0x178))(plVar7,*(undefined8 *)(*plVar7 + 0x180));
      if (plVar9 == (long *)0x0) {
        uVar10 = 0;
      }
      else {
        if (plVar9 == (long *)0x0) goto LAB_029f411c;
        uVar10 = (**(code **)(*plVar9 + 0x1a8))(plVar9,*(undefined8 *)(*plVar9 + 0x1b0));
      }
      if (plVar8 == (long *)0x0) goto LAB_029f411c;
                    /* try { // try from 029f4070 to 02af4073 has its CatchHandler @ 029f4074 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4070 with catch @ 029f4074
                        */
                    /* try { // try from 029f4078 to 02af407b has its CatchHandler @ 029f4084 */
                    /* try { // try from 029f407c to 02af4087 has its CatchHandler @ 029f3e90 */
      (**(code **)(*plVar8 + 0x188))(plVar8,uVar10,*(undefined8 *)(*plVar8 + 400));
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4078 with catch @ 029f4084
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4208 with catch @ 029f4088
                       catch(type#1 @ 00000000) { ... } // from try @ 029f4274 with catch @ 029f4088
                        */
      plVar8[3] = plVar7[3];
      thunk_FUN_028d9024();
      if (lVar6 == 0) goto LAB_029f411c;
      lVar11 = *(long *)(lVar6 + 0x10);
      lVar12 = *(long *)puVar4;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if (lVar11 == 0) goto LAB_029f411c;
      uVar2 = *(uint *)(lVar6 + 0x18);
      if (uVar2 < *(uint *)(lVar11 + 0x18)) {
        *(uint *)(lVar6 + 0x18) = uVar2 + 1;
        plVar7 = (long *)(lVar11 + (long)(int)uVar2 * 8 + 0x20);
        *plVar7 = (long)plVar8;
        thunk_FUN_028d9024(plVar7,plVar8);
      }
      else {
                    /* try { // try from 029f40e0 to 02af40e3 has its CatchHandler @ 029f4210 */
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar6,plVar8,*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(param_2 + 0x18));
  }
                    /* try { // try from 029f4104 to 02af4113 has its CatchHandler @ 029f4224 */
  return lVar6;
}

