/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.SetContainer$$Initialize
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__Initialize (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* set, bool showNotificationObject, bool isInteractable, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.SetContainer$$Initialize
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__Initialize
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer_o*
   __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* set, bool
   showNotificationObject, bool isInteractable, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__Initialize_2b768b0
               (long param_1,long param_2,ulong param_3,uint param_4)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 uStack_38;
  
  plVar5 = (long *)(param_1 + 0x28);
  *plVar5 = param_2;
  thunk_FUN_028d9024(plVar5);
  if (((param_2 != 0) && (*(long *)(param_2 + 0x38) != 0)) &&
     (lVar3 = *(long *)(*(long *)(param_2 + 0x38) + 0x18), lVar3 != 0)) {
    uVar4 = _GameCore_Scripts_Localization_LocalizedTextPhrases__GetLocalizedText_290e548(lVar3,0);
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__SetTitle_2b77dfc
              (param_1,uVar4);
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__SetStylizedComponents_2b77e6c
              (param_1,*(undefined8 *)(param_2 + 0x38));
                    /* try { // try from 02c76910 to 02d76917 has its CatchHandler @ 02c76cec */
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__SetProgress_2b77fc0
              (param_1);
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__SetReward_2b78330
              (param_1);
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__SetButton_2b784a0
              (param_1);
                    /* try { // try from 02c7692c to 02d76937 has its CatchHandler @ 02c76cf8 */
    if (*(long *)(param_1 + 0x78) != 0) {
      UnityEngine_UI_Selectable__set_interactable_5acdf48(*(long *)(param_1 + 0x78),param_4 & 1,0);
      if ((param_3 & 1) == 0) {
                    /* try { // try from 02c76954 to 02d7695b has its CatchHandler @ 02c76ce8 */
        iVar2 = 0;
      }
      else {
        if (*plVar5 == 0) goto LAB_02c7696c;
        iVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__get_UnnotifiedUniqueCardCount_2b78568
                          ();
      }
      puVar1 = PTR_DAT_06076bb8;
                    /* try { // try from 02c76960 to 02d76963 has its CatchHandler @ 02c76cd4 */
                    /* try { // try from 02c76968 to 02d7696f has its CatchHandler @ 02c76ce4 */
      if ((bRam000000000646ed64 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06076bb8);
        bRam000000000646ed64 = 1;
      }
      lVar3 = *(long *)(param_1 + 0x80);
      uStack_38 = 0;
      System_Nullable_Int32Enum____ctor_37d5a58(&uStack_38,2,*(undefined8 *)puVar1);
      uVar4 = System_Int32__ToString_4eb01e8(&stack0xffffffffffffffdc,0);
      if (lVar3 != 0) {
        _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetState_29dac54
                  (lVar3,0 < iVar2,uStack_38,uVar4,0);
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
LAB_02c7696c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

