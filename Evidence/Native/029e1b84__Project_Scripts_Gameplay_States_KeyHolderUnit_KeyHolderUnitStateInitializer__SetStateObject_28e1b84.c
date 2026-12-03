/* IL2CPP: _Project.Scripts.Gameplay.States.KeyHolderUnit.KeyHolderUnitStateInitializer$$SetStateObject
void _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitStateInitializer__SetStateObject (_Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnit_o* state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.KeyHolderUnit.KeyHolderUnitStateInitializer$$SetStateObject
   void _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitStateInitializer__SetStateObject
   (_Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit,
   _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnit_o* state, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitStateInitializer__SetStateObject_28e1b84
               (undefined8 param_1,long param_2,long param_3)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  if ((bRam000000000646d6a3 & 1) == 0) {
    param_1 = FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646d6a3 = 1;
  }
  auVar5 = _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitStateInitializer__GetInfo_28e1c64
                     (param_1,param_3);
  plVar2 = (long *)_Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitStateInitializer__GetGameUnitStateObject_28e1cec
                             (auVar5._0_8_,auVar5._8_8_,auVar5._0_8_);
  if (((plVar2 != (long *)0x0) &&
      (lVar3 = UnityEngine_Component__get_transform_58657bc(plVar2,0), puVar1 = PTR_DAT_060711c8,
      param_2 != 0)) && (lVar3 != 0)) {
    UnityEngine_Transform__SetParent_58745ac(lVar3,*(undefined8 *)(param_2 + 0x38),0);
    uVar4 = UnityEngine_Component__get_transform_58657bc(plVar2,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__ResetLocal_2d11ac4(uVar4,0);
    if (param_3 != 0) {
      *(long *)(param_3 + 0x20) = (long)plVar2;
      thunk_FUN_028d9024((long *)(param_3 + 0x20),plVar2);
                    /* WARNING: Could not recover jumptable at 0x029e1c5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x218))(plVar2,param_3,param_2,*(undefined8 *)(*plVar2 + 0x220));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

