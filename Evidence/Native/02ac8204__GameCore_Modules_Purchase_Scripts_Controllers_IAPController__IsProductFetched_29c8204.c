/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsProductFetched
bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsProductFetched (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, _GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* product, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsProductFetched
   bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsProductFetched
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this,
   _GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* product, const MethodInfo* method); */

bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsProductFetched_29c8204
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_06077dc0;
  if ((bRam000000000646df6a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077dc8);
    FUN_028c25b8(PTR_DAT_06077dd0);
    FUN_028c25b8(PTR_DAT_06077dd8);
    FUN_028c25b8(PTR_DAT_06077dc0);
    bRam000000000646df6a = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___c__DisplayClass73_0___ctor_29d80ac
            (lVar4,0);
  if (lVar4 != 0) {
                    /* try { // try from 02ac827c to 02bc8283 has its CatchHandler @ 02ac8620 */
    *(undefined8 *)(lVar4 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),param_2);
    puVar2 = PTR_DAT_06077dd8;
    puVar1 = PTR_DAT_06077dc8;
    lVar6 = *(long *)(param_1 + 0x78);
    if (lVar6 != 0) {
                    /* try { // try from 02ac82a0 to 02bc82a7 has its CatchHandler @ 02ac861c */
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06077dd0);
                    /* try { // try from 02ac82bc to 02bc82c3 has its CatchHandler @ 02ac84a4 */
      System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar2,0);
      iVar3 = System_Collections_Generic_List_object___FindIndex_35b4064
                        (lVar6,0,*(undefined4 *)(lVar6 + 0x18),uVar5,
                         *(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)puVar1 + 0x20)
                                                                  + 0xc0) + 0x100) + 0x20) + 0xc0) +
                          0x118));
      return iVar3 != -1;
    }
    return false;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

