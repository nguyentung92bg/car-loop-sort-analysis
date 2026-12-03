/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$GetInitializer
_Project_Scripts_Gameplay_States_StateInitializer_o* _Project_Scripts_Gameplay_States_StatesHelper__GetInitializer (_Project_Scripts_Gameplay_States_StatesHelper_o* __this, _Project_Scripts_Gameplay_Items_StateID_o* id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$GetInitializer
   _Project_Scripts_Gameplay_States_StateInitializer_o*
   _Project_Scripts_Gameplay_States_StatesHelper__GetInitializer
   (_Project_Scripts_Gameplay_States_StatesHelper_o* __this,
   _Project_Scripts_Gameplay_Items_StateID_o* id, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_StatesHelper__GetInitializer_28cbcc4
          (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_06071530;
  if ((bRam000000000646d5b2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071520);
    FUN_028c25b8(PTR_DAT_06071538);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060714a0);
    FUN_028c25b8(PTR_DAT_06071540);
    FUN_028c25b8(PTR_DAT_06071530);
    bRam000000000646d5b2 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar2 = PTR_DAT_06071540;
  puVar1 = PTR_DAT_060714a0;
  if (lVar3 != 0) {
    *(undefined8 *)(lVar3 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x10),param_2);
    lVar6 = *(long *)(param_1 + 0x18);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)puVar2,0);
    puVar1 = PTR_DAT_0606d8f8;
    if (lVar6 != 0) {
      lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar6,uVar4,*(undefined8 *)PTR_DAT_06071520);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar3,0);
      if ((uVar5 & 1) == 0) {
        return 0;
      }
      if ((lVar3 != 0) && (lVar3 = *(long *)(lVar3 + 0x20), lVar3 != 0)) {
        if (*(int *)(lVar3 + 0x18) == 0) {
          System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                    (0,0,*(undefined8 *)PTR_DAT_06071538);
        }
        lVar3 = *(long *)(lVar3 + 0x10);
        if (lVar3 != 0) {
          if (*(int *)(lVar3 + 0x18) != 0) {
            return *(undefined8 *)(lVar3 + 0x20);
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

