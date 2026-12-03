/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$set_Available
void _GameCore_Scripts_UI_SafeAreaCalculator__set_Available (bool value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$set_Available
   void _GameCore_Scripts_UI_SafeAreaCalculator__set_Available (bool value, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_SafeAreaCalculator__set_Available_2d1b73c(byte param_1)

{
  undefined *puVar1;
  long lVar2;
  
                    /* catch() { ... } // from try @ 02e1b698 with catch @ 02e1b73c */
  puVar1 = PTR_DAT_06071398;
                    /* catch() { ... } // from try @ 02e1b690 with catch @ 02e1b740 */
                    /* catch() { ... } // from try @ 02e1b670 with catch @ 02e1b748
                       catch() { ... } // from try @ 02e1b6d0 with catch @ 02e1b748 */
                    /* try { // try from 02e1b750 to 02f1b763 has its CatchHandler @ 02e1b76c */
  if ((bRam000000000646fbae & 1) == 0) {
                    /* catch() { ... } // from try @ 02e1b590 with catch @ 02e1b75c
                       catch() { ... } // from try @ 02e1b6ac with catch @ 02e1b75c */
                    /* try { // try from 02e1b764 to 02f1b76f has its CatchHandler @ 02e1b270 */
    FUN_028c25b8(PTR_DAT_06071398);
                    /* catch() { ... } // from try @ 02e1b750 with catch @ 02e1b76c */
    bRam000000000646fbae = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  **(byte **)(lVar2 + 0xb8) = param_1 & 1;
  return;
}

