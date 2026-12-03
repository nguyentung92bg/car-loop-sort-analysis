/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredHammer.ColoredHammerStateInitializer$$GetInfo
_Project_Scripts_Gameplay_Items_States_StateInfo_o* _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerStateInitializer__GetInfo (_Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerStateInitializer_o* __this, _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammer_o* state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredHammer.ColoredHammerStateInitializer$$GetInfo
   _Project_Scripts_Gameplay_Items_States_StateInfo_o*
   _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerStateInitializer__GetInfo
   (_Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerStateInitializer_o* __this,
   _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammer_o* state, const MethodInfo* method);
    */

undefined8
_Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerStateInitializer__GetInfo_28f22b0
          (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06071420;
  if ((bRam000000000646d752 & 1) == 0) {
                    /* try { // try from 029f22d4 to 02af22d7 has its CatchHandler @ 029f22d8 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f22d4 with catch @ 029f22d8
                        */
    FUN_028c25b8(PTR_DAT_060715d0);
                    /* try { // try from 029f22dc to 02af22df has its CatchHandler @ 029f22e8 */
                    /* try { // try from 029f22e0 to 02af22eb has its CatchHandler @ 029f20f4 */
    FUN_028c25b8(PTR_DAT_06071420);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f22dc with catch @ 029f22e8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f24b0 with catch @ 029f22ec
                       catch(type#1 @ 00000000) { ... } // from try @ 029f24f8 with catch @ 029f22ec
                       catch(type#1 @ 00000000) { ... } // from try @ 029f2544 with catch @ 029f22ec
                        */
    bRam000000000646d752 = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if (((lVar2 == 0) ||
      (lVar2 = _Project_Scripts_Gameplay_States_StatesHelper__GetInitializer_28cbb5c
                         (lVar2,param_2,0,0), lVar2 == 0)) ||
     (lVar2 = *(long *)(lVar2 + 0x20), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(int *)(lVar2 + 0x18) == 0) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,0,*(undefined8 *)PTR_DAT_060715d0);
  }
  lVar2 = *(long *)(lVar2 + 0x10);
  if (lVar2 != 0) {
    if (*(int *)(lVar2 + 0x18) != 0) {
      return *(undefined8 *)(lVar2 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

