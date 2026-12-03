/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$CheckCardStarsNotificationObjectsState
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__CheckCardStarsNotificationObjectsState (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$CheckCardStarsNotificationObjectsState
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__CheckCardStarsNotificationObjectsState
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__CheckCardStarsNotificationObjectsState_2b3f1e0
               (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined8 uStack_28;
  
  if ((bRam000000000646eb7e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076bb8);
    FUN_028c25b8(PTR_DAT_06076bc0);
    bRam000000000646eb7e = 1;
  }
  lVar4 = *(long *)(param_1 + 0x88);
  lVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                    (param_1);
  puVar1 = PTR_DAT_06076bb8;
  if (lVar3 != 0) {
    uVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsAnyStarChestNewlyAffordable_2b30888
                      (lVar3,0);
    uStack_28 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58(&uStack_28,2,*(undefined8 *)puVar1);
    if (lVar4 != 0) {
      _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetState_29dac54
                (lVar4,uVar2 & 1,uStack_28,*(undefined8 *)PTR_DAT_06076bc0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

