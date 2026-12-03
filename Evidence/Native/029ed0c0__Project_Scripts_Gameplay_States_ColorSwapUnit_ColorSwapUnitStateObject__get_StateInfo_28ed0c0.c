/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnitStateObject$$get_StateInfo
_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateInfo_o* _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject__get_StateInfo (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnitStateObject$$get_StateInfo
   _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateInfo_o*
   _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject__get_StateInfo
   (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject__get_StateInfo_28ed0c0
               (long param_1)

{
  byte bVar1;
  long lVar2;
  
  if ((bRam000000000646d71e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060720f0);
    bRam000000000646d71e = 1;
  }
  if (*(long **)(param_1 + 0x28) != (long *)0x0) {
    lVar2 = **(long **)(param_1 + 0x28);
    bVar1 = *(byte *)(*(long *)PTR_DAT_060720f0 + 0x130);
    if ((*(byte *)(lVar2 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(lVar2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_060720f0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc();
    }
  }
  return;
}

