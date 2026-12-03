/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.AvatarAndNicknameArea$$.ctor
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_AvatarAndNicknameArea___ctor (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_AvatarAndNicknameArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.AvatarAndNicknameArea$$.ctor
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_AvatarAndNicknameArea___ctor
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_AvatarAndNicknameArea_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_AvatarAndNicknameArea___ctor_2abe44c
          (ulong param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
                    /* catch() { ... } // from try @ 02bbe350 with catch @ 02bbe44c
                       catch() { ... } // from try @ 02bbe43c with catch @ 02bbe44c */
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02bbe450 to 02cbe453 has its CatchHandler @ 02bbe45c */
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_1;
  return auVar2;
}

