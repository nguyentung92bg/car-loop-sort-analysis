/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardReceivePanel$$GetSenderBadge
System_String_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__GetSenderBadge (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_ReceivedCardInfo_o* receivedCard, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardReceivePanel$$GetSenderBadge
   System_String_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__GetSenderBadge
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel_o* __this,
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_ReceivedCardInfo_o* receivedCard, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__GetSenderBadge_2b461d8
               (undefined8 param_1,long param_2)

{
  long lVar1;
  undefined4 auStack_18 [2];
  
  lVar1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__GetSenderMember_2b4624c
                    ();
                    /* try { // try from 02c461f0 to 02d461ff has its CatchHandler @ 02c46414 */
  if ((lVar1 == 0) ||
     (lVar1 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetBadgeID_2cd8f30(lVar1,0),
     lVar1 == 0)) {
    if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    auStack_18[0] = *(undefined4 *)(param_2 + 0x34);
                    /* try { // try from 02c46208 to 02d4620f has its CatchHandler @ 02c46410 */
    _Project_Scripts_Backend_Models_UserBadgeId__get_AssetId_2ce8c8c(auStack_18,0);
  }
  return;
}

