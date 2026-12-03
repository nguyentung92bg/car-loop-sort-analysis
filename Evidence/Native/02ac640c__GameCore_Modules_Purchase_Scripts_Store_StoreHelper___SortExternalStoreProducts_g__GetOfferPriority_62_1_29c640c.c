/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$<SortExternalStoreProducts>g__GetOfferPriority|62_1
int32_t _GameCore_Modules_Purchase_Scripts_Store_StoreHelper___SortExternalStoreProducts_g__GetOfferPriority_62_1 (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$<SortExternalStoreProducts>g__GetOfferPriority|62_1
   int32_t
   _GameCore_Modules_Purchase_Scripts_Store_StoreHelper___SortExternalStoreProducts_g__GetOfferPriority_62_1
   (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, int32_t type, const MethodInfo*
   method); */

int _GameCore_Modules_Purchase_Scripts_Store_StoreHelper___SortExternalStoreProducts_g__GetOfferPriority_62_1_29c640c
              (long param_1,undefined4 param_2)

{
  int iVar1;
  
                    /* try { // try from 02ac6414 to 02bc6437 has its CatchHandler @ 02ac658c */
  if ((bRam000000000646df04 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077ca8);
                    /* try { // try from 02ac6438 to 02bc6443 has its CatchHandler @ 02ac657c */
    FUN_028c25b8(PTR_DAT_06077cb0);
                    /* try { // try from 02ac6444 to 02bc644f has its CatchHandler @ 02ac6578 */
    bRam000000000646df04 = 1;
  }
  if (*(long *)(param_1 + 0x30) != 0) {
    iVar1 = System_Collections_Generic_List_Int32Enum___IndexOf_358eca4
                      (*(long *)(param_1 + 0x30),param_2,*(undefined8 *)PTR_DAT_06077ca8);
    if (iVar1 < 0) {
      iVar1 = -1;
    }
    else {
                    /* try { // try from 02ac646c to 02bc6483 has its CatchHandler @ 02ac6574 */
      if (*(long *)(param_1 + 0x30) == 0) goto LAB_02ac648c;
      iVar1 = *(int *)(*(long *)(param_1 + 0x30) + 0x18) - iVar1;
    }
                    /* try { // try from 02ac6488 to 02bc648f has its CatchHandler @ 02ac6568 */
    return iVar1;
  }
LAB_02ac648c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

