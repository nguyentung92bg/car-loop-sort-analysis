/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$get_DropSettings
_GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_DropSettings_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__get_DropSettings (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$get_DropSettings
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_DropSettings_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__get_DropSettings
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__get_DropSettings_2b381bc
          (long param_1)

{
  long lVar1;
  
  if ((*(long *)(param_1 + 0x10) != 0) &&
     (lVar1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_Settings_2b2fb80
                        (), lVar1 != 0)) {
    return *(undefined8 *)(lVar1 + 0x28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

