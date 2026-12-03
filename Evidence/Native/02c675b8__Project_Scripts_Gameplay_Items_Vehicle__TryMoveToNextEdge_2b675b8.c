/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$TryMoveToNextEdge
void _Project_Scripts_Gameplay_Items_Vehicle__TryMoveToNextEdge (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, double startPercent, double endPercent, float duration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$TryMoveToNextEdge
   void _Project_Scripts_Gameplay_Items_Vehicle__TryMoveToNextEdge
   (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, double startPercent, double endPercent, float
   duration, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Vehicle__TryMoveToNextEdge_2b675b8
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  int *piVar4;
  undefined8 uVar5;
  
  if ((bRam000000000646ecc1 & 1) == 0) {
                    /* try { // try from 02c675e8 to 02d675ef has its CatchHandler @ 02c6763c */
    FUN_028c25b8(PTR_DAT_06072248);
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02c67600 to 02d6760b has its CatchHandler @ 02c67638 */
    bRam000000000646ecc1 = 1;
  }
                    /* try { // try from 02c67610 to 02d67613 has its CatchHandler @ 02c67698 */
  if (((char)param_4[0x11] != '\0') && (*(char *)((long)param_4 + 0xae) == '\0')) {
                    /* try { // try from 02c67614 to 02d67617 has its CatchHandler @ 02c67684 */
                    /* try { // try from 02c67618 to 02d6761b has its CatchHandler @ 02c676ac */
    if (param_4[0xd] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02c6761c to 02d6761f has its CatchHandler @ 02c676b4 */
                    /* try { // try from 02c67620 to 02d67623 has its CatchHandler @ 02c676a8 */
                    /* try { // try from 02c67624 to 02d67627 has its CatchHandler @ 02c676b0 */
    uVar5 = *(undefined8 *)(param_4[0xd] + 0x28);
                    /* try { // try from 02c67628 to 02d6762b has its CatchHandler @ 02c67690 */
                    /* try { // try from 02c6762c to 02d6762f has its CatchHandler @ 02c6768c */
                    /* try { // try from 02c67630 to 02d67633 has its CatchHandler @ 02c67688 */
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
                    /* try { // try from 02c67634 to 02d67637 has its CatchHandler @ 02c67650 */
      FUN_028c272c();
    }
                    /* catch() { ... } // from try @ 02c67600 with catch @ 02c67638
                       try { // try from 02c67638 to 02d676cb has its CatchHandler @ 02c66f24 */
                    /* catch() { ... } // from try @ 02c675e8 with catch @ 02c6763c */
                    /* catch() { ... } // from try @ 02c6728c with catch @ 02c67640 */
                    /* catch() { ... } // from try @ 02c67294 with catch @ 02c67644 */
    uVar1 = UnityEngine_Object__op_Equality_58695f4(uVar5,0,0);
                    /* catch() { ... } // from try @ 02c67254 with catch @ 02c67648 */
    if ((uVar1 & 1) == 0) {
                    /* catch() { ... } // from try @ 02c66ffc with catch @ 02c67660 */
                    /* catch() { ... } // from try @ 02c66ff0 with catch @ 02c67664 */
      lVar3 = *param_4;
                    /* catch() { ... } // from try @ 02c66fd4 with catch @ 02c67668 */
                    /* catch() { ... } // from try @ 02c66fc8 with catch @ 02c6766c */
      uVar1 = (ulong)*(ushort *)(lVar3 + 0x12e);
                    /* catch() { ... } // from try @ 02c671fc with catch @ 02c67670 */
                    /* catch() { ... } // from try @ 02c67184 with catch @ 02c67674 */
      if (uVar1 != 0) {
                    /* catch() { ... } // from try @ 02c6710c with catch @ 02c67678 */
                    /* catch() { ... } // from try @ 02c6705c with catch @ 02c6767c */
        piVar4 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
                    /* catch() { ... } // from try @ 02c67478 with catch @ 02c67680 */
                    /* catch() { ... } // from try @ 02c67614 with catch @ 02c67684 */
                    /* catch() { ... } // from try @ 02c67144 with catch @ 02c67688
                       catch() { ... } // from try @ 02c67630 with catch @ 02c67688 */
          if (*(long *)(piVar4 + -2) == *(long *)PTR_DAT_06072248) {
                    /* catch() { ... } // from try @ 02c67484 with catch @ 02c676a8
                       catch() { ... } // from try @ 02c67620 with catch @ 02c676a8 */
                    /* catch() { ... } // from try @ 02c67404 with catch @ 02c676ac
                       catch() { ... } // from try @ 02c67618 with catch @ 02c676ac */
                    /* catch() { ... } // from try @ 02c674c4 with catch @ 02c676b0
                       catch() { ... } // from try @ 02c67624 with catch @ 02c676b0 */
                    /* catch() { ... } // from try @ 02c67444 with catch @ 02c676b4
                       catch() { ... } // from try @ 02c6761c with catch @ 02c676b4 */
            puVar2 = (undefined8 *)(lVar3 + (long)(*piVar4 + 0x11) * 0x10 + 0x138);
            goto LAB_02c676b8;
          }
                    /* catch() { ... } // from try @ 02c670cc with catch @ 02c6768c
                       catch() { ... } // from try @ 02c6762c with catch @ 02c6768c */
          uVar1 = uVar1 - 1;
                    /* catch() { ... } // from try @ 02c67010 with catch @ 02c67690
                       catch() { ... } // from try @ 02c67628 with catch @ 02c67690 */
          piVar4 = piVar4 + 4;
                    /* catch() { ... } // from try @ 02c66fbc with catch @ 02c67694 */
        } while (uVar1 != 0);
      }
                    /* catch() { ... } // from try @ 02c67610 with catch @ 02c67698 */
                    /* catch() { ... } // from try @ 02c672b4 with catch @ 02c6769c */
                    /* catch() { ... } // from try @ 02c67508 with catch @ 02c676a0 */
      puVar2 = (undefined8 *)FUN_028afe54(param_4,*(long *)PTR_DAT_06072248,0x11);
                    /* catch() { ... } // from try @ 02c67378 with catch @ 02c676a4 */
LAB_02c676b8:
                    /* try { // try from 02c676cc to 02d676e3 has its CatchHandler @ 02c677c0 */
                    /* WARNING: Could not recover jumptable at 0x02c676dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar2)(param_1,param_2,param_3,param_4,puVar2[1]);
      return;
    }
  }
                    /* catch() { ... } // from try @ 02c67238 with catch @ 02c6764c */
                    /* catch() { ... } // from try @ 02c67634 with catch @ 02c67650 */
                    /* catch() { ... } // from try @ 02c671bc with catch @ 02c67654 */
                    /* catch() { ... } // from try @ 02c670c0 with catch @ 02c67658 */
                    /* catch() { ... } // from try @ 02c670ac with catch @ 02c6765c */
  return;
}

