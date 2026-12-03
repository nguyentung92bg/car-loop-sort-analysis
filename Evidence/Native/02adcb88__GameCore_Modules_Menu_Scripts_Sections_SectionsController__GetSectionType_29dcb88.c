/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionsController$$GetSectionType
int32_t _GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetSectionType (_GameCore_Modules_Menu_Scripts_Sections_SectionsController_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionsController$$GetSectionType
   int32_t _GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetSectionType
   (_GameCore_Modules_Menu_Scripts_Sections_SectionsController_o* __this, int32_t index, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetSectionType_29dcb88
               (long param_1,undefined4 param_2)

{
  long *plVar1;
  
  if ((bRam000000000646dfdd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078670);
    bRam000000000646dfdd = 1;
  }
  if ((*(long *)(param_1 + 0x30) != 0) &&
     (plVar1 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                 (*(long *)(param_1 + 0x30),param_2,*(undefined8 *)PTR_DAT_06078670)
     , plVar1 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x02adcbe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x178))(plVar1,*(undefined8 *)(*plVar1 + 0x180));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

