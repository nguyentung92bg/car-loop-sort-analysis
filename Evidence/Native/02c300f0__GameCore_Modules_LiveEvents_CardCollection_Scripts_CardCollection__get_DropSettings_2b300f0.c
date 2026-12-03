/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_DropSettings
_GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_DropSettings_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_DropSettings (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_DropSettings
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_DropSettings_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_DropSettings
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_DropSettings_2b300f0(void)

{
  long lVar1;
  
  lVar1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_Settings_2b2fb80()
  ;
  if (lVar1 != 0) {
                    /* try { // try from 02c30104 to 02d30107 has its CatchHandler @ 02c30d58 */
    return *(undefined8 *)(lVar1 + 0x28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

