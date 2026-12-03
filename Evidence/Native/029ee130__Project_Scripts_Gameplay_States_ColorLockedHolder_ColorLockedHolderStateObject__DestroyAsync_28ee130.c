/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolderStateObject$$DestroyAsync
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject__DestroyAsync (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolderStateObject$$DestroyAsync
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject__DestroyAsync
   (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject__DestroyAsync_28ee130
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06072120;
  if ((bRam000000000646d734 & 1) == 0) {
                    /* try { // try from 029ee15c to 02aee15f has its CatchHandler @ 029ee160 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ee15c with catch @ 029ee160
                        */
    FUN_028c25b8(PTR_DAT_06072120);
                    /* try { // try from 029ee164 to 02aee167 has its CatchHandler @ 029ee170 */
                    /* try { // try from 029ee168 to 02aee173 has its CatchHandler @ 029edffc */
    bRam000000000646d734 = 1;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ee164 with catch @ 029ee170
                        */
                    /* try { // try from 029ee17c to 02aee1db has its CatchHandler @ 029ee17c
                       catch(type#1 @ 00000000) { ... } // from try @ 029ee17c with catch @ 029ee17c
                       catch(type#1 @ 00000000) { ... } // from try @ 029ee214 with catch @ 029ee17c
                       catch(type#1 @ 00000000) { ... } // from try @ 029ee2e8 with catch @ 029ee17c
                        */
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject__DestroyAsync_d__10__MoveNext_28eec08
            (&uStack_60);
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
  return;
}

