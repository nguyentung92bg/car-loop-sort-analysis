/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$get_Available
bool _GameCore_Scripts_UI_SafeAreaCalculator__get_Available (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$get_Available
   bool _GameCore_Scripts_UI_SafeAreaCalculator__get_Available (const MethodInfo* method); */

undefined1 _GameCore_Scripts_UI_SafeAreaCalculator__get_Available_2d1b6e4(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06071398;
                    /* try { // try from 02e1b6e8 to 02f1b6ef has its CatchHandler @ 02e1b738 */
                    /* try { // try from 02e1b6f4 to 02f1b733 has its CatchHandler @ 02e1b734 */
  if ((bRam000000000646fbad & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071398);
    bRam000000000646fbad = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
                    /* catch() { ... } // from try @ 02e1b6f4 with catch @ 02e1b734 */
                    /* catch() { ... } // from try @ 02e1b6e8 with catch @ 02e1b738 */
  return **(undefined1 **)(lVar2 + 0xb8);
}

