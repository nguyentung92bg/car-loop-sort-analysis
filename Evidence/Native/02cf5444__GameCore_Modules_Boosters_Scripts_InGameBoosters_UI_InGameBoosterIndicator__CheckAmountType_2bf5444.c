/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$CheckAmountType
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__CheckAmountType (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$CheckAmountType
   void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__CheckAmountType
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__CheckAmountType_2bf5444
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  puVar1 = PTR_DAT_06072490;
                    /* try { // try from 02cf5454 to 02df545b has its CatchHandler @ 02cf5b78 */
  if ((bRam000000000646f178 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060812a0);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646f178 = 1;
  }
  puVar2 = PTR_DAT_060812a0;
                    /* try { // try from 02cf5490 to 02df549b has its CatchHandler @ 02cf5b50 */
  uVar3 = (**(code **)(*param_1 + 0x2c8))(param_1,*(undefined8 *)(*param_1 + 0x2d0));
                    /* try { // try from 02cf54b0 to 02df54bb has its CatchHandler @ 02cf5b6c */
  auVar6 = _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__get_ItemID_2baaf6c
                     (param_1,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  plVar4 = (long *)_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_object__3163e94
                             (auVar6._0_8_,auVar6._8_8_,*(undefined8 *)puVar2);
  if (plVar4 != (long *)0x0) {
    uVar5 = (**(code **)(*plVar4 + 0x1b8))(plVar4,0,uVar3 & 1,*(undefined8 *)(*plVar4 + 0x1c0));
                    /* try { // try from 02cf54f4 to 02df551f has its CatchHandler @ 02cf5b70 */
    _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__SetIcon_2bab8fc
              (param_1,uVar5,0);
    if ((uVar3 & 1) == 0) {
                    /* try { // try from 02cf5524 to 02df552b has its CatchHandler @ 02cf5b58 */
      (**(code **)(*param_1 + 0x2e8))(param_1,*(undefined8 *)(*param_1 + 0x2f0));
    }
    else {
      if (param_1[0x1a] == 0) goto LAB_02cf5558;
      UnityEngine_GameObject__SetActive_5868b78(param_1[0x1a],0,0);
    }
                    /* WARNING: Could not recover jumptable at 0x02cf5554. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x328))(param_1,uVar3 & 1,*(undefined8 *)(*param_1 + 0x330));
    return;
  }
LAB_02cf5558:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

