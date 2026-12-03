/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$<FetchProducts>g__OnFailure|75_4
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___FetchProducts_g__OnFailure_75_4 (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, int32_t i, System_String_o* str, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$<FetchProducts>g__OnFailure|75_4
   void 
   _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___FetchProducts_g__OnFailure_75_4
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, int32_t i,
   System_String_o* str, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___FetchProducts_g__OnFailure_75_4_29d5c74
               (long param_1)

{
  if ((bRam000000000646dfa8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060780a0);
    bRam000000000646dfa8 = 1;
  }
  if (*(long *)(param_1 + 0x58) != 0) {
    System_Collections_Generic_List_object___RemoveAt_35b5154
              (*(long *)(param_1 + 0x58),0,*(undefined8 *)PTR_DAT_060780a0);
    _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__FetchProductsAgainLater_29d1cc0
              (param_1,*(undefined8 *)(param_1 + 0x50));
    *(undefined1 *)(param_1 + 0xa5) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

