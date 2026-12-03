/* IL2CPP: _GameCore.Scripts.UI.SafeArea$$OnEnable
void _GameCore_Scripts_UI_SafeArea__OnEnable (_GameCore_Scripts_UI_SafeArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.SafeArea$$OnEnable
   void _GameCore_Scripts_UI_SafeArea__OnEnable (_GameCore_Scripts_UI_SafeArea_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_SafeArea__OnEnable_2d1b248(long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam000000000646fbab & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f168);
                    /* try { // try from 02e1b270 to 02f1b2c3 has its CatchHandler @ 02e1b270
                       catch() { ... } // from try @ 02e1b270 with catch @ 02e1b270
                       catch() { ... } // from try @ 02e1b470 with catch @ 02e1b270
                       catch() { ... } // from try @ 02e1b53c with catch @ 02e1b270
                       catch() { ... } // from try @ 02e1b5a8 with catch @ 02e1b270
                       catch() { ... } // from try @ 02e1b69c with catch @ 02e1b270
                       catch() { ... } // from try @ 02e1b6bc with catch @ 02e1b270
                       catch() { ... } // from try @ 02e1b764 with catch @ 02e1b270 */
    bRam000000000646fbab = 1;
  }
  if (*(char *)(param_1 + 0x38) == '\0') {
    plVar1 = (long *)UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (plVar1 == (long *)0x0) {
                    /* try { // try from 02e1b2c4 to 02f1b2c7 has its CatchHandler @ 02e1b560 */
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
    else {
      lVar2 = *(long *)PTR_DAT_0606f168;
      if ((*plVar1 != lVar2) || (*(long **)(param_1 + 0x20) = plVar1, *plVar1 != lVar2)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(plVar1);
      }
    }
    thunk_FUN_028d9024(param_1 + 0x20,plVar1);
    _GameCore_Scripts_UI_SafeArea__SetSafeArea_2d1b2f0(param_1);
    *(undefined1 *)(param_1 + 0x38) = 1;
  }
                    /* try { // try from 02e1b2e4 to 02f1b2e7 has its CatchHandler @ 02e1b558 */
                    /* try { // try from 02e1b2ec to 02f1b2f7 has its CatchHandler @ 02e1b55c */
  return;
}

