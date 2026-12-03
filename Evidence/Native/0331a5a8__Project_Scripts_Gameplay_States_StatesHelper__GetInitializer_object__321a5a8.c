/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$GetInitializer<object>
Il2CppObject* _Project_Scripts_Gameplay_States_StatesHelper__GetInitializer_object_ (_Project_Scripts_Gameplay_States_StatesHelper_o* __this, _Project_Scripts_Gameplay_States_GameUnitState_o* gameUnitState, int32_t itemType, const MethodInfo_321A5A8* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$GetInitializer<object>
   Il2CppObject* _Project_Scripts_Gameplay_States_StatesHelper__GetInitializer_object_
   (_Project_Scripts_Gameplay_States_StatesHelper_o* __this,
   _Project_Scripts_Gameplay_States_GameUnitState_o* gameUnitState, int32_t itemType, const
   MethodInfo_321A5A8* method); */

long _Project_Scripts_Gameplay_States_StatesHelper__GetInitializer_object__321a5a8
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,long param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  uVar1 = _Project_Scripts_Gameplay_States_StatesHelper__GetInitializer_28cbb5c
                    (param_1,param_2,param_3,0);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar1,0);
  lVar3 = 0;
  if ((uVar2 & 1) != 0) {
    lVar3 = **(long **)(param_4 + 0x38);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50(lVar3);
    }
    lVar4 = thunk_FUN_0287a254(uVar1,lVar3);
    lVar5 = **(long **)(param_4 + 0x38);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_028afd50(lVar5);
    }
    if (lVar4 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = thunk_FUN_0287a254(lVar4,lVar5);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar4,lVar5);
      }
    }
  }
  return lVar3;
}

