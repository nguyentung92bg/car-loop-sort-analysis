/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Section$$Deselect
void _GameCore_Modules_Menu_Scripts_Sections_Section__Deselect (_GameCore_Modules_Menu_Scripts_Sections_Section_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Section$$Deselect
   void _GameCore_Modules_Menu_Scripts_Sections_Section__Deselect
   (_GameCore_Modules_Menu_Scripts_Sections_Section_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Section__Deselect_29db884(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  
                    /* try { // try from 02adb888 to 02bdb893 has its CatchHandler @ 02adb8a8 */
  lVar2 = *(long *)(param_1 + 0x20);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02adb898 to 02bdb89b has its CatchHandler @ 02adb8e0 */
    FUN_028c284c();
  }
  if ((bRam000000000646dfd7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646dfd7 = 1;
  }
  if (*(long *)(lVar2 + 0x30) != 0) {
    UnityEngine_Behaviour__set_enabled_5864cc8(*(long *)(lVar2 + 0x30),1,0);
    if (*(long *)(lVar2 + 0x40) != 0) {
      UnityEngine_RectTransform__set_anchoredPosition_5872e10
                (0,0xc2cc0000,*(long *)(lVar2 + 0x40),0);
      puVar1 = PTR_DAT_060711c8;
      if (*(long *)(lVar2 + 0x38) != 0) {
        UnityEngine_Behaviour__set_enabled_5864cc8(*(long *)(lVar2 + 0x38),0,0);
        uVar4 = *(undefined8 *)(lVar2 + 0x38);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha_2d084c4(0,uVar4,0);
        lVar5 = *(long *)(lVar2 + 0x40);
        if (cRam000000000646d45d == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d45d = '\x01';
        }
        if (lVar5 != 0) {
          UnityEngine_RectTransform__set_sizeDelta_5872f2c
                    (*(float *)(lVar2 + 0x48) *
                     *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8),
                     *(float *)(lVar2 + 0x48) *
                     *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc),lVar5,0);
          plVar3 = *(long **)(lVar2 + 0x28);
          if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02adb9b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar3 + 0x378))(0x447a0000,plVar3,*(undefined8 *)(*plVar3 + 0x380));
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

