/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardReceivePanel$$GetSenderAvatar
System_String_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__GetSenderAvatar (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_ReceivedCardInfo_o* receivedCard, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardReceivePanel$$GetSenderAvatar
   System_String_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__GetSenderAvatar
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel_o* __this,
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_ReceivedCardInfo_o* receivedCard, const
   MethodInfo* method); */

long _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__GetSenderAvatar_2b461ac
               (undefined8 param_1,long param_2)

{
  long lVar1;
  
  lVar1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__GetSenderMember_2b4624c
                    ();
  if ((lVar1 == 0) || (lVar1 = *(long *)(lVar1 + 0x30), lVar1 == 0)) {
    if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c461d4 to 02d461d7 has its CatchHandler @ 02c46408 */
      FUN_028c284c();
    }
    lVar1 = *(long *)(param_2 + 0x28);
  }
  return lVar1;
}

