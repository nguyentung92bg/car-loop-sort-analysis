/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Section$$Select
void _GameCore_Modules_Menu_Scripts_Sections_Section__Select (_GameCore_Modules_Menu_Scripts_Sections_Section_o* __this, UnityEngine_Transform_o* sectionButtonBackground, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Section$$Select
   void _GameCore_Modules_Menu_Scripts_Sections_Section__Select
   (_GameCore_Modules_Menu_Scripts_Sections_Section_o* __this, UnityEngine_Transform_o*
   sectionButtonBackground, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Section__Select_29db6f0(long param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  
                    /* try { // try from 02adb6f0 to 02bdb777 has its CatchHandler @ 02adb8d0 */
  plVar2 = *(long **)(param_1 + 0x20);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646dfd6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646dfd6 = 1;
  }
  if (plVar2[6] != 0) {
    UnityEngine_Behaviour__set_enabled_5864cc8(plVar2[6],0,0);
    (**(code **)(*plVar2 + 0x1e8))(plVar2,*(undefined8 *)(*plVar2 + 0x1f0));
    if (plVar2[8] != 0) {
      UnityEngine_RectTransform__set_anchoredPosition_5872e10(0,(int)plVar2[10],plVar2[8],0);
      puVar1 = PTR_DAT_060711c8;
      if (plVar2[7] != 0) {
        UnityEngine_Behaviour__set_enabled_5864cc8(plVar2[7],1,0);
        lVar4 = plVar2[7];
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha_2d084c4(0x3f800000,lVar4,0);
        lVar4 = plVar2[8];
        if (cRam000000000646d45d == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d45d = '\x01';
        }
        if (lVar4 != 0) {
          UnityEngine_RectTransform__set_sizeDelta_5872f2c
                    (*(float *)((long)plVar2 + 0x4c) *
                     *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8),lVar4,0);
          plVar3 = (long *)plVar2[5];
          if (plVar3 != (long *)0x0) {
            (**(code **)(*plVar3 + 0x378))(_UNK_012b5cd0,plVar3,*(undefined8 *)(*plVar3 + 0x380));
            lVar4 = UnityEngine_Component__get_transform_58657bc(plVar2,0);
            if ((lVar4 != 0) &&
               (UnityEngine_Transform__get_localPosition_5873108(lVar4,0), param_2 != 0)) {
              UnityEngine_Transform__get_localPosition_5873108(param_2,0);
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

