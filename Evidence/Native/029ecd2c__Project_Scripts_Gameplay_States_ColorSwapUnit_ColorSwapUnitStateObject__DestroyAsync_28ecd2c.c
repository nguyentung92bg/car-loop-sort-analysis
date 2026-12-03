/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnitStateObject$$DestroyAsync
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject__DestroyAsync (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnitStateObject$$DestroyAsync
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject__DestroyAsync
   (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject__DestroyAsync_28ecd2c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_060720b0;
  if ((bRam000000000646d721 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060720b0);
    bRam000000000646d721 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
                    /* try { // try from 029ecd84 to 02aecd93 has its CatchHandler @ 029ecdf4 */
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
                    /* try { // try from 029ecd94 to 02aece2b has its CatchHandler @ 029eccc8 */
  thunk_FUN_028d9024(&uStack_58,param_1);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject__DestroyAsync_d__9__MoveNext_28ed3f8
            (&uStack_70);
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
  return;
}

