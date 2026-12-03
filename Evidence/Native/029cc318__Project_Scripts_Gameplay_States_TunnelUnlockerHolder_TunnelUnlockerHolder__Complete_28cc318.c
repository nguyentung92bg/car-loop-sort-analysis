/* IL2CPP: _Project.Scripts.Gameplay.States.TunnelUnlockerHolder.TunnelUnlockerHolder$$Complete
void _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder__Complete (_Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.TunnelUnlockerHolder.TunnelUnlockerHolder$$Complete
   void _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder__Complete
   (_Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder_o* __this, const
   MethodInfo* method); */

ulong _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder__Complete_28cc318
                (undefined8 param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646d5ba & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d5ba = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar2 = _GameCore_Scripts_GameManager__get_IsLevelEditorScene_2cfef60
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    puVar1 = PTR_DAT_06071588;
    if ((uVar2 & 1) != 0) {
      return uVar2;
    }
    if ((bRam000000000646d5bb & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06071588);
      bRam000000000646d5bb = 1;
    }
    uStack_40 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
    uStack_60 = param_1;
    thunk_FUN_028d9024(&uStack_60,param_1);
    uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
    Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_TunnelUnlockerHolder___Complete_g__CompleteAsync_15_0_d__30e73bc
              ((ulong)&uStack_70 | 8,&uStack_70,*(undefined8 *)puVar1);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

