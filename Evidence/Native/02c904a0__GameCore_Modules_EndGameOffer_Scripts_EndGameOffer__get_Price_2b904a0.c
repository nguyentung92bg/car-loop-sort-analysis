/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOffer$$get_Price
int32_t _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer__get_Price (_GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOffer$$get_Price
   int32_t _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer__get_Price
   (_GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o* __this, const MethodInfo* method); */

undefined4 _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer__get_Price_2b904a0(long param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  
                    /* catch() { ... } // from try @ 02c8f79c with catch @ 02c904a0
                       catch() { ... } // from try @ 02c90394 with catch @ 02c904a0 */
                    /* catch() { ... } // from try @ 02c8fa74 with catch @ 02c904a4
                       catch() { ... } // from try @ 02c9039c with catch @ 02c904a4 */
                    /* catch() { ... } // from try @ 02c8f758 with catch @ 02c904a8 */
                    /* catch() { ... } // from try @ 02c90390 with catch @ 02c904ac */
                    /* catch() { ... } // from try @ 02c8f8a8 with catch @ 02c904b0 */
                    /* catch() { ... } // from try @ 02c9037c with catch @ 02c904b4 */
  if ((bRam000000000646ee4d & 1) == 0) {
                    /* catch() { ... } // from try @ 02c8f938 with catch @ 02c904b8 */
                    /* catch() { ... } // from try @ 02c8f664 with catch @ 02c904bc
                       catch() { ... } // from try @ 02c8f800 with catch @ 02c904bc
                       catch() { ... } // from try @ 02c8fd0c with catch @ 02c904bc
                       catch() { ... } // from try @ 02c903a8 with catch @ 02c904bc */
                    /* catch() { ... } // from try @ 02c8f8b4 with catch @ 02c904c0
                       catch() { ... } // from try @ 02c90388 with catch @ 02c904c0 */
    FUN_028c25b8(PTR_DAT_0607f898);
                    /* catch() { ... } // from try @ 02c8f834 with catch @ 02c904c4
                       catch() { ... } // from try @ 02c90380 with catch @ 02c904c4 */
                    /* catch() { ... } // from try @ 02c8f8f4 with catch @ 02c904c8
                       catch() { ... } // from try @ 02c9038c with catch @ 02c904c8 */
                    /* catch() { ... } // from try @ 02c8f874 with catch @ 02c904cc
                       catch() { ... } // from try @ 02c90384 with catch @ 02c904cc */
    FUN_028c25b8(PTR_DAT_06071118);
    FUN_028c25b8(PTR_DAT_06071140);
    bRam000000000646ee4d = 1;
  }
                    /* try { // try from 02c904e4 to 02d904fb has its CatchHandler @ 02c905d8 */
  lVar3 = *(long *)(param_1 + 0x20);
  if ((lVar3 == 0) || (*(long *)(param_1 + 0x18) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02c904fc to 02d905c7 has its CatchHandler @ 02c8f560 */
  uVar1 = *(uint *)(*(long *)(param_1 + 0x18) + 0x18);
  uVar2 = *(int *)(lVar3 + 0x18) - 1;
  if ((int)uVar1 <= (int)uVar2) {
    uVar2 = uVar1;
  }
  if (*(uint *)(lVar3 + 0x18) <= uVar2) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,uVar2,*(undefined8 *)PTR_DAT_06071140);
  }
  lVar3 = *(long *)(lVar3 + 0x10);
  if (lVar3 != 0) {
    if (uVar2 < *(uint *)(lVar3 + 0x18)) {
      return *(undefined4 *)(lVar3 + (long)(int)uVar2 * 4 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

