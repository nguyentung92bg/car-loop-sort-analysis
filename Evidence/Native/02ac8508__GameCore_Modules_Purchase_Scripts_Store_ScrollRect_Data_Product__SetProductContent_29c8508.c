/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Data.Product$$SetProductContent
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_Product__SetProductContent (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_Product_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Data.Product$$SetProductContent
   void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_Product__SetProductContent
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_Product_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_Product__SetProductContent_29c8508
               (long *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02ac8520 to 02bc8523 has its CatchHandler @ 02ac8718 */
  if ((bRam000000000646df18 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02ac8538 to 02bc8573 has its CatchHandler @ 02ac8794 */
    bRam000000000646df18 = 1;
  }
  uVar2 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar2,0);
                    /* try { // try from 02ac8574 to 02bc857b has its CatchHandler @ 02ac86a8 */
  if ((uVar3 & 1) != 0) {
                    /* try { // try from 02ac857c to 02bc857f has its CatchHandler @ 02ac869c */
    *(undefined1 *)(param_1 + 3) = 1;
  }
                    /* try { // try from 02ac8580 to 02bc8587 has its CatchHandler @ 02ac8694 */
                    /* try { // try from 02ac8588 to 02bc858b has its CatchHandler @ 02ac868c */
  return;
}

