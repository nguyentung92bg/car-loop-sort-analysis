/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionsController$$<Initialize>g__SetSelectedMenuButtonBackgroundImageWidth|16_0
void _GameCore_Modules_Menu_Scripts_Sections_SectionsController___Initialize_g__SetSelectedMenuButtonBackgroundImageWidth_16_0 (_GameCore_Modules_Menu_Scripts_Sections_SectionsController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.SectionsController$$<Initialize>g__SetSelectedMenuButtonBackgroundImageWidth|16_0
   void 
   _GameCore_Modules_Menu_Scripts_Sections_SectionsController___Initialize_g__SetSelectedMenuButtonBackgroundImageWidth_16_0
   (_GameCore_Modules_Menu_Scripts_Sections_SectionsController_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Menu_Scripts_Sections_SectionsController___Initialize_g__SetSelectedMenuButtonBackgroundImageWidth_16_0_29dc850
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  if ((bRam000000000646dfe2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078648);
    FUN_028c25b8(PTR_DAT_06078650);
    FUN_028c25b8(PTR_DAT_06078658);
    FUN_028c25b8(PTR_DAT_06078660);
    bRam000000000646dfe2 = 1;
  }
  puVar2 = PTR_DAT_06078650;
  puVar1 = PTR_DAT_06078648;
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  if (*(long *)(param_1 + 0x30) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_78,*(long *)(param_1 + 0x30),*(undefined8 *)PTR_DAT_06078660);
    fVar8 = 0.0;
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    lStack_50 = lStack_68;
    while (uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_60,*(undefined8 *)puVar2), (uVar3 & 1) != 0) {
      if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02adc9c0 to 02bdc9f7 has its CatchHandler @ 02adc764 */
        FUN_028c284c();
      }
      if (*(long *)(lStack_50 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      plVar4 = *(long **)(*(long *)(lStack_50 + 0x20) + 0x28);
                    /* try { // try from 02adc918 to 02bdc99f has its CatchHandler @ 02adca50 */
      if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      fVar6 = (float)(**(code **)(*plVar4 + 0x368))(plVar4,*(undefined8 *)(*plVar4 + 0x370));
      fVar8 = fVar8 + fVar6;
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_60,*(undefined8 *)puVar1);
    fVar6 = *(float *)(param_1 + 0x4c);
    lVar5 = _GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetButton_29dca44
                      (param_1,*(undefined4 *)(param_1 + 0x48));
    if ((lVar5 != 0) && (plVar4 = *(long **)(lVar5 + 0x28), plVar4 != (long *)0x0)) {
      fVar7 = (float)(**(code **)(*plVar4 + 0x368))(plVar4,*(undefined8 *)(*plVar4 + 0x370));
      if (*(long *)(param_1 + 0x28) != 0) {
        UnityEngine_RectTransform__get_sizeDelta_5872e9c(*(long *)(param_1 + 0x28),0);
        if (*(long *)(param_1 + 0x28) != 0) {
          UnityEngine_RectTransform__set_sizeDelta_5872f2c
                    ((fVar6 / fVar8) * fVar7 + 44.0,*(long *)(param_1 + 0x28),0);
                    /* try { // try from 02adc9ac to 02bdc9b7 has its CatchHandler @ 02adca58 */
                    /* try { // try from 02adc9b8 to 02bdc9bf has its CatchHandler @ 02adca48 */
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

