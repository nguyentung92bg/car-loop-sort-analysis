/* IL2CPP: _Project.Scripts.Gameplay.States.GameUnitStateObject$$.ctor
void _Project_Scripts_Gameplay_States_GameUnitStateObject___ctor (_Project_Scripts_Gameplay_States_GameUnitStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.GameUnitStateObject$$.ctor
   void _Project_Scripts_Gameplay_States_GameUnitStateObject___ctor
   (_Project_Scripts_Gameplay_States_GameUnitStateObject_o* __this, const MethodInfo* method); */

undefined1  [16] _Project_Scripts_Gameplay_States_GameUnitStateObject___ctor_28cb0a4(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_06071448;
                    /* catch() { ... } // from try @ 029cb028 with catch @ 029cb0ac */
                    /* catch() { ... } // from try @ 029cb048 with catch @ 029cb0b4 */
  if ((bRam000000000646d5aa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071448);
    bRam000000000646d5aa = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 029cb0d8 to 02acb1cf has its CatchHandler @ 029cb0d8
                       catch() { ... } // from try @ 029cb0d8 with catch @ 029cb0d8
                       catch() { ... } // from try @ 029cb1dc with catch @ 029cb0d8 */
  uVar3 = *(undefined8 *)puVar2;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

