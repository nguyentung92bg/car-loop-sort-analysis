/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_IsReceivingCardsAvailable
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReceivingCardsAvailable (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_IsReceivingCardsAvailable
   bool 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReceivingCardsAvailable
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

ulong _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReceivingCardsAvailable_2b3034c
                (long *param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  
  uVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if ((int)uVar2 != 0) {
    iVar1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_CurrentEventStatus_2b2e370
                      (param_1);
    if (iVar1 == 2) {
      uVar2 = 0;
    }
    else {
      lVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_Settings_2b2fb80
                        (param_1);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar2 = (ulong)(*(char *)(lVar3 + 0x1c) != '\0');
    }
  }
  return uVar2;
}

