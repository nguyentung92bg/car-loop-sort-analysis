/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$GetInitializer<object>
Il2CppObject* _Project_Scripts_Gameplay_States_StatesHelper__GetInitializer_object_ (_Project_Scripts_Gameplay_States_StatesHelper_o* __this, _Project_Scripts_Gameplay_Items_StateID_o* id, const MethodInfo_321A414* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$GetInitializer<object>
   Il2CppObject* _Project_Scripts_Gameplay_States_StatesHelper__GetInitializer_object_
   (_Project_Scripts_Gameplay_States_StatesHelper_o* __this,
   _Project_Scripts_Gameplay_Items_StateID_o* id, const MethodInfo_321A414* method); */

long _Project_Scripts_Gameplay_States_StatesHelper__GetInitializer_object__321a414
               (long param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  
  plVar5 = *(long **)(param_3 + 0x38);
  if (plVar5 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_06071520);
    FUN_028c25b8(PTR_DAT_06071538);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060714a0);
    plVar5 = *(long **)(param_3 + 0x38);
    if (plVar5 == (long *)0x0) {
      FUN_028afdac(param_3);
      plVar5 = *(long **)(param_3 + 0x38);
    }
  }
  if ((*(byte *)(*plVar5 + 0x135) & 1) == 0) {
    FUN_028afd50();
  }
  lVar1 = thunk_FUN_0287a350();
  lVar2 = _Project_Scripts_Gameplay_States_StatesHelper___c__DisplayClass2_0_object____ctor_4143630
                    (lVar1,*(undefined8 *)(*(long *)(param_3 + 0x38) + 8));
  if (lVar1 != 0) {
    *(undefined8 *)(lVar1 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar1 + 0x10),param_2);
    lVar6 = *(long *)(param_1 + 0x18);
    uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060714a0);
    lVar2 = System_Predicate_object____ctor_3873ed0
                      (uVar3,lVar1,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x10),0);
    if (lVar6 != 0) {
      lVar1 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar6,uVar3,*(undefined8 *)PTR_DAT_06071520);
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
      }
      uVar4 = UnityEngine_Object__op_Implicit_586c418(lVar1,0);
      lVar2 = 0;
      if ((uVar4 & 1) != 0) {
        if ((lVar1 == 0) || (lVar2 = 0, *(long *)(lVar1 + 0x20) == 0)) goto LAB_0331a5a4;
        lVar1 = System_Collections_Generic_List_object___get_Item_35b3520
                          (*(long *)(lVar1 + 0x20),0,*(undefined8 *)PTR_DAT_06071538);
        lVar6 = *(long *)(*(long *)(param_3 + 0x38) + 0x18);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_028afd50(lVar6);
        }
        if (lVar1 == 0) {
          lVar2 = 0;
        }
        else {
          lVar2 = thunk_FUN_0287a254(lVar1,lVar6);
          if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2bcc(lVar1,lVar6);
          }
        }
      }
      return lVar2;
    }
  }
LAB_0331a5a4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(lVar2);
}

