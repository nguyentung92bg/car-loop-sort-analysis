/* IL2CPP: _GameCore.Modules.Boosters.Scripts.ItemView.ItemViewAnimationObject$$PlayAnimation
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Boosters_Scripts_ItemView_ItemViewAnimationObject__PlayAnimation (_GameCore_Modules_Boosters_Scripts_ItemView_ItemViewAnimationObject_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* inventoryItem, int32_t usageSource, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.ItemView.ItemViewAnimationObject$$PlayAnimation
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Boosters_Scripts_ItemView_ItemViewAnimationObject__PlayAnimation
   (_GameCore_Modules_Boosters_Scripts_ItemView_ItemViewAnimationObject_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* inventoryItem, int32_t
   usageSource, const MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_ItemView_ItemViewAnimationObject__PlayAnimation_2bf0f08
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_060824c8;
                    /* try { // try from 02cf0f2c to 02df0f8f has its CatchHandler @ 02cf12e8 */
  if ((bRam000000000646f146 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060824c8);
    bRam000000000646f146 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Boosters_Scripts_ItemView_ItemViewAnimationObject__PlayAnimation_d__18__MoveNext_2bf0fd0
            (&uStack_60);
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
                    /* try { // try from 02cf0fa4 to 02df0fab has its CatchHandler @ 02cf1298 */
  return;
}

