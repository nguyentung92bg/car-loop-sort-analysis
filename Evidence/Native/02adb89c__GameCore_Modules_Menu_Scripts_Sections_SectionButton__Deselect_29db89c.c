/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionButton$$Deselect
void _GameCore_Modules_Menu_Scripts_Sections_SectionButton__Deselect (_GameCore_Modules_Menu_Scripts_Sections_SectionButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionButton$$Deselect
   void _GameCore_Modules_Menu_Scripts_Sections_SectionButton__Deselect
   (_GameCore_Modules_Menu_Scripts_Sections_SectionButton_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_SectionButton__Deselect_29db89c(long param_1)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  
                    /* try { // try from 02adb89c to 02bdb89f has its CatchHandler @ 02adb8c4 */
                    /* try { // try from 02adb8a0 to 02bdb8a3 has its CatchHandler @ 02adb8dc */
                    /* try { // try from 02adb8a4 to 02bdb8a7 has its CatchHandler @ 02adb8d4 */
                    /* catch() { ... } // from try @ 02adb888 with catch @ 02adb8a8
                       try { // try from 02adb8a8 to 02bdb8f7 has its CatchHandler @ 02adb4b0 */
                    /* catch() { ... } // from try @ 02adb870 with catch @ 02adb8ac */
                    /* catch() { ... } // from try @ 02adb604 with catch @ 02adb8b0 */
  if ((bRam000000000646dfd7 & 1) == 0) {
                    /* catch() { ... } // from try @ 02adb60c with catch @ 02adb8b4 */
                    /* catch() { ... } // from try @ 02adb5e4 with catch @ 02adb8b8 */
                    /* catch() { ... } // from try @ 02adb554 with catch @ 02adb8bc */
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* catch() { ... } // from try @ 02adb540 with catch @ 02adb8c0 */
                    /* catch() { ... } // from try @ 02adb89c with catch @ 02adb8c4 */
    bRam000000000646dfd7 = 1;
  }
                    /* catch() { ... } // from try @ 02adb784 with catch @ 02adb8c8 */
                    /* catch() { ... } // from try @ 02adb7e4 with catch @ 02adb8cc */
  if (*(long *)(param_1 + 0x30) != 0) {
                    /* catch() { ... } // from try @ 02adb6f0 with catch @ 02adb8d0 */
                    /* catch() { ... } // from try @ 02adb5d8 with catch @ 02adb8d4
                       catch() { ... } // from try @ 02adb8a4 with catch @ 02adb8d4 */
                    /* catch() { ... } // from try @ 02adb62c with catch @ 02adb8d8 */
    UnityEngine_Behaviour__set_enabled_5864cc8(*(long *)(param_1 + 0x30),1,0);
                    /* catch() { ... } // from try @ 02adb590 with catch @ 02adb8dc
                       catch() { ... } // from try @ 02adb8a0 with catch @ 02adb8dc */
                    /* catch() { ... } // from try @ 02adb7a0 with catch @ 02adb8e0
                       catch() { ... } // from try @ 02adb898 with catch @ 02adb8e0 */
    if (*(long *)(param_1 + 0x40) != 0) {
      UnityEngine_RectTransform__set_anchoredPosition_5872e10
                (0,0xc2cc0000,*(long *)(param_1 + 0x40),0);
      puVar1 = PTR_DAT_060711c8;
                    /* try { // try from 02adb8f8 to 02bdb90f has its CatchHandler @ 02adb978 */
      if (*(long *)(param_1 + 0x38) != 0) {
                    /* try { // try from 02adb910 to 02bdb967 has its CatchHandler @ 02adb4b0 */
        UnityEngine_Behaviour__set_enabled_5864cc8(*(long *)(param_1 + 0x38),0,0);
        uVar3 = *(undefined8 *)(param_1 + 0x38);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha_2d084c4(0,uVar3,0);
        lVar4 = *(long *)(param_1 + 0x40);
        if (cRam000000000646d45d == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d45d = '\x01';
        }
        if (lVar4 != 0) {
                    /* try { // try from 02adb968 to 02bdb977 has its CatchHandler @ 02adb978 */
                    /* catch() { ... } // from try @ 02adb8f8 with catch @ 02adb978
                       catch() { ... } // from try @ 02adb968 with catch @ 02adb978 */
                    /* try { // try from 02adb97c to 02bdb97f has its CatchHandler @ 02adb988 */
                    /* try { // try from 02adb980 to 02bdb98b has its CatchHandler @ 02adb4b0 */
                    /* catch() { ... } // from try @ 02adb97c with catch @ 02adb988 */
          UnityEngine_RectTransform__set_sizeDelta_5872f2c
                    (*(float *)(param_1 + 0x48) *
                     *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8),
                     *(float *)(param_1 + 0x48) *
                     *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc),lVar4,0);
          plVar2 = *(long **)(param_1 + 0x28);
          if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02adb9b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar2 + 0x378))(0x447a0000,plVar2,*(undefined8 *)(*plVar2 + 0x380));
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

