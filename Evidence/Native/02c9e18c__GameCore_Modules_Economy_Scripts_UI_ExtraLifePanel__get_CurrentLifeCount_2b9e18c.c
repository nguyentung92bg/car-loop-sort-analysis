/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$get_CurrentLifeCount
int32_t _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__get_CurrentLifeCount (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$get_CurrentLifeCount
   int32_t _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__get_CurrentLifeCount
   (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, const MethodInfo* method); */

undefined4 _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__get_CurrentLifeCount_2b9e18c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  puVar2 = PTR_DAT_06072770;
  if ((bRam000000000646eec3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646eec3 = 1;
  }
  puVar1 = PTR_DAT_06072490;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar5 = _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(1,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_06072490;
  if ((bRam000000000646ef2b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef2b = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                    (auVar5._0_8_,auVar5._8_8_);
  uVar3 = 0;
  if (lVar4 != 0) {
    uVar3 = *(undefined4 *)(lVar4 + 0x20);
  }
  return uVar3;
}

