/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionsController$$SetMenuPanelStates
void _GameCore_Modules_Menu_Scripts_Sections_SectionsController__SetMenuPanelStates (_GameCore_Modules_Menu_Scripts_Sections_SectionsController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionsController$$SetMenuPanelStates
   void _GameCore_Modules_Menu_Scripts_Sections_SectionsController__SetMenuPanelStates
   (_GameCore_Modules_Menu_Scripts_Sections_SectionsController_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Menu_Scripts_Sections_SectionsController__SetMenuPanelStates_29dc740
               (long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  
                    /* catch() { ... } // from try @ 02adc650 with catch @ 02adc744
                       catch() { ... } // from try @ 02adc734 with catch @ 02adc744 */
                    /* try { // try from 02adc748 to 02bdc74b has its CatchHandler @ 02adc754 */
                    /* try { // try from 02adc74c to 02bdc757 has its CatchHandler @ 02adc298 */
                    /* catch() { ... } // from try @ 02adc748 with catch @ 02adc754 */
  if ((bRam000000000646dfdf & 1) == 0) {
                    /* try { // try from 02adc764 to 02bdc7df has its CatchHandler @ 02adc764
                       catch() { ... } // from try @ 02adc764 with catch @ 02adc764
                       catch() { ... } // from try @ 02adc9c0 with catch @ 02adc764
                       catch() { ... } // from try @ 02adca2c with catch @ 02adc764
                       catch() { ... } // from try @ 02adca88 with catch @ 02adc764
                       catch() { ... } // from try @ 02adcad8 with catch @ 02adc764 */
    FUN_028c25b8(PTR_DAT_06078668);
    FUN_028c25b8(PTR_DAT_06078670);
    bRam000000000646dfdf = 1;
  }
  puVar4 = PTR_DAT_06078670;
  puVar3 = PTR_DAT_0606f378;
  lVar6 = *(long *)(param_1 + 0x30);
  if (lVar6 != 0) {
    iVar7 = 0;
    do {
      if (*(int *)(lVar6 + 0x18) <= iVar7) {
                    /* try { // try from 02adc83c to 02bdc907 has its CatchHandler @ 02adca54 */
        return;
      }
      iVar5 = _GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetSectionIndex_29dcaa8
                        (param_1,*(undefined4 *)(param_1 + 0x48));
      if (cRam000000000646d98b == '\0') {
        FUN_028c25b8(puVar3);
        cRam000000000646d98b = '\x01';
      }
      uVar2 = iVar7 - iVar5;
                    /* try { // try from 02adc7e0 to 02bdc7e3 has its CatchHandler @ 02adca38 */
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    /* try { // try from 02adc7e4 to 02bdc7f7 has its CatchHandler @ 02adca40 */
        FUN_028c272c();
      }
      uVar1 = -uVar2;
      if (-1 < (int)uVar2) {
        uVar1 = uVar2;
      }
                    /* try { // try from 02adc814 to 02bdc817 has its CatchHandler @ 02adca34 */
      if ((((*(long *)(param_1 + 0x30) == 0) ||
           (lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                              (*(long *)(param_1 + 0x30),iVar7,*(undefined8 *)puVar4), lVar6 == 0))
          || (*(long *)(lVar6 + 0x28) == 0)) ||
         (lVar6 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(lVar6 + 0x28),0),
         lVar6 == 0)) break;
                    /* try { // try from 02adc81c to 02bdc827 has its CatchHandler @ 02adca3c */
      UnityEngine_GameObject__SetActive_5868b78(lVar6,uVar1 < 2,0);
      lVar6 = *(long *)(param_1 + 0x30);
      iVar7 = iVar7 + 1;
    } while (lVar6 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

