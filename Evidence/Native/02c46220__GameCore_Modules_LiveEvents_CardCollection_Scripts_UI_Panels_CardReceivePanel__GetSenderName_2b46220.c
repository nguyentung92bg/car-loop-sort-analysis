/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardReceivePanel$$GetSenderName
System_String_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__GetSenderName (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_ReceivedCardInfo_o* receivedCard, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardReceivePanel$$GetSenderName
   System_String_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__GetSenderName
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel_o* __this,
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_ReceivedCardInfo_o* receivedCard, const
   MethodInfo* method); */

long _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__GetSenderName_2b46220
               (undefined8 param_1,long param_2)

{
  long lVar1;
  
  lVar1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__GetSenderMember_2b4624c
                    ();
                    /* try { // try from 02c4622c to 02d46243 has its CatchHandler @ 02c463f0 */
  if ((lVar1 == 0) || (lVar1 = *(long *)(lVar1 + 0x18), lVar1 == 0)) {
    if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar1 = *(long *)(param_2 + 0x20);
  }
  return lVar1;
}

