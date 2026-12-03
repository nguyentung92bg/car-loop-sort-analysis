/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Stage$$get_IsCompleted
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage__get_IsCompleted (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Stage$$get_IsCompleted
   bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage__get_IsCompleted
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage_o* __this, const MethodInfo* method);
    */

bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage__get_IsCompleted_2b337a4
               (undefined8 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage__get_CollectedCardCount_2b32470
                    ();
  iVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage__get_TotalCardCount_2b39cc0
                    (param_1);
  return iVar2 <= iVar1;
}

