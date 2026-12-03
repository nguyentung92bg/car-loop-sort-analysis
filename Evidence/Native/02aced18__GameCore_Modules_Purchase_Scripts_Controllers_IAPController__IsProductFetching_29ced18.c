/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsProductFetching
bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsProductFetching (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, _GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* product, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsProductFetching
   bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsProductFetching
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this,
   _GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* product, const MethodInfo* method); */

uint _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsProductFetching_29ced18
               (long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = *(long *)(param_1 + 0x50);
  if ((lVar4 == 0) || (uVar1 = *(uint *)(lVar4 + 0x18), (int)uVar1 < 1)) {
    uVar2 = 0;
  }
  else {
    lVar5 = 0;
                    /* try { // try from 02aced40 to 02bced4f has its CatchHandler @ 02aced50 */
    do {
      if (uVar1 <= (uint)lVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      lVar3 = *(long *)(lVar4 + 0x20 + lVar5 * 8);
                    /* catch() { ... } // from try @ 02acecd0 with catch @ 02aced50
                       catch() { ... } // from try @ 02aced40 with catch @ 02aced50 */
                    /* try { // try from 02aced54 to 02bced57 has its CatchHandler @ 02aced60 */
                    /* try { // try from 02aced58 to 02bced63 has its CatchHandler @ 02ace7d0 */
                    /* catch() { ... } // from try @ 02aced54 with catch @ 02aced60 */
      if ((((lVar3 == 0) || (lVar3 = *(long *)(lVar3 + 0x28), lVar3 == 0)) || (param_2 == 0)) ||
         (*(long *)(param_2 + 0x28) == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar2 = System_String__op_Equality_4d37bc0
                        (*(undefined8 *)(lVar3 + 0x18),
                         *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x18),0);
      if ((uVar2 & 1) != 0) break;
      uVar1 = *(uint *)(lVar4 + 0x18);
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < (int)uVar1);
  }
  return uVar2 & 1;
}

