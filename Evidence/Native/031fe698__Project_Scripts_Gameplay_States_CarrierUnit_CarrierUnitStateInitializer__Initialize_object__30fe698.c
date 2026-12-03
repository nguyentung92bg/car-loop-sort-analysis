/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateInitializer$$Initialize<object>
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateInitializer__Initialize_object_ (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject* baseState, const MethodInfo_30FE698* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateInitializer$$Initialize<object>
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateInitializer__Initialize_object_
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject*
   baseState, const MethodInfo_30FE698* method); */

void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateInitializer__Initialize_object__30fe698
               (long param_1,long *param_2,long *param_3,long param_4)

{
  ulong *puVar1;
  undefined4 uVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06072288);
    FUN_028c25b8(PTR_DAT_06072318);
    FUN_028c25b8(PTR_DAT_06071718);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_1 == 0) goto LAB_031fe824;
  _Project_Scripts_Gameplay_States_StateInitializer__Initialize_object__3218878
            (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
  if (param_3 != (long *)0x0) {
    bVar3 = *(byte *)(*(long *)PTR_DAT_06072318 + 0x130);
    if (((bVar3 <= *(byte *)(*param_3 + 0x130)) &&
        (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar3 * 8 + -8) == *(long *)PTR_DAT_06072318))
       && (param_2 != (long *)0x0)) {
      bVar3 = *(byte *)(*(long *)PTR_DAT_06071718 + 0x130);
      if ((bVar3 <= *(byte *)(*param_2 + 0x130)) &&
         (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar3 * 8 + -8) == *(long *)PTR_DAT_06071718)
         ) {
        if (param_3 != (long *)0x0) {
          plVar7 = param_3 + 7;
          if (*plVar7 == 0) {
            if ((param_2 == (long *)0x0) || (lVar8 = param_2[0xc], lVar8 == 0)) goto LAB_031fe824;
            uVar2 = *(undefined4 *)(lVar8 + 0x14);
            lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072288);
            _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID___ctor_2a11900
                      (lVar6,lVar8,uVar2,0);
            param_3[7] = lVar6;
            thunk_FUN_028d9024(plVar7,lVar6);
          }
          _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateInitializer__SetStateObject_28f540c
                    (param_1,param_2,param_3,0);
          param_2 = param_2 + 0xc;
          *param_2 = *plVar7;
          if (iRam0000000006698fc8 != 0) {
            puVar1 = (ulong *)(((ulong)param_2 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
            do {
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar5) {
                *puVar1 = *puVar1 | 1L << ((ulong)param_2 >> 0xc & 0x3f);
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
          }
          return;
        }
LAB_031fe824:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
  return;
}

