/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapStateInitializer$$SetStateObject
void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapStateInitializer__SetStateObject (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* colorSwapUnit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapStateInitializer$$SetStateObject
   void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapStateInitializer__SetStateObject
   (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit,
   _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* colorSwapUnit, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapStateInitializer__SetStateObject_28eb4c8
               (undefined8 param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eb4c4 with catch @ 029eb4c8
                        */
                    /* try { // try from 029eb4cc to 02aeb4cf has its CatchHandler @ 029eb4d8 */
                    /* try { // try from 029eb4d0 to 02aeb4db has its CatchHandler @ 029eb364 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eb4cc with catch @ 029eb4d8
                        */
  if ((bRam000000000646d70f & 1) == 0) {
                    /* try { // try from 029eb4e4 to 02aeb543 has its CatchHandler @ 029eb4e4
                       catch(type#1 @ 00000000) { ... } // from try @ 029eb4e4 with catch @ 029eb4e4
                       catch(type#1 @ 00000000) { ... } // from try @ 029eb57c with catch @ 029eb4e4
                       catch(type#1 @ 00000000) { ... } // from try @ 029eb650 with catch @ 029eb4e4
                        */
    FUN_028c25b8(PTR_DAT_06072080);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d70f = 1;
  }
  if (param_3 != (long *)0x0) {
    lVar1 = (**(code **)(*param_3 + 0x218))(param_3,*(undefined8 *)(*param_3 + 0x220));
                    /* try { // try from 029eb544 to 02aeb57b has its CatchHandler @ 029eb5f4 */
    if (((lVar1 != 0) && (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0)) &&
       (plVar2 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                   (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),
                                    *(undefined4 *)(lVar1 + 0x24),0,0,0,0,0,
                                    *(undefined8 *)PTR_DAT_06072080), plVar2 != (long *)0x0)) {
                    /* try { // try from 029eb57c to 02aeb643 has its CatchHandler @ 029eb4e4 */
      (**(code **)(*plVar2 + 0x218))(plVar2,param_3,param_2,*(undefined8 *)(*plVar2 + 0x220));
                    /* WARNING: Could not recover jumptable at 0x029eb59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_3 + 0x1f8))(param_3,plVar2,*(undefined8 *)(*param_3 + 0x200));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

