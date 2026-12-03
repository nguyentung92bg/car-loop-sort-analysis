/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$get_IsPayer
bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_IsPayer (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$get_IsPayer
   bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_IsPayer (const MethodInfo*
   method); */

bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_IsPayer_29c56a4(void)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06075d08;
                    /* try { // try from 02ac56b8 to 02bc56bf has its CatchHandler @ 02ac5808 */
  if ((bRam000000000646df62 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d08);
                    /* try { // try from 02ac56d0 to 02bc56db has its CatchHandler @ 02ac5804 */
    FUN_028c25b8(PTR_DAT_060777b0);
    bRam000000000646df62 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02ac56f0 to 02bc56fb has its CatchHandler @ 02ac5848 */
  lVar3 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_PurchaseHistory_29c5724
                    ();
  if (lVar3 != 0) {
    if (*(long *)(lVar3 + 0x10) == 0) {
                    /* try { // try from 02ac5710 to 02bc5717 has its CatchHandler @ 02ac57f0 */
      bVar2 = false;
    }
    else {
      bVar2 = 0 < *(int *)(*(long *)(lVar3 + 0x10) + 0x18);
    }
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

