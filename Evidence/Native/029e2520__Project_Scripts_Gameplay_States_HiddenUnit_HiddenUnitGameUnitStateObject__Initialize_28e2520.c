/* IL2CPP: _Project.Scripts.Gameplay.States.HiddenUnit.HiddenUnitGameUnitStateObject$$Initialize
void _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitGameUnitStateObject__Initialize (_Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitGameUnitStateObject_o* __this, _Project_Scripts_Gameplay_States_GameUnitState_o* state, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.HiddenUnit.HiddenUnitGameUnitStateObject$$Initialize
   void _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitGameUnitStateObject__Initialize
   (_Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitGameUnitStateObject_o* __this,
   _Project_Scripts_Gameplay_States_GameUnitState_o* state,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitGameUnitStateObject__Initialize_28e2520
               (long param_1,undefined8 param_2,long *param_3)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  undefined4 *puVar4;
  
  if ((bRam000000000646d6ad & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646d6ad = 1;
  }
  _Project_Scripts_Gameplay_States_GameUnitStateObject__Initialize_28cb02c
            (param_1,param_2,param_3,0);
  lVar3 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar3 == 0) {
LAB_029e26bc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_GameObject__SetActive_5868b78(lVar3,1,0);
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071718 + 0x130);
    if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071718))
    {
      lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      if ((param_3 != (long *)0x0) && (lVar3 != 0)) {
        UnityEngine_Transform__SetParent_58745ac(lVar3,param_3[7],0);
        lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        puVar2 = PTR_DAT_0606f198;
        if (lVar3 != 0) {
          puVar4 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localPosition_5873194(*puVar4,puVar4[1],puVar4[2],lVar3,0);
          lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
          if (cRam000000000646d326 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d326 = '\x01';
          }
          if (lVar3 != 0) {
            puVar4 = *(undefined4 **)(*(long *)puVar2 + 0xb8);
            UnityEngine_Transform__set_localEulerAngles_5873f5c(*puVar4,puVar4[1],puVar4[2],lVar3,0)
            ;
                    /* WARNING: Could not recover jumptable at 0x029e26b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*param_3 + 0x718))
                      (param_3,*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(*param_3 + 0x720));
            return;
          }
        }
      }
      goto LAB_029e26bc;
    }
  }
  return;
}

