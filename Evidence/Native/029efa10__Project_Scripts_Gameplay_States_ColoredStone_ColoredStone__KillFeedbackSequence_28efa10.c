/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStone$$KillFeedbackSequence
void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__KillFeedbackSequence (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStone_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStone$$KillFeedbackSequence
   void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__KillFeedbackSequence
   (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStone_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__KillFeedbackSequence_28efa10
               (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined4 *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if ((bRam000000000646d741 & 1) == 0) {
                    /* try { // try from 029efa28 to 02aefa33 has its CatchHandler @ 029efa98 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 029efa34 to 02aefacf has its CatchHandler @ 029ef994 */
    bRam000000000646d741 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  plVar5 = (long *)(param_1 + 0x40);
  if ((*plVar5 != 0) &&
     (uVar2 = DG_Tweening_TweenExtensions__IsActive_2d50bcc(*plVar5,0), (uVar2 & 1) != 0)) {
    DG_Tweening_TweenExtensions__Kill_2d4f280(*plVar5,0,0);
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  thunk_FUN_028d9024(plVar5,0);
  uVar6 = *(undefined8 *)(param_1 + 0x30);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029efa28 with catch @ 029efa98
                        */
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  if (*(long *)(param_1 + 0x30) != 0) {
    uVar6 = *(undefined8 *)(*(long *)(param_1 + 0x30) + 0x38);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Inequality_58688bc(uVar6,0,0);
    if ((uVar2 & 1) == 0) {
      return;
    }
                    /* try { // try from 029efad0 to 02aefad3 has its CatchHandler @ 029efad4 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029efad0 with catch @ 029efad4
                        */
    if (*(long *)(param_1 + 0x30) != 0) {
                    /* try { // try from 029efad8 to 02aefadb has its CatchHandler @ 029efae4 */
                    /* try { // try from 029efadc to 02aefae7 has its CatchHandler @ 029ef994 */
      lVar4 = *(long *)(*(long *)(param_1 + 0x30) + 0x38);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029efad8 with catch @ 029efae4
                        */
      if (cRam000000000646d326 == '\0') {
                    /* try { // try from 029efae8 to 02aefbd7 has its CatchHandler @ 029efae8
                       catch(type#1 @ 00000000) { ... } // from try @ 029efae8 with catch @ 029efae8
                       catch(type#1 @ 00000000) { ... } // from try @ 029efc28 with catch @ 029efae8
                       catch(type#1 @ 00000000) { ... } // from try @ 029efc8c with catch @ 029efae8
                        */
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      if (lVar4 != 0) {
        puVar3 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
        uStack_2c = puVar3[1];
        uStack_28 = puVar3[2];
        uStack_30 = *puVar3;
        if (pcRam0000000006480e10 == (code *)0x0) {
          pcRam0000000006480e10 = (code *)FUN_028c257c(&UNK_012939e9,0);
        }
        (*pcRam0000000006480e10)(lVar4,&uStack_30);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

