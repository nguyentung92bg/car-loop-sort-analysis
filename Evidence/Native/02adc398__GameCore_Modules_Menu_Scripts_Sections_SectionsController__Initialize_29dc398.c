/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionsController$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_SectionsController__Initialize (_GameCore_Modules_Menu_Scripts_Sections_SectionsController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionsController$$Initialize
   void _GameCore_Modules_Menu_Scripts_Sections_SectionsController__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_SectionsController_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Menu_Scripts_Sections_SectionsController__Initialize_29dc398(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long *plStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long *plStack_80;
  
                    /* try { // try from 02adc3a4 to 02bdc46f has its CatchHandler @ 02adc634 */
  if ((bRam000000000646dfda & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f178);
    FUN_028c25b8(PTR_DAT_06078640);
    FUN_028c25b8(PTR_DAT_06078648);
    FUN_028c25b8(PTR_DAT_06078650);
    FUN_028c25b8(PTR_DAT_06078658);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078660);
    FUN_028c25b8(PTR_DAT_06078668);
    FUN_028c25b8(PTR_DAT_06078670);
    bRam000000000646dfda = 1;
  }
  puVar6 = PTR_DAT_06078670;
  puVar5 = PTR_DAT_06078650;
  puVar4 = PTR_DAT_06078648;
  puVar3 = PTR_DAT_06078640;
  puVar2 = PTR_DAT_060711c8;
  uStack_90 = 0;
  uStack_88 = 0;
  plStack_80 = (long *)0x0;
  if (*(long *)(param_1 + 0x30) != 0) {
                    /* try { // try from 02adc480 to 02bdc507 has its CatchHandler @ 02adc62c */
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_a8,*(long *)(param_1 + 0x30),*(undefined8 *)PTR_DAT_06078660);
    uStack_88 = uStack_a0;
    uStack_90 = uStack_a8;
    plStack_80 = plStack_98;
    while (uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_90,*(undefined8 *)puVar5), plVar8 = plStack_80,
          (uVar7 & 1) != 0) {
      if (plStack_80 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar11 = *(long *)(param_1 + 0x50);
      uVar7 = (**(code **)(*plStack_80 + 0x178))(plStack_80,*(undefined8 *)(*plStack_80 + 0x180));
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c(uVar7,uVar7 & 0xffffffff);
      }
      System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
                (lVar11,uVar7 & 0xffffffff,plVar8,*(undefined8 *)puVar3);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_90,*(undefined8 *)puVar4);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    fVar14 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__ScreenRatio_2d09840(0);
                    /* try { // try from 02adc508 to 02bdc517 has its CatchHandler @ 02adc628 */
    if (_UNK_012b5d5c < fVar14) {
                    /* try { // try from 02adc518 to 02bdc5bf has its CatchHandler @ 02adc298 */
      *(float *)(param_1 + 0x4c) = (fVar14 / 0.5625) * *(float *)(param_1 + 0x4c);
    }
    puVar2 = PTR_DAT_0606f2f8;
    lVar11 = *(long *)(param_1 + 0x30);
    if (lVar11 != 0) {
      iVar13 = 0;
      iVar10 = 0;
      iVar12 = 1;
      while( true ) {
        if (*(int *)(lVar11 + 0x18) <= iVar10) {
          _GameCore_Modules_Menu_Scripts_Sections_SectionsController__SetMenuPanelStates_29dc740
                    (param_1);
          _GameCore_Modules_Menu_Scripts_Sections_SectionsController___Initialize_g__SetSelectedMenuButtonBackgroundImageWidth_16_0_29dc850
                    (param_1);
          return;
        }
        fVar15 = *(float *)(param_1 + 0x4c);
        fVar14 = (float)*(int *)(lVar11 + 0x18) * 0.5;
        iVar1 = -0x80000000;
        if (fVar14 != INFINITY) {
          iVar1 = (int)fVar14;
        }
        lVar11 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar11,iVar10,*(undefined8 *)puVar6);
        if ((lVar11 == 0) || (*(long *)(lVar11 + 0x28) == 0)) break;
        lVar11 = UnityEngine_Component__GetComponent_object__3103db0
                           (*(long *)(lVar11 + 0x28),*(undefined8 *)PTR_DAT_0606f178);
        if (cRam000000000646d880 == '\0') {
          FUN_028c25b8(puVar2);
          cRam000000000646d880 = '\x01';
        }
                    /* try { // try from 02adc5c0 to 02bdc5c7 has its CatchHandler @ 02adc60c */
        if (lVar11 == 0) break;
        fVar15 = fVar15 * (float)(iVar1 + iVar13);
        lVar9 = *(long *)(*(long *)puVar2 + 0xb8);
                    /* try { // try from 02adc5d8 to 02bdc5e3 has its CatchHandler @ 02adc608 */
        UnityEngine_RectTransform__set_anchoredPosition_5872e10
                  (fVar15 * *(float *)(lVar9 + 0x20),fVar15 * *(float *)(lVar9 + 0x24),lVar11,0);
                    /* try { // try from 02adc5f8 to 02bdc5fb has its CatchHandler @ 02adc624 */
                    /* try { // try from 02adc5fc to 02bdc5ff has its CatchHandler @ 02adc620 */
                    /* try { // try from 02adc600 to 02bdc603 has its CatchHandler @ 02adc638 */
                    /* try { // try from 02adc604 to 02bdc607 has its CatchHandler @ 02adc630 */
                    /* catch() { ... } // from try @ 02adc5d8 with catch @ 02adc608
                       try { // try from 02adc608 to 02bdc64f has its CatchHandler @ 02adc298 */
                    /* catch() { ... } // from try @ 02adc5c0 with catch @ 02adc60c */
                    /* catch() { ... } // from try @ 02adc37c with catch @ 02adc610 */
                    /* catch() { ... } // from try @ 02adc348 with catch @ 02adc614 */
                    /* catch() { ... } // from try @ 02adc384 with catch @ 02adc618 */
        if ((((*(long *)(param_1 + 0x30) == 0) ||
             (lVar11 = System_Collections_Generic_List_object___get_Item_35b3520
                                 (*(long *)(param_1 + 0x30),iVar10,*(undefined8 *)puVar6),
             lVar11 == 0)) || (*(long *)(lVar11 + 0x20) == 0)) ||
           (lVar11 = UnityEngine_Component__get_transform_58657bc(*(long *)(lVar11 + 0x20),0),
           lVar11 == 0)) break;
                    /* catch() { ... } // from try @ 02adc34c with catch @ 02adc61c */
                    /* catch() { ... } // from try @ 02adc5fc with catch @ 02adc620 */
                    /* catch() { ... } // from try @ 02adc5f8 with catch @ 02adc624 */
        UnityEngine_Transform__SetSiblingIndex_58755d8(lVar11,iVar12,0);
                    /* catch() { ... } // from try @ 02adc508 with catch @ 02adc628 */
                    /* catch() { ... } // from try @ 02adc480 with catch @ 02adc62c */
                    /* catch() { ... } // from try @ 02adc320 with catch @ 02adc630
                       catch() { ... } // from try @ 02adc604 with catch @ 02adc630 */
                    /* catch() { ... } // from try @ 02adc3a4 with catch @ 02adc634 */
                    /* catch() { ... } // from try @ 02adc300 with catch @ 02adc638
                       catch() { ... } // from try @ 02adc600 with catch @ 02adc638 */
        if ((*(long *)(param_1 + 0x30) == 0) ||
           (plVar8 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                       (*(long *)(param_1 + 0x30),iVar10,*(undefined8 *)puVar6),
           plVar8 == (long *)0x0)) break;
        (**(code **)(*plVar8 + 0x1a8))(plVar8,*(undefined8 *)(*plVar8 + 0x1b0));
                    /* try { // try from 02adc650 to 02bdc667 has its CatchHandler @ 02adc744 */
                    /* try { // try from 02adc668 to 02bdc733 has its CatchHandler @ 02adc298 */
        if ((*(long *)(param_1 + 0x30) == 0) ||
           ((lVar11 = System_Collections_Generic_List_object___get_Item_35b3520
                                (*(long *)(param_1 + 0x30),iVar10,*(undefined8 *)puVar6),
            lVar11 == 0 || (plVar8 = *(long **)(lVar11 + 0x20), plVar8 == (long *)0x0)))) break;
        (**(code **)(*plVar8 + 0x1d8))(plVar8,*(undefined8 *)(*plVar8 + 0x1e0));
        lVar11 = *(long *)(param_1 + 0x30);
        iVar10 = iVar10 + 1;
        iVar13 = iVar13 + -1;
        iVar12 = iVar12 + 2;
        if (lVar11 == 0) break;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

