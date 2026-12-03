/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$MoveFailedProductsToFetchQueue
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__MoveFailedProductsToFetchQueue (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$MoveFailedProductsToFetchQueue
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__MoveFailedProductsToFetchQueue
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__MoveFailedProductsToFetchQueue_29cfdd8
               (long param_1)

{
  int iVar1;
  long lVar2;
  
  if ((bRam000000000646df77 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060780d0);
    FUN_028c25b8(PTR_DAT_060780d8);
    FUN_028c25b8(PTR_DAT_06078030);
    bRam000000000646df77 = 1;
  }
  lVar2 = *(long *)(param_1 + 0x60);
  if (lVar2 != 0) {
    if (*(int *)(lVar2 + 0x18) < 1) {
LAB_02acfe74:
      *(undefined8 *)(param_1 + 0x6c) = 0;
      return;
    }
    if (*(long *)(param_1 + 0x58) != 0) {
      System_Collections_Generic_List_object___AddRange_35b39fc
                (*(long *)(param_1 + 0x58),lVar2,*(undefined8 *)PTR_DAT_060780d0);
      lVar2 = *(long *)(param_1 + 0x60);
      if (lVar2 != 0) {
        iVar1 = *(int *)(lVar2 + 0x18);
        *(undefined4 *)(lVar2 + 0x18) = 0;
        *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
        if (0 < iVar1) {
          System_Array__Clear_4ed59b0(*(undefined8 *)(lVar2 + 0x10),0,iVar1,0);
        }
        goto LAB_02acfe74;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

