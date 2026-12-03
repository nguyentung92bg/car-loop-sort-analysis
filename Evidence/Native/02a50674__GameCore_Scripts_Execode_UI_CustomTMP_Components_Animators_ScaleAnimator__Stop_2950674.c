/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Animators.ScaleAnimator$$Stop
void _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__Stop (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator_o* __this, bool complete, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Animators.ScaleAnimator$$Stop
   void _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__Stop
   (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator_o* __this, bool
   complete, const MethodInfo* method); */

void _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__Stop_2950674
               (long param_1,ulong param_2)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  
                    /* try { // try from 02a5067c to 02b50683 has its CatchHandler @ 02a506d0 */
                    /* try { // try from 02a50684 to 02b50687 has its CatchHandler @ 02a506e4 */
                    /* try { // try from 02a50688 to 02b50693 has its CatchHandler @ 02a507a4 */
  lVar3 = *(long *)(param_1 + 0x68);
                    /* try { // try from 02a50694 to 02b5069f has its CatchHandler @ 02a506e0 */
                    /* try { // try from 02a506a0 to 02b506ab has its CatchHandler @ 02a506e4 */
                    /* catch() { ... } // from try @ 02a5040c with catch @ 02a506ac
                       try { // try from 02a506ac to 02b50703 has its CatchHandler @ 02a500f4 */
                    /* catch() { ... } // from try @ 02a50334 with catch @ 02a506b0 */
                    /* catch() { ... } // from try @ 02a50320 with catch @ 02a506b4 */
                    /* catch() { ... } // from try @ 02a502d4 with catch @ 02a506b8 */
                    /* catch() { ... } // from try @ 02a50420 with catch @ 02a506bc */
  if ((((lVar3 == 0) || (*(char *)(lVar3 + 0xe8) == '\0')) ||
      (uVar4 = DG_Tweening_TweenExtensions__IsPlaying_2d50e30(lVar3,0), (uVar4 & 1) == 0)) ||
     (DG_Tweening_TweenExtensions__Kill_2d4f280(*(undefined8 *)(param_1 + 0x68),0,0),
     puVar2 = PTR_DAT_0606f198, (param_2 & 1) == 0)) {
    return;
  }
                    /* catch() { ... } // from try @ 02a5025c with catch @ 02a506c0 */
  lVar3 = *(long *)(param_1 + 0x58);
                    /* catch() { ... } // from try @ 02a50248 with catch @ 02a506c4 */
  if (lVar3 != 0) {
                    /* catch() { ... } // from try @ 02a50610 with catch @ 02a506c8 */
                    /* catch() { ... } // from try @ 02a501e4 with catch @ 02a506cc */
                    /* catch() { ... } // from try @ 02a503cc with catch @ 02a506d0
                       catch() { ... } // from try @ 02a5067c with catch @ 02a506d0 */
    lVar6 = 0;
                    /* catch() { ... } // from try @ 02a502a8 with catch @ 02a506d4 */
    uVar4 = 0;
                    /* catch() { ... } // from try @ 02a504f8 with catch @ 02a506d8
                       catch() { ... } // from try @ 02a50634 with catch @ 02a506d8 */
                    /* catch() { ... } // from try @ 02a5055c with catch @ 02a506dc
                       catch() { ... } // from try @ 02a50628 with catch @ 02a506dc */
    do {
                    /* catch() { ... } // from try @ 02a502f4 with catch @ 02a506e0
                       catch() { ... } // from try @ 02a50660 with catch @ 02a506e0
                       catch() { ... } // from try @ 02a50694 with catch @ 02a506e0 */
      uVar1 = *(uint *)(lVar3 + 0x18);
                    /* catch() { ... } // from try @ 02a50350 with catch @ 02a506e4
                       catch() { ... } // from try @ 02a50668 with catch @ 02a506e4
                       catch() { ... } // from try @ 02a50684 with catch @ 02a506e4
                       catch() { ... } // from try @ 02a506a0 with catch @ 02a506e4 */
      if ((long)(int)uVar1 <= (long)uVar4) {
        _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__SetTextDirty_2950778
                  (param_1);
        *(undefined1 *)(param_1 + 0x60) = 0;
        return;
      }
      fVar9 = *(float *)(param_1 + 0x28);
      if (cRam000000000646d551 == '\0') {
        FUN_028c25b8(puVar2);
                    /* try { // try from 02a50704 to 02b50707 has its CatchHandler @ 02a50784 */
        cRam000000000646d551 = '\x01';
        uVar1 = *(uint *)(lVar3 + 0x18);
      }
      if (uVar1 <= uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      uVar4 = uVar4 + 1;
      lVar5 = *(long *)(*(long *)puVar2 + 0xb8);
      fVar7 = *(float *)(lVar5 + 0x14);
      uVar8 = *(undefined8 *)(lVar5 + 0xc);
      lVar3 = lVar3 + lVar6;
      lVar6 = lVar6 + 0xc;
      *(ulong *)(lVar3 + 0x20) =
           CONCAT44((float)((ulong)uVar8 >> 0x20) * fVar9,(float)uVar8 * fVar9);
      *(float *)(lVar3 + 0x28) = fVar9 * fVar7;
      lVar3 = *(long *)(param_1 + 0x58);
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a5074c to 02b50783 has its CatchHandler @ 02a5097c */
  FUN_028c284c();
}

