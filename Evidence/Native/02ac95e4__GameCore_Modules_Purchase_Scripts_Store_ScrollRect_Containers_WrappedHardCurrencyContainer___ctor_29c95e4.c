/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.WrappedHardCurrencyContainer$$.ctor
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer___ctor (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.WrappedHardCurrencyContainer$$.ctor
   void 
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer___ctor
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer_o*
   __this, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer___ctor_29c95e4
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_06077e90;
  puVar1 = PTR_DAT_06077e88;
                    /* try { // try from 02ac95f4 to 02bc95fb has its CatchHandler @ 02ac9634 */
                    /* try { // try from 02ac9604 to 02bc960b has its CatchHandler @ 02ac9630 */
                    /* try { // try from 02ac960c to 02bc964b has its CatchHandler @ 02ac92d4 */
  if ((bRam000000000646df27 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077e90);
    FUN_028c25b8(PTR_DAT_06077e88);
    bRam000000000646df27 = 1;
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ac9604 with catch @ 02ac9630
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ac95f4 with catch @ 02ac9634
                        */
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x48) = uVar3;
                    /* try { // try from 02ac964c to 02bc964f has its CatchHandler @ 02ac9698 */
                    /* try { // try from 02ac9650 to 02bc969f has its CatchHandler @ 02ac92d4 */
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x48),uVar3);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

