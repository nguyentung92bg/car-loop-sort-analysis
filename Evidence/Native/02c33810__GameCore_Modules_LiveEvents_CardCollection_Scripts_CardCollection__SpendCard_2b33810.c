/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$SpendCard
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SpendCard (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, System_String_o* cardID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$SpendCard
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SpendCard
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, System_String_o*
   cardID, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SpendCard_2b33810
               (long param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  
  auVar1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetCardWithSet_2b32c54
                     ();
  if ((auVar1._0_8_ != 0) && (1 < *(int *)(auVar1._0_8_ + 0x20))) {
    if (auVar1._8_8_ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__SpendCard_2b7a014
              (auVar1._8_8_,param_2,1,0);
    *(undefined8 *)(param_1 + 0x88) = 0;
  }
  return;
}

