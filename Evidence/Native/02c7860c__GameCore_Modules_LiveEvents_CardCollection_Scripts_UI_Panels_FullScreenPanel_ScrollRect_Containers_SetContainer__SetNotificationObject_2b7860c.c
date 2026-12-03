/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.SetContainer$$SetNotificationObject
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__SetNotificationObject (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer_o* __this, int32_t newCardCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.SetContainer$$SetNotificationObject
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__SetNotificationObject
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer_o*
   __this, int32_t newCardCount, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__SetNotificationObject_2b7860c
               (long param_1,int param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uStack_38;
  int iStack_24;
  
  puVar1 = PTR_DAT_06076bb8;
  iStack_24 = param_2;
  if ((bRam000000000646ed64 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076bb8);
    bRam000000000646ed64 = 1;
  }
  lVar3 = *(long *)(param_1 + 0x80);
  uStack_38 = 0;
  System_Nullable_Int32Enum____ctor_37d5a58(&uStack_38,2,*(undefined8 *)puVar1);
  uVar2 = System_Int32__ToString_4eb01e8(&iStack_24,0);
  if (lVar3 != 0) {
    _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetState_29dac54
              (lVar3,0 < param_2,uStack_38,uVar2,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

