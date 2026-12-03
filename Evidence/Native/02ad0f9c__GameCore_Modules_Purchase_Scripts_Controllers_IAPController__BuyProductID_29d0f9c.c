/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$BuyProductID
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__BuyProductID (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, UnityEngine_Purchasing_Product_o* targetProduct, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$BuyProductID
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__BuyProductID
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this,
   UnityEngine_Purchasing_Product_o* targetProduct, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__BuyProductID_29d0f9c
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_06078198;
                    /* try { // try from 02ad0fb0 to 02bd0fb7 has its CatchHandler @ 02ad107c */
                    /* try { // try from 02ad0fc4 to 02bd0fc7 has its CatchHandler @ 02ad1070 */
                    /* try { // try from 02ad0fc8 to 02bd0fe3 has its CatchHandler @ 02ad1084 */
  if ((bRam000000000646df70 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078198);
    bRam000000000646df70 = 1;
  }
                    /* try { // try from 02ad0fe4 to 02bd0feb has its CatchHandler @ 02ad1080 */
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
                    /* try { // try from 02ad0ffc to 02bd1003 has its CatchHandler @ 02ad1078 */
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
                    /* try { // try from 02ad1014 to 02bd101b has its CatchHandler @ 02ad106c */
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_60 = param_2;
                    /* try { // try from 02ad101c to 02bd1067 has its CatchHandler @ 02ad0e9c */
  thunk_FUN_028d9024(&uStack_60,param_2);
  lVar3 = *(long *)puVar1;
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__BuyProductID_d__82__MoveNext_29d83f8
            (&uStack_80,*(undefined8 *)(lVar2 + 0x10));
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
                    /* try { // try from 02ad1068 to 02bd106b has its CatchHandler @ 02ad1074 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ad1014 with catch @ 02ad106c
                       try { // try from 02ad106c to 02bd109f has its CatchHandler @ 02ad0e9c */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ad0fc4 with catch @ 02ad1070
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ad1068 with catch @ 02ad1074
                        */
  return;
}

