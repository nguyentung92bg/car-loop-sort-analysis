/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.StarShopPanel$$SetCurrentSpendableAmount
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__SetCurrentSpendableAmount (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.StarShopPanel$$SetCurrentSpendableAmount
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__SetCurrentSpendableAmount
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__SetCurrentSpendableAmount_2b54fd0
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uStack_14;
  
  if ((bRam000000000646ec31 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646ec31 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x58);
  lVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__get_LiveEvent_2b54c34
                    (param_1);
  puVar1 = PTR_DAT_060711c8;
  if (lVar2 != 0) {
    uStack_14 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TotalExtraStarCount_2b30834
                          (lVar2,0);
    uVar3 = System_Int32__ToString_4eb01e8(&uStack_14,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar4,uVar3,0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

