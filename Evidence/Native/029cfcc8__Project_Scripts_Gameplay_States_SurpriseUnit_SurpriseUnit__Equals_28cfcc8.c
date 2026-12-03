/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnit$$Equals
bool _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit__Equals (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit_o* __this, Il2CppObject* other, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnit$$Equals
   bool _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit__Equals
   (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit_o* __this, Il2CppObject* other, const
   MethodInfo* method); */

bool _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit__Equals_28cfcc8
               (undefined8 param_1,long *param_2)

{
  byte bVar1;
  
  if ((bRam000000000646d5dc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071728);
    bRam000000000646d5dc = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071728 + 0x130);
    if (bVar1 <= *(byte *)(*param_2 + 0x130)) {
      return *(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) ==
             *(long *)PTR_DAT_06071728;
    }
  }
  return false;
}

