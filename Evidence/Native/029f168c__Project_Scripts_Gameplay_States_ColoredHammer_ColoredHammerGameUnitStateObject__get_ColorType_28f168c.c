/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredHammer.ColoredHammerGameUnitStateObject$$get_ColorType
int32_t _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerGameUnitStateObject__get_ColorType (_Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerGameUnitStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ColoredHammer.ColoredHammerGameUnitStateObject$$get_ColorType
   int32_t
   _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerGameUnitStateObject__get_ColorType
   (_Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerGameUnitStateObject_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerGameUnitStateObject__get_ColorType_28f168c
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
  
                    /* try { // try from 029f16a0 to 02af16ab has its CatchHandler @ 029f16b0 */
  if ((bRam000000000646d74d & 1) == 0) {
                    /* try { // try from 029f16ac to 02af170b has its CatchHandler @ 029f152c */
    FUN_028c25b8(PTR_DAT_06071818);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f16a0 with catch @ 029f16b0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f1584 with catch @ 029f16b4
                        */
    FUN_028c25b8(PTR_DAT_060711d0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f15ec with catch @ 029f16bc
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f1628 with catch @ 029f16c0
                        */
    bRam000000000646d74d = 1;
  }
  puVar1 = PTR_DAT_060711d0;
  lVar8 = *(long *)(param_1 + 0x30);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f15a8 with catch @ 029f16c8
                        */
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar7 = *(undefined8 *)PTR_DAT_060711d0;
  lVar2 = thunk_FUN_0287a254(lVar8,uVar7);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(lVar8,uVar7);
  }
  lVar2 = *(long *)puVar1;
  plVar3 = (long *)thunk_FUN_0287a254(lVar8,lVar2);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(lVar8,lVar2);
  }
  lVar8 = *plVar3;
  uVar5 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar5 != 0) {
                    /* try { // try from 029f170c to 02af170f has its CatchHandler @ 029f1710 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f170c with catch @ 029f1710
                        */
    piVar6 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
                    /* try { // try from 029f1714 to 02af1717 has its CatchHandler @ 029f1720 */
                    /* try { // try from 029f1718 to 02af1723 has its CatchHandler @ 029f152c */
      if (*(long *)(piVar6 + -2) == lVar2) {
        puVar4 = (undefined8 *)(lVar8 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_029f174c;
      }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f1714 with catch @ 029f1720
                        */
      uVar5 = uVar5 - 1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f18a4 with catch @ 029f1724
                       catch(type#1 @ 00000000) { ... } // from try @ 029f1910 with catch @ 029f1724
                        */
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(plVar3,lVar2,0);
LAB_029f174c:
                    /* WARNING: Could not recover jumptable at 0x029f175c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(plVar3,puVar4[1]);
  return;
}

