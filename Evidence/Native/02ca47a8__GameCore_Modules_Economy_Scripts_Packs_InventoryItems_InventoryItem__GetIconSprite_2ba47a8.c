/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.InventoryItem$$GetIconSprite
UnityEngine_Sprite_o* _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__GetIconSprite (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.InventoryItem$$GetIconSprite
   UnityEngine_Sprite_o*
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__GetIconSprite
   (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* __this, int32_t type,
   const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__GetIconSprite_2ba47a8
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646ef01 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef01 = 1;
  }
  auVar3 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8
                     (param_1);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  plVar2 = (long *)_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_2ba24c8
                             (auVar3._0_8_,auVar3._8_8_);
  if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02ca4830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x1b8))
              (plVar2,param_2,*(undefined4 *)(param_1 + 0x14),*(undefined8 *)(*plVar2 + 0x1c0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

