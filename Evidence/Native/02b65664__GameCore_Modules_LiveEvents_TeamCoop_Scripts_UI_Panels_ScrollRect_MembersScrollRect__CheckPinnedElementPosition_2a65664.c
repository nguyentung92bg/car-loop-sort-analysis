/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.MembersScrollRect$$CheckPinnedElementPosition
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect__CheckPinnedElementPosition (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.MembersScrollRect$$CheckPinnedElementPosition
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect__CheckPinnedElementPosition
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect__CheckPinnedElementPosition_2a65664
               (long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  
                    /* try { // try from 02b65670 to 02c6567b has its CatchHandler @ 02b656a8 */
  if ((bRam000000000646e460 & 1) == 0) {
                    /* try { // try from 02b65680 to 02c65683 has its CatchHandler @ 02b65720 */
                    /* try { // try from 02b65684 to 02c65687 has its CatchHandler @ 02b65704 */
    FUN_028c25b8(PTR_DAT_06072730);
                    /* try { // try from 02b65688 to 02c6568b has its CatchHandler @ 02b65700 */
                    /* try { // try from 02b6568c to 02c65693 has its CatchHandler @ 02b6570c */
    bRam000000000646e460 = 1;
  }
  if (param_1 == (long *)0x0) {
                    /* catch() { ... } // from try @ 02b65178 with catch @ 02b656dc */
                    /* catch() { ... } // from try @ 02b65154 with catch @ 02b656e0 */
                    /* catch() { ... } // from try @ 02b65334 with catch @ 02b656e4 */
    return;
  }
                    /* try { // try from 02b65694 to 02c65697 has its CatchHandler @ 02b656f4 */
                    /* try { // try from 02b65698 to 02c6569b has its CatchHandler @ 02b656d4 */
  lVar2 = *param_1;
                    /* catch() { ... } // from try @ 02b65054 with catch @ 02b6569c
                       try { // try from 02b6569c to 02c65743 has its CatchHandler @ 02b64e08 */
                    /* catch() { ... } // from try @ 02b650e4 with catch @ 02b656a0 */
  uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
                    /* catch() { ... } // from try @ 02b650cc with catch @ 02b656a4 */
                    /* catch() { ... } // from try @ 02b65670 with catch @ 02b656a8 */
  if (uVar3 != 0) {
                    /* catch() { ... } // from try @ 02b65658 with catch @ 02b656ac */
                    /* catch() { ... } // from try @ 02b650b0 with catch @ 02b656b0 */
    piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
                    /* catch() { ... } // from try @ 02b6505c with catch @ 02b656b4 */
                    /* catch() { ... } // from try @ 02b65034 with catch @ 02b656b8 */
                    /* catch() { ... } // from try @ 02b65150 with catch @ 02b656bc */
      if (*(long *)(piVar4 + -2) == *(long *)PTR_DAT_06072730) {
                    /* catch() { ... } // from try @ 02b653a4 with catch @ 02b656e8 */
                    /* catch() { ... } // from try @ 02b65380 with catch @ 02b656ec */
                    /* catch() { ... } // from try @ 02b64fac with catch @ 02b656f0
                       catch() { ... } // from try @ 02b65104 with catch @ 02b656f0 */
                    /* catch() { ... } // from try @ 02b65694 with catch @ 02b656f4 */
        puVar1 = (undefined8 *)(lVar2 + (long)(*piVar4 + 0xe) * 0x10 + 0x138);
        goto LAB_02b656f8;
      }
                    /* catch() { ... } // from try @ 02b65634 with catch @ 02b656c0 */
      uVar3 = uVar3 - 1;
                    /* catch() { ... } // from try @ 02b6561c with catch @ 02b656c4 */
      piVar4 = piVar4 + 4;
                    /* catch() { ... } // from try @ 02b65088 with catch @ 02b656c8 */
    } while (uVar3 != 0);
  }
                    /* catch() { ... } // from try @ 02b65360 with catch @ 02b656cc */
                    /* catch() { ... } // from try @ 02b6537c with catch @ 02b656d0 */
                    /* catch() { ... } // from try @ 02b6502c with catch @ 02b656d4
                       catch() { ... } // from try @ 02b65698 with catch @ 02b656d4 */
  puVar1 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06072730,0xe);
                    /* catch() { ... } // from try @ 02b65008 with catch @ 02b656d8 */
LAB_02b656f8:
                    /* catch() { ... } // from try @ 02b6511c with catch @ 02b656f8 */
                    /* catch() { ... } // from try @ 02b65524 with catch @ 02b656fc */
                    /* catch() { ... } // from try @ 02b65688 with catch @ 02b65700 */
                    /* catch() { ... } // from try @ 02b65684 with catch @ 02b65704 */
                    /* catch() { ... } // from try @ 02b65198 with catch @ 02b65708 */
                    /* WARNING: Could not recover jumptable at 0x02b6570c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* catch() { ... } // from try @ 02b65588 with catch @ 02b6570c
                       catch() { ... } // from try @ 02b6568c with catch @ 02b6570c */
  (*(code *)*puVar1)(param_1,param_1,puVar1[1]);
  return;
}

