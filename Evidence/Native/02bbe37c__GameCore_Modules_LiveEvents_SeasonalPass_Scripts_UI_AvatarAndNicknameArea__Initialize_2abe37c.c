/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.AvatarAndNicknameArea$$Initialize
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_AvatarAndNicknameArea__Initialize (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_AvatarAndNicknameArea_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.AvatarAndNicknameArea$$Initialize
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_AvatarAndNicknameArea__Initialize
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_AvatarAndNicknameArea_o* __this, int32_t
   type, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_AvatarAndNicknameArea__Initialize_2abe37c
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  if ((bRam000000000646e73d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076ac8);
    FUN_028c25b8(PTR_DAT_06077020);
    bRam000000000646e73d = 1;
  }
  lVar6 = *(long *)(param_1 + 0x28);
  uVar2 = _Project_Scripts_Data_LocalData__get_Nickname_2c9e4e4(0);
  puVar1 = PTR_DAT_06077020;
  if (lVar6 != 0) {
    _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__Initialize_2997678
              (lVar6,uVar2,param_2,0,0,0);
    lVar5 = *(long *)(param_1 + 0x20);
    uVar2 = _Project_Scripts_Data_LocalData__get_Avatar_2c9ec18(0);
    lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar1);
    if ((lVar6 != 0) &&
       (uVar3 = _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_UserFrameCatalog__get_GoldenFrame_29a8c48
                          (lVar6,0), lVar5 != 0)) {
                    /* try { // try from 02bbe43c to 02cbe44b has its CatchHandler @ 02bbe44c */
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c(0,uVar2);
      }
      _GameCore_Modules_UserProfile_Scripts_Avatar_AssetImage_object___Initialize_4177b5c
                (lVar5,uVar2,0,
                 *(undefined8 *)(*(long *)(*(long *)(*(long *)PTR_DAT_06076ac8 + 0x20) + 0xc0) + 8))
      ;
      plVar4 = *(long **)(lVar5 + 0x118);
      if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x044ff200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar4 + 0x548))(plVar4,uVar3,0,*(undefined8 *)(*plVar4 + 0x550));
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

