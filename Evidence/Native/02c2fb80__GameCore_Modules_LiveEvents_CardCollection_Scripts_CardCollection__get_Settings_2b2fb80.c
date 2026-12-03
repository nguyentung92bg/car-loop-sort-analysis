/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_Settings
_GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_Settings_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_Settings (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_Settings
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_Settings_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_Settings
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_Settings_2b2fb80
          (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  
                    /* try { // try from 02c2fb84 to 02d2fb8f has its CatchHandler @ 02c2fe0c */
  if ((bRam000000000646eafb & 1) == 0) {
                    /* try { // try from 02c2fba4 to 02d2fc6f has its CatchHandler @ 02c2fe1c */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646eafb = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  if ((*(char *)(param_1 + 0x78) == '\0') &&
     (uVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsRemoteDataReady_2b2fadc
                        (), (uVar2 & 1) != 0)) {
    *(undefined1 *)(param_1 + 0x78) = 1;
    uVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ParseRemoteSettings_2b2fc38
                      (param_1);
    *(undefined8 *)(param_1 + 0x70) = uVar3;
    thunk_FUN_028d9024();
  }
  puVar5 = (undefined8 *)(param_1 + 0x70);
  uVar3 = *puVar5;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
  if ((uVar2 & 1) == 0) {
    lVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_EventCatalogItem_2b2f934
                      (param_1);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    puVar5 = (undefined8 *)(lVar4 + 0x28);
  }
  return *puVar5;
}

