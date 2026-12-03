/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.RescuePurchase$$get_Key
System_String_o* _GameCore_Modules_Purchase_Scripts_Controllers_RescuePurchase__get_Key (_GameCore_Modules_Purchase_Scripts_Controllers_RescuePurchase_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.RescuePurchase$$get_Key
   System_String_o* _GameCore_Modules_Purchase_Scripts_Controllers_RescuePurchase__get_Key
   (_GameCore_Modules_Purchase_Scripts_Controllers_RescuePurchase_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Purchase_Scripts_Controllers_RescuePurchase__get_Key_29d7f1c(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uStack_18;
  
  if ((bRam000000000646dfc2 & 1) == 0) {
                    /* try { // try from 02ad7f34 to 02bd7f43 has its CatchHandler @ 02ad7f44 */
    FUN_028c25b8(PTR_DAT_0606dd60);
                    /* catch() { ... } // from try @ 02ad7ec4 with catch @ 02ad7f44
                       catch() { ... } // from try @ 02ad7f34 with catch @ 02ad7f44 */
                    /* try { // try from 02ad7f48 to 02bd7f4b has its CatchHandler @ 02ad7f54 */
    FUN_028c25b8(PTR_DAT_06078538);
                    /* try { // try from 02ad7f4c to 02bd7f57 has its CatchHandler @ 02ad7ae0 */
    bRam000000000646dfc2 = 1;
  }
                    /* catch() { ... } // from try @ 02ad7f48 with catch @ 02ad7f54 */
  uVar2 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x18),0);
  puVar1 = PTR_DAT_06078538;
  if ((uVar2 & 1) == 0) {
    uVar3 = *(undefined8 *)(param_1 + 0x18);
  }
  else {
    uVar4 = *(undefined8 *)(param_1 + 0x10);
    uStack_18 = *(undefined8 *)(param_1 + 0x28);
    uVar3 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606dd60,&uStack_18);
    uVar3 = System_String__Format_4d385c0(*(undefined8 *)puVar1,uVar4,uVar3,0);
  }
  return uVar3;
}

