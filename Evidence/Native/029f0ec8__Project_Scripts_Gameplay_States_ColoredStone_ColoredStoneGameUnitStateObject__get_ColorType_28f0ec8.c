/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStoneGameUnitStateObject$$get_ColorType
int32_t _Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneGameUnitStateObject__get_ColorType (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneGameUnitStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ColoredStone.ColoredStoneGameUnitStateObject$$get_ColorType
   int32_t
   _Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneGameUnitStateObject__get_ColorType
   (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneGameUnitStateObject_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneGameUnitStateObject__get_ColorType_28f0ec8
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int *piVar6;
  undefined8 uVar7;
  long lVar8;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f0da8 with catch @ 029f0ec8
                        */
  if ((bRam000000000646d747 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071818);
    FUN_028c25b8(PTR_DAT_060711d0);
    bRam000000000646d747 = 1;
  }
  puVar1 = PTR_DAT_060711d0;
  lVar8 = *(long *)(param_1 + 0x30);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 029f0f0c to 02af0f0f has its CatchHandler @ 029f0f10 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f0f0c with catch @ 029f0f10
                        */
                    /* try { // try from 029f0f14 to 02af0f17 has its CatchHandler @ 029f0f20 */
  uVar7 = *(undefined8 *)PTR_DAT_060711d0;
                    /* try { // try from 029f0f18 to 02af0f23 has its CatchHandler @ 029f0d2c */
  lVar2 = thunk_FUN_0287a254(lVar8,uVar7);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f0f14 with catch @ 029f0f20
                        */
  if (lVar2 == 0) {
                    /* try { // try from 029f0fa4 to 02af0fb3 has its CatchHandler @ 029f10e0 */
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(lVar8,uVar7);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f10c4 with catch @ 029f0f24
                       catch(type#1 @ 00000000) { ... } // from try @ 029f1130 with catch @ 029f0f24
                        */
  lVar2 = *(long *)puVar1;
  plVar3 = (long *)thunk_FUN_0287a254(lVar8,lVar2);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(lVar8,lVar2);
  }
  lVar8 = *plVar3;
  uVar5 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == lVar2) {
                    /* try { // try from 029f0f7c to 02af0f7f has its CatchHandler @ 029f10cc */
        puVar4 = (undefined8 *)(lVar8 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_029f0f88;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(plVar3,lVar2,0);
LAB_029f0f88:
                    /* WARNING: Could not recover jumptable at 0x029f0f98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(plVar3,puVar4[1]);
  return;
}

