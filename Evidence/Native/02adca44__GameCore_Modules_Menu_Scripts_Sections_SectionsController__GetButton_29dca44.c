/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionsController$$GetButton
_GameCore_Modules_Menu_Scripts_Sections_SectionButton_o* _GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetButton (_GameCore_Modules_Menu_Scripts_Sections_SectionsController_o* __this, int32_t sectionType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionsController$$GetButton
   _GameCore_Modules_Menu_Scripts_Sections_SectionButton_o*
   _GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetButton
   (_GameCore_Modules_Menu_Scripts_Sections_SectionsController_o* __this, int32_t sectionType, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetButton_29dca44
          (long param_1,undefined4 param_2)

{
  long lVar1;
  
                    /* catch() { ... } // from try @ 02adca28 with catch @ 02adca44 */
                    /* catch() { ... } // from try @ 02adc9b8 with catch @ 02adca48 */
                    /* catch() { ... } // from try @ 02adca20 with catch @ 02adca4c */
                    /* catch() { ... } // from try @ 02adc918 with catch @ 02adca50 */
                    /* catch() { ... } // from try @ 02adc83c with catch @ 02adca54 */
                    /* catch() { ... } // from try @ 02adc9ac with catch @ 02adca58
                       catch() { ... } // from try @ 02adca24 with catch @ 02adca58 */
  if ((bRam000000000646dfdb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078678);
                    /* try { // try from 02adca70 to 02bdca87 has its CatchHandler @ 02adcad0 */
    bRam000000000646dfdb = 1;
  }
                    /* try { // try from 02adca88 to 02bdcabf has its CatchHandler @ 02adc764 */
  if ((*(long *)(param_1 + 0x50) != 0) &&
     (lVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item_46f79a4
                        (*(long *)(param_1 + 0x50),param_2,*(undefined8 *)PTR_DAT_06078678),
     lVar1 != 0)) {
    return *(undefined8 *)(lVar1 + 0x20);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

