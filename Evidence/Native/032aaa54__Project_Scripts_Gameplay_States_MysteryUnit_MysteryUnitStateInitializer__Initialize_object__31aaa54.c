/* IL2CPP: _Project.Scripts.Gameplay.States.MysteryUnit.MysteryUnitStateInitializer$$Initialize<object>
void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnitStateInitializer__Initialize_object_ (_Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnitStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject* baseState, const MethodInfo_31AAA54* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.MysteryUnit.MysteryUnitStateInitializer$$Initialize<object>
   void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnitStateInitializer__Initialize_object_
   (_Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnitStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject*
   baseState, const MethodInfo_31AAA54* method); */

void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnitStateInitializer__Initialize_object__31aaa54
               (long param_1,long *param_2,long *param_3,long param_4)

{
  byte bVar1;
  ulong uVar2;
  
                    /* try { // try from 032aaa6c to 033aaa8b has its CatchHandler @ 032aab08 */
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06079b58);
                    /* try { // try from 032aaa8c to 033aab1f has its CatchHandler @ 032aa95c */
    FUN_028c25b8(PTR_DAT_06087580);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_1 != 0) {
    _Project_Scripts_Gameplay_States_StateInitializer__Initialize_object__3218878
              (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
    if (param_2 != (long *)0x0) {
      bVar1 = *(byte *)(*(long *)PTR_DAT_06079b58 + 0x130);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 032aaa6c with catch @ 032aab08
                        */
      if (((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
          (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06079b58
          )) && (param_3 != (long *)0x0)) {
                    /* try { // try from 032aab20 to 033aab23 has its CatchHandler @ 032aab44 */
        bVar1 = *(byte *)(*(long *)PTR_DAT_06087580 + 0x130);
                    /* try { // try from 032aab24 to 033aab47 has its CatchHandler @ 032aa95c */
        if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
           (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) ==
            *(long *)PTR_DAT_06087580)) {
                    /* catch() { ... } // from try @ 032aab20 with catch @ 032aab44 */
                    /* try { // try from 032aab48 to 033aab53 has its CatchHandler @ 032aab68 */
                    /* try { // try from 032aab54 to 033aab5f has its CatchHandler @ 032aa95c */
          _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnitStateInitializer__SetStateObject_28dae14
                    (param_1,param_2,param_3,0);
          uVar2 = _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnitStateInitializer__TryGetNeighborMystery_28daf54
                            (param_1,8,param_2,&stack0xffffffffffffffe8);
                    /* try { // try from 032aab60 to 033aab67 has its CatchHandler @ 032aab68 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 032aab48 with catch @ 032aab68
                       catch(type#2 @ 00000000) { ... } // from try @ 032aab60 with catch @ 032aab68
                        */
                    /* try { // try from 032aab6c to 033aabc7 has its CatchHandler @ 032aab6c
                       catch() { ... } // from try @ 032aab6c with catch @ 032aab6c
                       catch() { ... } // from try @ 032aabe8 with catch @ 032aab6c
                       catch() { ... } // from try @ 032aac24 with catch @ 032aab6c
                       catch() { ... } // from try @ 032aac54 with catch @ 032aab6c */
          if ((uVar2 & 1) != 0) {
            if (param_3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit__RegisterPair_28d9610
                      (param_3,0,0);
          }
          return;
        }
      }
    }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 032aaa4c with catch @ 032aab04
                        */
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

