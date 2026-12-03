/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$.ctor
void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit___ctor (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* other, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$.ctor
   void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit___ctor
   (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit,
   _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* other, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit___ctor_28d0750
               (long param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_06071790;
                    /* try { // try from 029d0750 to 02ad0777 has its CatchHandler @ 029d0750
                       catch() { ... } // from try @ 029d0750 with catch @ 029d0750
                       catch() { ... } // from try @ 029d0830 with catch @ 029d0750 */
  puVar1 = PTR_DAT_06071788;
                    /* try { // try from 029d0778 to 02ad078f has its CatchHandler @ 029d083c */
  if ((bRam000000000646d5e9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071790);
    FUN_028c25b8(PTR_DAT_06071788);
    bRam000000000646d5e9 = 1;
  }
                    /* try { // try from 029d07a8 to 02ad07af has its CatchHandler @ 029d0838 */
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_Dictionary_Int32Enum__object____ctor_46f6c48
            (uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x40) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),uVar3);
  _Project_Scripts_Gameplay_States_GameUnitState___ctor_28cad18(param_1,param_2,0xb);
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_3 + 0x38);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

