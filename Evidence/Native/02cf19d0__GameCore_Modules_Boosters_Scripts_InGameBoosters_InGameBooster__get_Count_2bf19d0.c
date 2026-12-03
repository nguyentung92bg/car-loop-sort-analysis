/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_Count
int32_t _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_Count (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_Count
   int32_t _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_Count
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_Count_2bf19d0
          (undefined8 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646f14c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646f14c = 1;
  }
  auVar4 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_ItemID_2bf1814
                     (param_1);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646ef2b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490,auVar4._8_8_,0);
    bRam000000000646ef2b = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                    (auVar4._0_8_,auVar4._8_8_);
  uVar2 = 0;
  if (lVar3 != 0) {
    uVar2 = *(undefined4 *)(lVar3 + 0x20);
  }
  return uVar2;
}

