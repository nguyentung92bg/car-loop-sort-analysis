/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$GetStatePriority
int32_t _Project_Scripts_Gameplay_States_StatesHelper__GetStatePriority (_Project_Scripts_Gameplay_States_StatesHelper_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$GetStatePriority
   int32_t _Project_Scripts_Gameplay_States_StatesHelper__GetStatePriority
   (_Project_Scripts_Gameplay_States_StatesHelper_o* __this, int32_t type, const MethodInfo*
   method); */

int _Project_Scripts_Gameplay_States_StatesHelper__GetStatePriority_28cbed8
              (long param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((bRam000000000646d5b5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071560);
    bRam000000000646d5b5 = 1;
  }
  iVar1 = _Project_Scripts_Gameplay_States_StatesHelper__GetCatalogIndex_28cb53c(param_1,param_2);
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  else {
    if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar1 = *(int *)(*(long *)(param_1 + 0x18) + 0x18) - iVar1;
  }
  return iVar1;
}

