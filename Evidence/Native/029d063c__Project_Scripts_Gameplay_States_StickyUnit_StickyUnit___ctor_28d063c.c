/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$.ctor
void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit___ctor (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$.ctor
   void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit___ctor
   (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this, const MethodInfo* method); */

undefined1  [16]
_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit___ctor_28d063c(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_06071790;
  puVar1 = PTR_DAT_06071788;
                    /* try { // try from 029d0648 to 02ad066f has its CatchHandler @ 029d0648
                       catch() { ... } // from try @ 029d0648 with catch @ 029d0648
                       catch() { ... } // from try @ 029d0730 with catch @ 029d0648 */
  if ((bRam000000000646d5e7 & 1) == 0) {
                    /* try { // try from 029d0670 to 02ad0687 has its CatchHandler @ 029d073c */
    FUN_028c25b8(PTR_DAT_06071790);
    FUN_028c25b8(PTR_DAT_06071788);
    bRam000000000646d5e7 = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_Dictionary_Int32Enum__object____ctor_46f6c48
            (uVar3,*(undefined8 *)puVar2);
                    /* try { // try from 029d06a0 to 02ad06a7 has its CatchHandler @ 029d0738 */
  *(undefined8 *)(param_1 + 0x40) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),uVar3);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

