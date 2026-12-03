/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Interfaces.IProductHolder$$FetchProduct
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder__FetchProduct (_GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* __this, System_Threading_CancellationToken_o token, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Interfaces.IProductHolder$$FetchProduct
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder__FetchProduct
   (_GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* __this,
   System_Threading_CancellationToken_o token, const MethodInfo* method); */

undefined8
_GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder__FetchProduct_29cdcac
          (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_06077ff8;
                    /* try { // try from 02acdcac to 02bcdcb3 has its CatchHandler @ 02acdcf4 */
                    /* try { // try from 02acdcc4 to 02bcdccf has its CatchHandler @ 02acdcf0 */
  if ((bRam000000000646df57 & 1) == 0) {
                    /* try { // try from 02acdce4 to 02bcdce7 has its CatchHandler @ 02acdd1c */
    FUN_028c25b8(PTR_DAT_06077ff8);
                    /* try { // try from 02acdce8 to 02bcdceb has its CatchHandler @ 02acdd18 */
                    /* try { // try from 02acdcec to 02bcdcef has its CatchHandler @ 02acdd14 */
    bRam000000000646df57 = 1;
  }
                    /* catch() { ... } // from try @ 02acdcc4 with catch @ 02acdcf0
                       try { // try from 02acdcf0 to 02bcdd3b has its CatchHandler @ 02acd95c */
                    /* catch() { ... } // from try @ 02acdcac with catch @ 02acdcf4 */
                    /* catch() { ... } // from try @ 02acda5c with catch @ 02acdcf8 */
                    /* catch() { ... } // from try @ 02acd9f0 with catch @ 02acdcfc */
                    /* catch() { ... } // from try @ 02acda80 with catch @ 02acdd00 */
                    /* catch() { ... } // from try @ 02acda60 with catch @ 02acdd04 */
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
                    /* catch() { ... } // from try @ 02acda40 with catch @ 02acdd08 */
  uStack_68 = 0;
  uStack_70 = 0;
                    /* catch() { ... } // from try @ 02acda1c with catch @ 02acdd0c */
                    /* catch() { ... } // from try @ 02acd9d8 with catch @ 02acdd10 */
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_60 = param_1;
                    /* catch() { ... } // from try @ 02acdcec with catch @ 02acdd14 */
                    /* catch() { ... } // from try @ 02acdce8 with catch @ 02acdd18 */
                    /* catch() { ... } // from try @ 02acdce4 with catch @ 02acdd1c */
                    /* catch() { ... } // from try @ 02acdb7c with catch @ 02acdd20 */
  thunk_FUN_028d9024(&uStack_60,param_1);
                    /* catch() { ... } // from try @ 02acdaa0 with catch @ 02acdd24 */
  uStack_58 = param_2;
  thunk_FUN_028d9024(&uStack_58,0);
                    /* try { // try from 02acdd3c to 02bcdd53 has its CatchHandler @ 02acde30 */
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_IProductHolder__FetchProduct_d__13__30e60b4
            ((ulong)&uStack_70 | 8,&uStack_70,*(undefined8 *)puVar1);
                    /* try { // try from 02acdd54 to 02bcde1f has its CatchHandler @ 02acd95c */
  return 0;
}

