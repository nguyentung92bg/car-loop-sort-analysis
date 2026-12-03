/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$get_MenuSectionCanvas
UnityEngine_Canvas_o* _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_MenuSectionCanvas (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$get_MenuSectionCanvas
   UnityEngine_Canvas_o* _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_MenuSectionCanvas
   (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_MenuSectionCanvas_29c5c88(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646defe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077c50);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646defe = 1;
  }
                    /* try { // try from 02ac5cd4 to 02bc5cfb has its CatchHandler @ 02ac6150 */
  if ((((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
       (lVar2 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar2 != 0)) &&
      (lVar2 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                         (lVar2,0), lVar2 != 0)) &&
     (lVar2 = _GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetSection_object__31fee98
                        (lVar2,0,*(undefined8 *)PTR_DAT_06077c50), lVar2 != 0)) {
    return *(undefined8 *)(lVar2 + 0x68);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

