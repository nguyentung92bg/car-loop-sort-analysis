/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_IsUsable
bool _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsUsable (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_IsUsable
   bool _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsUsable
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo*
   method); */

uint _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsUsable_2bf1b30
               (long *param_1)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  if ((bRam000000000646f14f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646f14f = 1;
  }
  uVar3 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsUnlocked_2bf1ac4
                    (param_1);
  puVar1 = PTR_DAT_06072490;
  if ((uVar3 & 1) != 0) {
    auVar4 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_ItemID_2bf1814
                       (param_1);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsInventoryItemUsable_2ba8a58
                      (auVar4._0_8_,auVar4._8_8_,0);
    if ((uVar3 & 1) != 0) {
      uVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
      if ((uVar3 & 1) != 0) {
        uVar2 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsInUse_2bf1bdc
                          (param_1);
        uVar2 = uVar2 ^ 1;
        goto LAB_02cf1bcc;
      }
    }
  }
  uVar2 = 0;
LAB_02cf1bcc:
  return uVar2 & 1;
}

