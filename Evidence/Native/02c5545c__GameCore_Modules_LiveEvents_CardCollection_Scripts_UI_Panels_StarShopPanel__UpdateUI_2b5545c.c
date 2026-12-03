/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.StarShopPanel$$UpdateUI
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__UpdateUI (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.StarShopPanel$$UpdateUI
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__UpdateUI
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__UpdateUI_2b5545c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  if ((bRam000000000646ec30 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e838);
    FUN_028c25b8(PTR_DAT_0607f608);
    FUN_028c25b8(PTR_DAT_0607e848);
    bRam000000000646ec30 = 1;
  }
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__SetCurrentSpendableAmount_2b54fd0
            (param_1);
  puVar2 = PTR_DAT_0607e848;
  puVar1 = PTR_DAT_0607e838;
  lVar4 = *(long *)(param_1 + 0x78);
  if (lVar4 != 0) {
    uVar6 = 0;
    while( true ) {
      if (*(int *)(lVar4 + 0x18) <= (int)(uint)uVar6) {
        return;
      }
      lVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__get_LiveEvent_2b54c34
                        (param_1);
      if (lVar4 == 0) break;
      iVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TotalExtraStarCount_2b30834
                        (lVar4,0);
      lVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__get_LiveEvent_2b54c34
                        (param_1);
      if ((((lVar4 == 0) ||
           (lVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                              (lVar4,*(undefined8 *)puVar1), lVar4 == 0)) ||
          (*(long *)(lVar4 + 0x60) == 0)) ||
         ((lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                             (*(long *)(lVar4 + 0x60),uVar6 & 0xffffffff,*(undefined8 *)puVar2),
          lVar4 == 0 || (lVar5 = *(long *)(param_1 + 0x60), lVar5 == 0)))) break;
      if (*(uint *)(lVar5 + 0x18) <= (uint)uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      lVar5 = *(long *)(lVar5 + uVar6 * 8 + 0x20);
      if ((lVar5 == 0) || (lVar5 = *(long *)(lVar5 + 0x18), lVar5 == 0)) break;
      _GameCore_Scripts_UI_CustomElements_CustomButton__CheckUI_28fd958
                (lVar5,*(int *)(lVar4 + 0x18) <= iVar3,0);
      lVar4 = *(long *)(param_1 + 0x78);
      uVar6 = uVar6 + 1;
      if (lVar4 == 0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

