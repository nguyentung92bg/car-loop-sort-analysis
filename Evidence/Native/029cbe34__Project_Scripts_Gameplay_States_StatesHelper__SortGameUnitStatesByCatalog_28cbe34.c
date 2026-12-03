/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$SortGameUnitStatesByCatalog
void _Project_Scripts_Gameplay_States_StatesHelper__SortGameUnitStatesByCatalog (_Project_Scripts_Gameplay_States_StatesHelper_o* __this, System_Collections_Generic_List_GameUnitState__o* states, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$SortGameUnitStatesByCatalog
   void _Project_Scripts_Gameplay_States_StatesHelper__SortGameUnitStatesByCatalog
   (_Project_Scripts_Gameplay_States_StatesHelper_o* __this,
   System_Collections_Generic_List_GameUnitState__o* states, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_StatesHelper__SortGameUnitStatesByCatalog_28cbe34
               (undefined8 param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar3 = PTR_DAT_06071550;
  puVar2 = PTR_DAT_06071548;
  if ((bRam000000000646d5b4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071548);
    FUN_028c25b8(PTR_DAT_06071558);
    FUN_028c25b8(PTR_DAT_06071550);
    bRam000000000646d5b4 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Comparison_object____ctor_459da58(lVar4,param_1,*(undefined8 *)puVar3,0);
  if (param_2 != 0) {
    lVar6 = *(long *)PTR_DAT_06071558;
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentNullException_4ec48fc(0x22);
    }
    iVar1 = *(int *)(param_2 + 0x18);
    if (1 < iVar1) {
      uVar7 = *(undefined8 *)(param_2 + 0x10);
      lVar5 = *(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x1c8);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_028afd50();
      }
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
      }
      System_Collections_Generic_ArraySortHelper_object___Sort_3b8083c
                (uVar7,0,iVar1,lVar4,
                 *(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x1c0));
    }
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

