/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$<SortGameUnitStatesByCatalog>b__8_0
int32_t _Project_Scripts_Gameplay_States_StatesHelper___SortGameUnitStatesByCatalog_b__8_0 (_Project_Scripts_Gameplay_States_StatesHelper_o* __this, _Project_Scripts_Gameplay_States_GameUnitState_o* a, _Project_Scripts_Gameplay_States_GameUnitState_o* b, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$<SortGameUnitStatesByCatalog>b__8_0
   int32_t _Project_Scripts_Gameplay_States_StatesHelper___SortGameUnitStatesByCatalog_b__8_0
   (_Project_Scripts_Gameplay_States_StatesHelper_o* __this,
   _Project_Scripts_Gameplay_States_GameUnitState_o* a,
   _Project_Scripts_Gameplay_States_GameUnitState_o* b, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_StatesHelper___SortGameUnitStatesByCatalog_b__8_0_28cbf8c
               (undefined8 param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  
  if (param_2 != 0) {
    uStack_14 = _Project_Scripts_Gameplay_States_StatesHelper__GetCatalogIndex_28cb53c
                          (param_1,*(undefined4 *)(param_2 + 0x10));
    if (param_3 != 0) {
      uVar1 = _Project_Scripts_Gameplay_States_StatesHelper__GetCatalogIndex_28cb53c
                        (param_1,*(undefined4 *)(param_3 + 0x10));
                    /* try { // try from 029cbfc8 to 02acbfeb has its CatchHandler @ 029cbfc8
                       catch() { ... } // from try @ 029cbfc8 with catch @ 029cbfc8
                       catch() { ... } // from try @ 029cbff4 with catch @ 029cbfc8 */
      System_Int32__CompareTo_4eb013c(&uStack_14,uVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

