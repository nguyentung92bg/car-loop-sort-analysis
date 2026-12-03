/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsPurchaseContextActive
bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsPurchaseContextActive (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_String_o* contextKey, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsPurchaseContextActive
   bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsPurchaseContextActive
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_String_o*
   contextKey, const MethodInfo* method); */

bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsPurchaseContextActive_29d3d74
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_06078348;
  if ((bRam000000000646df89 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078350);
                    /* try { // try from 02ad3db0 to 02bd3db7 has its CatchHandler @ 02ad3ecc */
    FUN_028c25b8(PTR_DAT_06078358);
    FUN_028c25b8(PTR_DAT_06078360);
                    /* try { // try from 02ad3dc0 to 02bd3dcb has its CatchHandler @ 02ad3ec8 */
    FUN_028c25b8(PTR_DAT_06078348);
    bRam000000000646df89 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  puVar2 = PTR_DAT_06078360;
  puVar1 = PTR_DAT_06078358;
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),param_2);
    lVar6 = *(long *)(param_1 + 200);
                    /* try { // try from 02ad3e14 to 02bd3e37 has its CatchHandler @ 02ad3ec0 */
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar2,0);
    if (lVar6 != 0) {
                    /* try { // try from 02ad3e38 to 02bd3e73 has its CatchHandler @ 02ad3800 */
      iVar3 = System_Collections_Generic_List_object___FindIndex_35b4064
                        (lVar6,0,*(undefined4 *)(lVar6 + 0x18),uVar5,
                         *(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_06078350 + 0x20) + 0xc0) + 0x100) + 0x20)
                                    + 0xc0) + 0x118));
      return iVar3 != -1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

