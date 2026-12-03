/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$get_IsPurchaseInProgress
bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_IsPurchaseInProgress (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$get_IsPurchaseInProgress
   bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_IsPurchaseInProgress
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_IsPurchaseInProgress_29cf2b4
               (long param_1)

{
  bool bVar1;
  ulong uVar2;
  float fVar3;
  
                    /* catch() { ... } // from try @ 02acf2ac with catch @ 02acf2c0 */
  uVar2 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x98),0);
  if ((uVar2 & 1) == 0) {
    fVar3 = (float)UnityEngine_Time__get_realtimeSinceStartup_586eb30(0);
    bVar1 = fVar3 - *(float *)(param_1 + 0xa0) < 90.0;
  }
  else {
    bVar1 = false;
  }
                    /* try { // try from 02acf2f8 to 02bcf31f has its CatchHandler @ 02acf334 */
  return bVar1;
}

