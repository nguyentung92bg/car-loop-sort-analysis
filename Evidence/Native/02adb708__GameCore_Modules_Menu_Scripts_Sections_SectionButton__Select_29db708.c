/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionButton$$Select
void _GameCore_Modules_Menu_Scripts_Sections_SectionButton__Select (_GameCore_Modules_Menu_Scripts_Sections_SectionButton_o* __this, UnityEngine_Transform_o* selectedMenuImage, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionButton$$Select
   void _GameCore_Modules_Menu_Scripts_Sections_SectionButton__Select
   (_GameCore_Modules_Menu_Scripts_Sections_SectionButton_o* __this, UnityEngine_Transform_o*
   selectedMenuImage, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_SectionButton__Select_29db708
               (long *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  
  if ((bRam000000000646dfd6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646dfd6 = 1;
  }
  if (param_1[6] != 0) {
    UnityEngine_Behaviour__set_enabled_5864cc8(param_1[6],0,0);
    (**(code **)(*param_1 + 0x1e8))(param_1,*(undefined8 *)(*param_1 + 0x1f0));
    if (param_1[8] != 0) {
      UnityEngine_RectTransform__set_anchoredPosition_5872e10(0,(int)param_1[10],param_1[8],0);
      puVar1 = PTR_DAT_060711c8;
      if (param_1[7] != 0) {
                    /* try { // try from 02adb784 to 02bdb787 has its CatchHandler @ 02adb8c8 */
        UnityEngine_Behaviour__set_enabled_5864cc8(param_1[7],1,0);
        lVar3 = param_1[7];
                    /* try { // try from 02adb7a0 to 02bdb7a7 has its CatchHandler @ 02adb8e0 */
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha_2d084c4(0x3f800000,lVar3,0);
        lVar3 = param_1[8];
        if (cRam000000000646d45d == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d45d = '\x01';
        }
        if (lVar3 != 0) {
                    /* try { // try from 02adb7e4 to 02bdb813 has its CatchHandler @ 02adb8cc */
          UnityEngine_RectTransform__set_sizeDelta_5872f2c
                    (*(float *)((long)param_1 + 0x4c) *
                     *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8),lVar3,0);
          plVar2 = (long *)param_1[5];
                    /* try { // try from 02adb814 to 02bdb86f has its CatchHandler @ 02adb4b0 */
          if (plVar2 != (long *)0x0) {
            (**(code **)(*plVar2 + 0x378))(_UNK_012b5cd0,plVar2,*(undefined8 *)(*plVar2 + 0x380));
            lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
            if ((lVar3 != 0) &&
               (UnityEngine_Transform__get_localPosition_5873108(lVar3,0), param_2 != 0)) {
              UnityEngine_Transform__get_localPosition_5873108(param_2,0);
                    /* try { // try from 02adb870 to 02bdb877 has its CatchHandler @ 02adb8ac */
              if (pcRam0000000006480e10 == (code *)0x0) {
                pcRam0000000006480e10 = (code *)FUN_028c257c(&UNK_012939e9,0);
              }
              (*pcRam0000000006480e10)(param_2,&stack0xffffffffffffffd0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

