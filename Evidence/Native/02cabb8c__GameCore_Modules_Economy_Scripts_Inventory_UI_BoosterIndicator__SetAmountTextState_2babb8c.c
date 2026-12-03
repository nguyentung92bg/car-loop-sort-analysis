/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$SetAmountTextState
void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__SetAmountTextState (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$SetAmountTextState
   void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__SetAmountTextState
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this, bool isActive, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__SetAmountTextState_2babb8c
               (long *param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  undefined4 uStack_24;
  
                    /* try { // try from 02cabba0 to 02dabba7 has its CatchHandler @ 02cabe80 */
  if ((bRam000000000646ef5a & 1) == 0) {
                    /* try { // try from 02cabbb0 to 02dabbbb has its CatchHandler @ 02cabe60 */
    FUN_028c25b8(PTR_DAT_0607d688);
    bRam000000000646ef5a = 1;
  }
  uStack_24 = 0;
  _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__SetAmountTextState_2babc64
            (param_1,param_2 & 1);
  if ((param_2 & 1) != 0) {
                    /* try { // try from 02cabbd8 to 02dabbdb has its CatchHandler @ 02cabe58 */
    lVar3 = *param_1;
                    /* try { // try from 02cabbe0 to 02dabbeb has its CatchHandler @ 02cabe5c */
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_0607d688) {
          puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 2) * 0x10 + 0x138);
          goto LAB_02cabc2c;
        }
                    /* try { // try from 02cabc00 to 02dabcb3 has its CatchHandler @ 02cabe8c */
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar1 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607d688,2);
LAB_02cabc2c:
    uStack_24 = (*(code *)*puVar1)(param_1,puVar1[1]);
    uVar2 = System_Int32__ToString_4eb01e8(&uStack_24,0);
    _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__SetAmountText_2babd04
              (param_1,uVar2);
  }
  return;
}

