/* IL2CPP: _Project.Scripts.Gameplay.States.FrozenUnit.FrozenUnit$$Equals
bool _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit__Equals (_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit_o* __this, Il2CppObject* other, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.FrozenUnit.FrozenUnit$$Equals
   bool _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit__Equals
   (_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit_o* __this, Il2CppObject* other, const
   MethodInfo* method); */

bool _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit__Equals_28e30f4
               (long param_1,long *param_2)

{
  byte bVar1;
  
  if ((bRam000000000646d6b8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071e98);
    bRam000000000646d6b8 = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071e98 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071e98))
    {
      if (param_2 != (long *)0x0) {
        return (int)param_2[7] == *(int *)(param_1 + 0x38);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return false;
}

