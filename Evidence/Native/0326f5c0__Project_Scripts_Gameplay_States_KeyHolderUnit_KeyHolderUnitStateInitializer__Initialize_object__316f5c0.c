/* IL2CPP: _Project.Scripts.Gameplay.States.KeyHolderUnit.KeyHolderUnitStateInitializer$$Initialize<object>
void _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitStateInitializer__Initialize_object_ (_Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject* baseState, const MethodInfo_316F5C0* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.KeyHolderUnit.KeyHolderUnitStateInitializer$$Initialize<object>
   void 
   _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitStateInitializer__Initialize_object_
   (_Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject*
   baseState, const MethodInfo_316F5C0* method); */

void _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitStateInitializer__Initialize_object__316f5c0
               (long param_1,long *param_2,long *param_3,long param_4)

{
  byte bVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06079b58);
    FUN_028c25b8(PTR_DAT_06071ab8);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _Project_Scripts_Gameplay_States_StateInitializer__Initialize_object__3218878
            (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
  if (param_2 == (long *)0x0) {
LAB_0326f64c:
    param_2 = (long *)0x0;
  }
  else {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079b58 + 0x130);
    if (*(byte *)(*param_2 + 0x130) < bVar1) goto LAB_0326f64c;
    if (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06079b58) {
      param_2 = (long *)0x0;
    }
  }
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071ab8 + 0x130);
    if (bVar1 <= *(byte *)(*param_3 + 0x130)) {
      if (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06071ab8)
      {
        param_3 = (long *)0x0;
      }
      goto LAB_0326f6ac;
    }
  }
  param_3 = (long *)0x0;
LAB_0326f6ac:
  if ((bRam000000000646d6a3 & 1) == 0) {
    param_1 = FUN_028c25b8(PTR_DAT_060711c8,param_2,param_3,0);
    bRam000000000646d6a3 = 1;
  }
  auVar6 = _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitStateInitializer__GetInfo_28e1c64
                     (param_1,param_3);
  plVar3 = (long *)_Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitStateInitializer__GetGameUnitStateObject_28e1cec
                             (auVar6._0_8_,auVar6._8_8_,auVar6._0_8_);
  if (((plVar3 != (long *)0x0) &&
      (lVar4 = UnityEngine_Component__get_transform_58657bc(plVar3,0), puVar2 = PTR_DAT_060711c8,
      param_2 != (long *)0x0)) && (lVar4 != 0)) {
    UnityEngine_Transform__SetParent_58745ac(lVar4,param_2[7],0);
    uVar5 = UnityEngine_Component__get_transform_58657bc(plVar3,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__ResetLocal_2d11ac4(uVar5,0);
    if (param_3 != (long *)0x0) {
      param_3[4] = (long)plVar3;
      thunk_FUN_028d9024(param_3 + 4,plVar3);
                    /* WARNING: Could not recover jumptable at 0x029e1c5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x218))(plVar3,param_3,param_2,*(undefined8 *)(*plVar3 + 0x220));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

