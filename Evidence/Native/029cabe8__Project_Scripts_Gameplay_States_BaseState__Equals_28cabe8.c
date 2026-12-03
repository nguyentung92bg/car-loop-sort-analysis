/* IL2CPP: _Project.Scripts.Gameplay.States.BaseState$$Equals
bool _Project_Scripts_Gameplay_States_BaseState__Equals (_Project_Scripts_Gameplay_States_BaseState_o* __this, Il2CppObject* other, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.BaseState$$Equals
   bool _Project_Scripts_Gameplay_States_BaseState__Equals
   (_Project_Scripts_Gameplay_States_BaseState_o* __this, Il2CppObject* other, const MethodInfo*
   method); */

bool _Project_Scripts_Gameplay_States_BaseState__Equals_28cabe8(long param_1,long *param_2)

{
  byte bVar1;
  
  if ((bRam000000000646d5a3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071418);
    bRam000000000646d5a3 = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071418 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071418))
    {
      if (param_2 != (long *)0x0) {
        return (int)param_2[2] == *(int *)(param_1 + 0x10);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return false;
}

