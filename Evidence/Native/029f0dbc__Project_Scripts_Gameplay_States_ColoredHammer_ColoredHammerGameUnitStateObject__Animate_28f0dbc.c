/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredHammer.ColoredHammerGameUnitStateObject$$Animate
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerGameUnitStateObject__Animate (_Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerGameUnitStateObject_o* __this, UnityEngine_Transform_o* target, System_Action_o* onTargetHit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredHammer.ColoredHammerGameUnitStateObject$$Animate
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerGameUnitStateObject__Animate
   (_Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerGameUnitStateObject_o* __this,
   UnityEngine_Transform_o* target, System_Action_o* onTargetHit, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerGameUnitStateObject__Animate_28f0dbc
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_060721f8;
                    /* try { // try from 029f0dec to 02af0e0b has its CatchHandler @ 029f0ebc */
  if ((bRam000000000646d74f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060721f8);
    bRam000000000646d74f = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_60 = param_1;
                    /* try { // try from 029f0e2c to 02af0e3b has its CatchHandler @ 029f0ec0 */
  thunk_FUN_028d9024(&uStack_60,param_1);
  uStack_58 = param_2;
  thunk_FUN_028d9024(&uStack_58,param_2);
  uStack_68 = param_3;
  thunk_FUN_028d9024(&uStack_68,param_3);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerGameUnitStateObject__Animate_d__8__MoveNext_28f18d0
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

