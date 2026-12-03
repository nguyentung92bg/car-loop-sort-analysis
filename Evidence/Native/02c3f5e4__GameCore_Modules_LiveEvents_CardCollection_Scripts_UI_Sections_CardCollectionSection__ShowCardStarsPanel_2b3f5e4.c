/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$ShowCardStarsPanel
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__ShowCardStarsPanel (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$ShowCardStarsPanel
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__ShowCardStarsPanel
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__ShowCardStarsPanel_2b3f5e4
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06070fe8;
  if ((bRam000000000646eb82 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060727c0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_0607efb0);
    FUN_028c25b8(PTR_DAT_06070fe8);
    bRam000000000646eb82 = 1;
  }
  lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  puVar2 = PTR_DAT_06072c60;
  puVar1 = PTR_DAT_060713e8;
  if (lVar5 != 0) {
    uVar6 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                      (lVar5,*(undefined8 *)PTR_DAT_0607efb0);
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar7,uVar6,0,1,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar7,1,1,0);
    lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                      (param_1);
    if (lVar5 != 0) {
      lVar8 = *(long *)(lVar5 + 0x20);
      lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                        (param_1);
      if ((lVar5 != 0) &&
         (uVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TotalExtraStarCount_2b30834
                            (lVar5,0), lVar8 != 0)) {
        *(undefined4 *)(lVar8 + 0x68) = uVar4;
        if ((bRam000000000646eb7e & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06076bb8);
          FUN_028c25b8(PTR_DAT_06076bc0);
          bRam000000000646eb7e = 1;
        }
        lVar8 = *(long *)(param_1 + 0x88);
        lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                          (param_1);
        puVar1 = PTR_DAT_06076bb8;
        if (lVar5 != 0) {
          uVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsAnyStarChestNewlyAffordable_2b30888
                            (lVar5,0);
          uStack_28 = 0;
          System_Nullable_Int32Enum____ctor_37d5a58(&uStack_28,2,*(undefined8 *)puVar1);
          if (lVar8 != 0) {
            _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetState_29dac54
                      (lVar8,uVar3 & 1,uStack_28,*(undefined8 *)PTR_DAT_06076bc0,0);
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

