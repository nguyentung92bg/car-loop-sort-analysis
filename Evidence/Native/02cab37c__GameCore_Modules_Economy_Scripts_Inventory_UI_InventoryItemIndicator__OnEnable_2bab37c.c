/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.InventoryItemIndicator$$OnEnable
void _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__OnEnable (_GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.InventoryItemIndicator$$OnEnable
   void _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__OnEnable
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__OnEnable_2bab37c
               (long *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  int *piVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02cab384 to 02dab38b has its CatchHandler @ 02cab850 */
                    /* try { // try from 02cab398 to 02dab3a7 has its CatchHandler @ 02cab858 */
  if ((bRam000000000646ef64 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d688);
                    /* try { // try from 02cab3a8 to 02dab3af has its CatchHandler @ 02cab854 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02cab3b4 to 02dab3bb has its CatchHandler @ 02cab840 */
    FUN_028c25b8(PTR_DAT_060713b0);
                    /* try { // try from 02cab3c0 to 02dab3c7 has its CatchHandler @ 02cab83c */
    bRam000000000646ef64 = 1;
  }
  lVar6 = param_1[6];
                    /* try { // try from 02cab3d0 to 02dab3d7 has its CatchHandler @ 02cab838 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02cab3dc to 02dab3e3 has its CatchHandler @ 02cab830 */
  uVar2 = UnityEngine_Object__op_Implicit_586c418(lVar6,0);
  if ((uVar2 & 1) != 0) {
    if ((param_1[6] != 0) && (lVar6 = *(long *)(param_1[6] + 0x100), lVar6 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar6,0);
      if (param_1[6] != 0) {
        lVar6 = *(long *)(param_1[6] + 0x100);
        uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
                    /* try { // try from 02cab424 to 02dab427 has its CatchHandler @ 02cab85c */
        UnityEngine_Events_UnityAction___ctor_587b6fc
                  (uVar3,param_1,*(undefined8 *)(*param_1 + 0x240),0);
        if (lVar6 != 0) {
                    /* try { // try from 02cab440 to 02dab45b has its CatchHandler @ 02cab814 */
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar6,uVar3,0);
          goto LAB_02cab44c;
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02cab44c:
  lVar6 = *param_1;
  uVar2 = (ulong)*(ushort *)(lVar6 + 0x12e);
                    /* try { // try from 02cab460 to 02dab467 has its CatchHandler @ 02cab834 */
  if (uVar2 != 0) {
    piVar5 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
                    /* try { // try from 02cab46c to 02dab473 has its CatchHandler @ 02cab82c */
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_0607d688) {
                    /* try { // try from 02cab494 to 02dab49b has its CatchHandler @ 02cab824 */
        puVar4 = (undefined8 *)(lVar6 + (long)(*piVar5 + 5) * 0x10 + 0x138);
        goto LAB_02cab4a4;
      }
      uVar2 = uVar2 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar2 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607d688,5);
LAB_02cab4a4:
                    /* WARNING: Could not recover jumptable at 0x02cab4b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(param_1,puVar4[1]);
  return;
}

