/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.LifeIndicator$$CheckAmountType
void _GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator__CheckAmountType (_GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.LifeIndicator$$CheckAmountType
   void _GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator__CheckAmountType
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator__CheckAmountType_2bacca0
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  
  puVar1 = PTR_DAT_06072490;
                    /* try { // try from 02caccb4 to 02daccbb has its CatchHandler @ 02cacffc */
  if ((bRam000000000646ef6d & 1) == 0) {
                    /* try { // try from 02cacccc to 02daccd7 has its CatchHandler @ 02cacff8 */
    FUN_028c25b8(PTR_DAT_06081398);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef6d = 1;
  }
  puVar2 = PTR_DAT_06081398;
                    /* try { // try from 02caccf0 to 02daccfb has its CatchHandler @ 02cad014 */
  auVar7 = _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__get_ItemID_2baaf6c
                     (param_1);
                    /* try { // try from 02caccfc to 02dacd03 has its CatchHandler @ 02cad034 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  plVar4 = (long *)_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_object__3163e94
                             (auVar7._0_8_,auVar7._8_8_,*(undefined8 *)puVar2);
                    /* try { // try from 02cacd20 to 02dacd27 has its CatchHandler @ 02cad02c */
  lVar5 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588();
  if ((lVar5 != 0) &&
     (uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsInfinityLifeActive_2b9e630
                        (), plVar4 != (long *)0x0)) {
                    /* try { // try from 02cacd40 to 02dacd43 has its CatchHandler @ 02cad00c */
                    /* try { // try from 02cacd44 to 02dacd63 has its CatchHandler @ 02cad090 */
    uVar6 = (**(code **)(*plVar4 + 0x1b8))(plVar4,0,uVar3 & 1,*(undefined8 *)(*plVar4 + 0x1c0));
    if (param_1 != (long *)0x0) {
      _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__SetIcon_2bab8fc
                (param_1,uVar6);
                    /* WARNING: Could not recover jumptable at 0x02cacd80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x248))(param_1,~uVar3 & 1,*(undefined8 *)(*param_1 + 0x250));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

