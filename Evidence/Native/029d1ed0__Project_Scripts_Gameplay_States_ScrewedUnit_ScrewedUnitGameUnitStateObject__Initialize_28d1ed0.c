/* IL2CPP: _Project.Scripts.Gameplay.States.ScrewedUnit.ScrewedUnitGameUnitStateObject$$Initialize
void _Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnitGameUnitStateObject__Initialize (_Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnitGameUnitStateObject_o* __this, _Project_Scripts_Gameplay_States_GameUnitState_o* state, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.States.ScrewedUnit.ScrewedUnitGameUnitStateObject$$Initialize
   void _Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnitGameUnitStateObject__Initialize
   (_Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnitGameUnitStateObject_o* __this,
   _Project_Scripts_Gameplay_States_GameUnitState_o* state,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnitGameUnitStateObject__Initialize_28d1ed0
               (long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined4 *puVar4;
  
  if ((bRam000000000646d5fd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071818);
    bRam000000000646d5fd = 1;
  }
  _Project_Scripts_Gameplay_States_GameUnitStateObject__Initialize_28cb02c(param_1,param_2,param_3);
  lVar2 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar2 != 0) {
    UnityEngine_GameObject__SetActive_5868b78(lVar2,1,0);
    lVar2 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (((*(long *)(param_1 + 0x30) != 0) &&
        (lVar3 = *(long *)(*(long *)(param_1 + 0x30) + 0x30), lVar3 != 0)) && (lVar2 != 0)) {
      UnityEngine_Transform__SetParent_58745ac(lVar2,*(undefined8 *)(lVar3 + 0x38),0);
      lVar2 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      puVar1 = PTR_DAT_0606f198;
      if (lVar2 != 0) {
        puVar4 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
        UnityEngine_Transform__set_localPosition_5873194(*puVar4,puVar4[1],puVar4[2],lVar2,0);
        lVar2 = UnityEngine_Component__get_transform_58657bc(param_1,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        if (lVar2 != 0) {
          UnityEngine_Quaternion__Internal_FromEulerRad_585cb84
                    (**(float **)(*(long *)puVar1 + 0xb8) * _UNK_012b5bf8,0,0);
          if (pcRam0000000006480e30 == (code *)0x0) {
            pcRam0000000006480e30 = (code *)FUN_028c257c(&UNK_0129ac7b);
          }
          (*pcRam0000000006480e30)(lVar2,&stack0xffffffffffffffd0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

