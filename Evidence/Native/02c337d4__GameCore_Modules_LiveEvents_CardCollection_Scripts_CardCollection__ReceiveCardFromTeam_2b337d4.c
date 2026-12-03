/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$ReceiveCardFromTeam
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ReceiveCardFromTeam (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, System_String_o* cardID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$ReceiveCardFromTeam
   bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ReceiveCardFromTeam
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, System_String_o*
   cardID, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ReceiveCardFromTeam_2b337d4
               (undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  
  lVar1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetCardWithSet_2b32c54
                    ();
  if (lVar1 != 0) {
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__CollectCard_2b329b0
              (param_1,param_2);
  }
  return lVar1 != 0;
}

