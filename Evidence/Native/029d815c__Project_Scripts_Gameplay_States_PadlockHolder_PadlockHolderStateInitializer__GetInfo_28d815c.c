/* IL2CPP: _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolderStateInitializer$$GetInfo
_Project_Scripts_Gameplay_Items_States_StateInfo_o* _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateInitializer__GetInfo (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateInitializer_o* __this, int32_t durability, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolderStateInitializer$$GetInfo
   _Project_Scripts_Gameplay_Items_States_StateInfo_o*
   _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateInitializer__GetInfo
   (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateInitializer_o* __this, int32_t
   durability, const MethodInfo* method); */

long _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateInitializer__GetInfo_28d815c
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_06071b20;
  if ((bRam000000000646d631 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060715c8);
    FUN_028c25b8(PTR_DAT_060715d0);
    FUN_028c25b8(PTR_DAT_060715d8);
    FUN_028c25b8(PTR_DAT_06071b28);
    FUN_028c25b8(PTR_DAT_06071b20);
    bRam000000000646d631 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar1 = PTR_DAT_060715d8;
  if (lVar3 != 0) {
    *(undefined4 *)(lVar3 + 0x10) = param_2;
    puVar2 = PTR_DAT_06071b28;
    lVar5 = *(long *)(param_1 + 0x20);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)puVar2,0);
    if (lVar5 != 0) {
      lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar5,uVar4,*(undefined8 *)PTR_DAT_060715c8);
      if (lVar3 != 0) {
        return lVar3;
      }
      lVar3 = *(long *)(param_1 + 0x20);
      if (lVar3 != 0) {
        if (*(int *)(lVar3 + 0x18) == 0) {
          System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                    (0,0,*(undefined8 *)PTR_DAT_060715d0);
        }
        lVar3 = *(long *)(lVar3 + 0x10);
        if (lVar3 != 0) {
          if (*(int *)(lVar3 + 0x18) != 0) {
            return *(long *)(lVar3 + 0x20);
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

