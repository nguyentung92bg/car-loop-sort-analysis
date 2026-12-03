/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Data.Product$$TryToInitialize
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_Product__TryToInitialize (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_Product_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Data.Product$$TryToInitialize
   void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_Product__TryToInitialize
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_Product_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_Product__TryToInitialize_29c83fc
               (long *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  int *piVar6;
  undefined1 auStack_28 [8];
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646df17 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077c38);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646df17 = 1;
  }
  auStack_28[0] = 0;
                    /* try { // try from 02ac8448 to 02bc844f has its CatchHandler @ 02ac8608 */
  uVar2 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02ac8468 to 02bc846b has its CatchHandler @ 02ac849c */
    FUN_028c272c(*(long *)puVar1);
  }
                    /* try { // try from 02ac8470 to 02bc8473 has its CatchHandler @ 02ac8498 */
                    /* try { // try from 02ac8478 to 02bc847b has its CatchHandler @ 02ac848c */
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar2,0);
  if ((uVar3 & 1) != 0) {
                    /* try { // try from 02ac8480 to 02bc8483 has its CatchHandler @ 02ac8488 */
                    /* try { // try from 02ac8484 to 02bc84bb has its CatchHandler @ 02ac7ce0 */
    lVar5 = *param_1;
                    /* catch() { ... } // from try @ 02ac8480 with catch @ 02ac8488 */
                    /* catch() { ... } // from try @ 02ac8478 with catch @ 02ac848c */
    uVar3 = (ulong)*(ushort *)(lVar5 + 0x12e);
                    /* catch() { ... } // from try @ 02ac82fc with catch @ 02ac8490 */
                    /* catch() { ... } // from try @ 02ac8310 with catch @ 02ac8494 */
    if (uVar3 != 0) {
                    /* catch() { ... } // from try @ 02ac8470 with catch @ 02ac8498 */
                    /* catch() { ... } // from try @ 02ac8468 with catch @ 02ac849c */
      piVar6 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
                    /* catch() { ... } // from try @ 02ac8384 with catch @ 02ac84a0 */
                    /* catch() { ... } // from try @ 02ac82bc with catch @ 02ac84a4 */
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06077c38) {
                    /* catch() { ... } // from try @ 02ac839c with catch @ 02ac84c8 */
          puVar4 = (undefined8 *)(lVar5 + (long)(*piVar6 + 9) * 0x10 + 0x138);
          goto LAB_02ac84d8;
        }
        uVar3 = uVar3 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar3 != 0);
    }
                    /* try { // try from 02ac84bc to 02bc84bf has its CatchHandler @ 02ac85d8 */
                    /* try { // try from 02ac84c0 to 02bc84df has its CatchHandler @ 02ac7ce0 */
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06077c38,9);
LAB_02ac84d8:
                    /* try { // try from 02ac84e0 to 02bc84e3 has its CatchHandler @ 02ac85f0 */
                    /* try { // try from 02ac84e4 to 02bc851f has its CatchHandler @ 02ac7ce0 */
    auStack_28[0] = (*(code *)*puVar4)(param_1,0,puVar4[1]);
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
  }
  return;
}

