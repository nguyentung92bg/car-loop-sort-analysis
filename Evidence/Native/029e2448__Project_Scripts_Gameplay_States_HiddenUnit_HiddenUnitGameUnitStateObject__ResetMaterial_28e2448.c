/* IL2CPP: _Project.Scripts.Gameplay.States.HiddenUnit.HiddenUnitGameUnitStateObject$$ResetMaterial
void _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitGameUnitStateObject__ResetMaterial (_Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitGameUnitStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.HiddenUnit.HiddenUnitGameUnitStateObject$$ResetMaterial
   void _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitGameUnitStateObject__ResetMaterial
   (_Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitGameUnitStateObject_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitGameUnitStateObject__ResetMaterial_28e2448
               (long param_1)

{
  byte bVar1;
  long *plVar2;
  long lVar3;
  
  if ((bRam000000000646d6ae & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071818);
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646d6ae = 1;
  }
  if (*(long *)(param_1 + 0x30) != 0) {
    plVar2 = *(long **)(*(long *)(param_1 + 0x30) + 0x30);
    if (plVar2 != (long *)0x0) {
      lVar3 = *plVar2;
      bVar1 = *(byte *)(*(long *)PTR_DAT_06071718 + 0x130);
      if ((bVar1 <= *(byte *)(lVar3 + 0x130)) &&
         (*(long *)(*(long *)(lVar3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071718)) {
                    /* WARNING: Could not recover jumptable at 0x029e24e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar3 + 0x718))(plVar2,0,*(undefined8 *)(lVar3 + 0x720));
        return;
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

