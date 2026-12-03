/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$CalculateAnchors
void _GameCore_Scripts_UI_SafeAreaCalculator__CalculateAnchors (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$CalculateAnchors
   void _GameCore_Scripts_UI_SafeAreaCalculator__CalculateAnchors (const MethodInfo* method); */

void _GameCore_Scripts_UI_SafeAreaCalculator__CalculateAnchors_2d1bad8
               (undefined1 param_1 [16],undefined4 param_2,float param_3,float param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  float fVar8;
  
  puVar1 = PTR_DAT_06071398;
  if ((bRam000000000646fbb5 & 1) == 0) {
                    /* catch() { ... } // from try @ 02e1b964 with catch @ 02e1bb04 */
    FUN_028c25b8(PTR_DAT_06072c40);
                    /* catch() { ... } // from try @ 02e1b94c with catch @ 02e1bb08 */
                    /* catch() { ... } // from try @ 02e1b928 with catch @ 02e1bb0c */
                    /* catch() { ... } // from try @ 02e1b8b4 with catch @ 02e1bb10 */
    FUN_028c25b8(PTR_DAT_06071398);
                    /* catch() { ... } // from try @ 02e1b8ec with catch @ 02e1bb14 */
    bRam000000000646fbb5 = 1;
  }
                    /* catch() { ... } // from try @ 02e1b9b8 with catch @ 02e1bb1c */
  puVar2 = PTR_DAT_06072c40;
  uVar6 = UnityEngine_Screen__get_safeArea_583d9a8(0);
  lVar4 = *(long *)puVar1;
                    /* try { // try from 02e1bb34 to 02f1bb4b has its CatchHandler @ 02e1bc00 */
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  lVar4 = *(long *)(lVar4 + 0xb8);
                    /* try { // try from 02e1bb54 to 02f1bb57 has its CatchHandler @ 02e1bbf8 */
  *(undefined4 *)(lVar4 + 4) = uVar6;
  *(undefined4 *)(lVar4 + 8) = param_2;
  lVar4 = *(long *)puVar1;
  lVar5 = *(long *)(lVar4 + 0xb8);
                    /* try { // try from 02e1bb64 to 02f1bb6b has its CatchHandler @ 02e1bbf0 */
  uVar7 = *(undefined8 *)(lVar5 + 4);
  *(ulong *)(lVar5 + 0xc) = CONCAT44(param_4 + (float)((ulong)uVar7 >> 0x20),param_3 + (float)uVar7)
  ;
                    /* try { // try from 02e1bb70 to 02f1bba7 has its CatchHandler @ 02e1bc14 */
  lVar4 = *(long *)(lVar4 + 0xb8);
  fVar8 = *(float *)(lVar4 + 4);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = UnityEngine_Display__get_main_583d230(0);
  if (lVar5 != 0) {
    iVar3 = UnityEngine_Display__get_systemWidth_583cee4(lVar5,0);
    *(float *)(lVar4 + 4) = fVar8 / (float)iVar3;
                    /* try { // try from 02e1bba8 to 02f1bbc3 has its CatchHandler @ 02e1bbfc */
    lVar5 = *(long *)(*(long *)puVar1 + 0xb8);
    fVar8 = *(float *)(lVar5 + 8);
    lVar4 = UnityEngine_Display__get_main_583d230(0);
    if (lVar4 != 0) {
                    /* try { // try from 02e1bbc4 to 02f1bbd7 has its CatchHandler @ 02e1b840 */
      iVar3 = UnityEngine_Display__get_systemHeight_583cfcc(lVar4,0);
      *(float *)(lVar5 + 8) = fVar8 / (float)iVar3;
                    /* try { // try from 02e1bbd8 to 02f1bbe7 has its CatchHandler @ 02e1bc00 */
      lVar5 = *(long *)(*(long *)puVar1 + 0xb8);
      fVar8 = *(float *)(lVar5 + 0xc);
      lVar4 = UnityEngine_Display__get_main_583d230(0);
      if (lVar4 != 0) {
                    /* try { // try from 02e1bbec to 02f1bbef has its CatchHandler @ 02e1bbf4 */
                    /* catch() { ... } // from try @ 02e1bb64 with catch @ 02e1bbf0 */
        iVar3 = UnityEngine_Display__get_systemWidth_583cee4(lVar4,0);
                    /* catch() { ... } // from try @ 02e1bbec with catch @ 02e1bbf4 */
                    /* catch() { ... } // from try @ 02e1bb54 with catch @ 02e1bbf8 */
                    /* catch() { ... } // from try @ 02e1bba8 with catch @ 02e1bbfc */
        *(float *)(lVar5 + 0xc) = fVar8 / (float)iVar3;
                    /* catch() { ... } // from try @ 02e1bb34 with catch @ 02e1bc00
                       catch() { ... } // from try @ 02e1bbd8 with catch @ 02e1bc00 */
                    /* try { // try from 02e1bc08 to 02f1bc0b has its CatchHandler @ 02e1bd14 */
        lVar5 = *(long *)(*(long *)puVar1 + 0xb8);
                    /* try { // try from 02e1bc0c to 02f1bc2f has its CatchHandler @ 02e1b840 */
        fVar8 = *(float *)(lVar5 + 0x10);
        lVar4 = UnityEngine_Display__get_main_583d230(0);
                    /* catch() { ... } // from try @ 02e1bb70 with catch @ 02e1bc14 */
        if (lVar4 != 0) {
          iVar3 = UnityEngine_Display__get_systemHeight_583cfcc(lVar4,0);
          *(float *)(lVar5 + 0x10) = fVar8 / (float)iVar3;
                    /* try { // try from 02e1bc30 to 02f1bc47 has its CatchHandler @ 02e1bd04 */
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

