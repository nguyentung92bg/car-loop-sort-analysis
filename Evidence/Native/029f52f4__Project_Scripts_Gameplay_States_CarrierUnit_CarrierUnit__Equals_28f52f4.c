/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$Equals
bool _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__Equals (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, Il2CppObject* other, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$Equals
   bool _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__Equals
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, Il2CppObject* other, const
   MethodInfo* method); */

bool _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__Equals_28f52f4
               (undefined8 param_1,long *param_2)

{
  byte bVar1;
  
  if ((bRam000000000646d775 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072318);
    bRam000000000646d775 = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072318 + 0x130);
    if (bVar1 <= *(byte *)(*param_2 + 0x130)) {
      return *(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) ==
             *(long *)PTR_DAT_06072318;
    }
  }
  return false;
}

