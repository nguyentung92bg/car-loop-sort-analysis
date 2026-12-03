/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredHammer.ColoredHammerStateInitializer$$GetGameUnitStateObject
_Project_Scripts_Gameplay_States_GameUnitStateObject_o* _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerStateInitializer__GetGameUnitStateObject (_Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerStateInitializer_o* __this, _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammer_o* state, _Project_Scripts_Gameplay_Items_States_StateInfo_o* info, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ColoredHammer.ColoredHammerStateInitializer$$GetGameUnitStateObject
   _Project_Scripts_Gameplay_States_GameUnitStateObject_o*
   _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerStateInitializer__GetGameUnitStateObject
   (_Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerStateInitializer_o* __this,
   _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammer_o* state,
   _Project_Scripts_Gameplay_Items_States_StateInfo_o* info, const MethodInfo* method); */

long _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerStateInitializer__GetGameUnitStateObject_28f2338
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 unaff_x30;
  
                    /* try { // try from 029f2340 to 02af2343 has its CatchHandler @ 029f24b8 */
  if ((bRam000000000646d753 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071760);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d753 = 1;
  }
  if (param_3 != 0) {
    lVar2 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
                    /* try { // try from 029f2388 to 02af2413 has its CatchHandler @ 029f24c0 */
    if (lVar2 != 0) {
      uVar1 = *(undefined4 *)(param_3 + 0x24);
      lVar4 = *(long *)PTR_DAT_06071760;
      if (*(long *)(lVar4 + 0x38) == 0) {
        FUN_028afdac(lVar4);
      }
      lVar2 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_290c22c
                        (lVar2,uVar1,0,0,0,0,0,0,unaff_x30);
      lVar4 = **(long **)(lVar4 + 0x38);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_028afd50(lVar4);
      }
      if (lVar2 == 0) {
        lVar3 = 0;
      }
      else {
        lVar3 = thunk_FUN_0287a254(lVar2,lVar4);
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar2,lVar4);
        }
      }
      return lVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

