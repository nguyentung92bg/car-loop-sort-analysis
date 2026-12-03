/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnitStateObject$$ApplyColor
void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject__ApplyColor (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject_o* __this, int32_t color, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnitStateObject$$ApplyColor
   void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject__ApplyColor
   (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject_o* __this, int32_t
   color, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject__ApplyColor_28ecdd8
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((bRam000000000646d720 & 1) == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ecd84 with catch @ 029ecdf4
                        */
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646d720 = 1;
  }
  lVar2 = _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject__get_StateInfo_28ed0c0
                    (param_1);
  puVar1 = PTR_DAT_060711c8;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateInfo__GetMaterial_28ecef4
                    (lVar2,param_2);
  lVar2 = *(long *)(param_1 + 0x38);
                    /* try { // try from 029ece2c to 02aece2f has its CatchHandler @ 029ece30 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ece2c with catch @ 029ece30
                        */
                    /* try { // try from 029ece34 to 02aece37 has its CatchHandler @ 029ece40 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 029ece38 to 02aece43 has its CatchHandler @ 029eccc8 */
    FUN_028c272c(*(long *)puVar1);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ece34 with catch @ 029ece40
                        */
                    /* try { // try from 029ece44 to 02aeceff has its CatchHandler @ 029ece44
                       catch(type#1 @ 00000000) { ... } // from try @ 029ece44 with catch @ 029ece44
                       catch(type#1 @ 00000000) { ... } // from try @ 029ecf10 with catch @ 029ece44
                       catch(type#1 @ 00000000) { ... } // from try @ 029ecfb4 with catch @ 029ece44
                        */
  if (lVar2 != 0) {
    if (pcRam000000000647f808 == (code *)0x0) {
      pcRam000000000647f808 = (code *)FUN_028c257c(&UNK_0127f4ed);
    }
                    /* WARNING: Could not recover jumptable at 0x05943488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam000000000647f808)(lVar2,uVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(0,uVar3,0);
}

