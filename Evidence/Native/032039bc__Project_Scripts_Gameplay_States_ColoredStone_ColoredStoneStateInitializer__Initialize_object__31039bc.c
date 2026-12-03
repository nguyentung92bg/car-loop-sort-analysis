/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStoneStateInitializer$$Initialize<object>
void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneStateInitializer__Initialize_object_ (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject* baseState, const MethodInfo_31039BC* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ColoredStone.ColoredStoneStateInitializer$$Initialize<object>
   void 
   _Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneStateInitializer__Initialize_object_
   (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject*
   baseState, const MethodInfo_31039BC* method); */

void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneStateInitializer__Initialize_object__31039bc
               (long param_1,long *param_2,long *param_3,long param_4)

{
  byte bVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06087578);
    FUN_028c25b8(PTR_DAT_06079b58);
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
LAB_03203a48:
    param_2 = (long *)0x0;
  }
  else {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079b58 + 0x130);
    if (*(byte *)(*param_2 + 0x130) < bVar1) goto LAB_03203a48;
    if (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06079b58) {
      param_2 = (long *)0x0;
    }
  }
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06087578 + 0x130);
    if (bVar1 <= *(byte *)(*param_3 + 0x130)) {
      if (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06087578)
      {
        param_3 = (long *)0x0;
      }
      goto LAB_03203aa8;
    }
  }
  param_3 = (long *)0x0;
LAB_03203aa8:
  if ((bRam000000000646d74a & 1) == 0) {
    param_1 = FUN_028c25b8(PTR_DAT_060711c8,param_2,param_3,0);
    bRam000000000646d74a = 1;
  }
  if (param_3 != (long *)0x0) {
    auVar5 = (**(code **)(*param_3 + 0x218))(param_3,*(undefined8 *)(*param_3 + 0x220));
    plVar3 = (long *)_Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneStateInitializer__GetGameUnitStateObject_28f14fc
                               (auVar5._0_8_,auVar5._8_8_,auVar5._0_8_);
    param_1 = 0;
    if (((plVar3 != (long *)0x0) &&
        (param_1 = UnityEngine_Component__get_transform_58657bc(plVar3,0), puVar2 = PTR_DAT_060711c8
        , param_2 != (long *)0x0)) && (param_1 != 0)) {
      UnityEngine_Transform__SetParent_58745ac(param_1,param_2[7],0);
      uVar4 = UnityEngine_Component__get_transform_58657bc(plVar3,0);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__ResetLocal_2d11ac4(uVar4,0);
      param_3[4] = (long)plVar3;
      thunk_FUN_028d9024(param_3 + 4,plVar3);
                    /* WARNING: Could not recover jumptable at 0x029f14f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x218))(plVar3,param_3,param_2,*(undefined8 *)(*plVar3 + 0x220));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(param_1);
}

