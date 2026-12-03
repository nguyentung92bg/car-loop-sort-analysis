/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$RemoveStateObject
void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__RemoveStateObject (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$RemoveStateObject
   void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__RemoveStateObject
   (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__RemoveStateObject_28ecd10(void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long alStack_58 [7];
  
  lVar2 = _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__get_StateObject_28eb60c();
  puVar1 = PTR_DAT_060720b0;
  if (lVar2 != 0) {
    if ((bRam000000000646d721 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060720b0);
      bRam000000000646d721 = 1;
    }
    alStack_58[2] = 0;
    alStack_58[1] = 0;
    alStack_58[4] = 0;
    alStack_58[3] = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    alStack_58[0] = 0;
    uStack_60 = 0;
    thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
    alStack_58[0] = lVar2;
    thunk_FUN_028d9024(alStack_58,lVar2);
    uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
    if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
      FUN_028afdac();
    }
    _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject__DestroyAsync_d__9__MoveNext_28ed3f8
              (&uStack_70);
    FUN_029d9c44((ulong)&uStack_70 | 8,0);
    return;
  }
  return;
}

