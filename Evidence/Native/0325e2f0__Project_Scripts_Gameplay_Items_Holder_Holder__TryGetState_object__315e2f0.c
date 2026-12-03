/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$TryGetState<object>
bool _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetState_object_ (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, Il2CppObject** targetState, const MethodInfo_315E2F0* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$TryGetState<object>
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetState_object_
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, Il2CppObject** targetState, const
   MethodInfo_315E2F0* method); */

bool _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetState_object__315e2f0
               (long *param_1,long *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06071d68);
    FUN_028c25b8(PTR_DAT_06071680);
    if (*(long *)(param_3 + 0x38) == 0) {
      FUN_028afdac(param_3);
    }
  }
  if (param_1[0x19] != 0) {
    lVar1 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
    lVar3 = *(long *)(*(long *)(param_3 + 0x38) + 0x18);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50(lVar3);
    }
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c(lVar3);
    }
    lVar3 = *(long *)(*(long *)(param_3 + 0x38) + 0x18);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50();
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
    if (lVar3 == 0) {
      lVar3 = *(long *)(*(long *)(param_3 + 0x38) + 0x18);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_028afd50();
      }
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar3 = *(long *)(*(long *)(param_3 + 0x38) + 0x18);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_028afd50();
      }
      uVar4 = **(undefined8 **)(lVar3 + 0xb8);
      lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071680);
      System_Predicate_object____ctor_3873ed0
                (lVar3,uVar4,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x20),0);
      lVar2 = *(long *)(*(long *)(param_3 + 0x38) + 0x18);
      if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
        lVar2 = FUN_028afd50();
      }
      *(long *)(*(long *)(lVar2 + 0xb8) + 8) = lVar3;
      lVar2 = *(long *)(*(long *)(param_3 + 0x38) + 0x18);
      if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
        lVar2 = FUN_028afd50();
      }
      thunk_FUN_028d9024(*(long *)(lVar2 + 0xb8) + 8,lVar3);
    }
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar4 = System_Collections_Generic_List_object___Find_35b3e58
                      (lVar1,lVar3,*(undefined8 *)PTR_DAT_06071d68);
    lVar1 = *(long *)(*(long *)(param_3 + 0x38) + 8);
    if ((*(byte *)(lVar1 + 0x135) & 1) == 0) {
      lVar1 = FUN_028afd50(lVar1);
    }
    lVar1 = thunk_FUN_0287a254(uVar4,lVar1);
    lVar3 = *(long *)(*(long *)(param_3 + 0x38) + 8);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50(lVar3);
    }
    if (lVar1 != 0) {
      lVar2 = thunk_FUN_0287a254(lVar1,lVar3);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar1,lVar3);
      }
      goto LAB_0325e4d4;
    }
  }
  lVar2 = 0;
LAB_0325e4d4:
  *param_2 = lVar2;
  thunk_FUN_028d9024(param_2);
  return *param_2 != 0;
}

