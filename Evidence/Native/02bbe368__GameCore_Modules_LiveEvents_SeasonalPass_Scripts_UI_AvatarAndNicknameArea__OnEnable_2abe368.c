/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.AvatarAndNicknameArea$$OnEnable
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_AvatarAndNicknameArea__OnEnable (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_AvatarAndNicknameArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.AvatarAndNicknameArea$$OnEnable
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_AvatarAndNicknameArea__OnEnable
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_AvatarAndNicknameArea_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_AvatarAndNicknameArea__OnEnable_2abe368
               (long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  
                    /* try { // try from 02bbe368 to 02cbe43b has its CatchHandler @ 02bbe260 */
  if (*(char *)(param_1 + 0x30) == '\0') {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  if ((bRam000000000646e73d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076ac8,uVar1);
    FUN_028c25b8(PTR_DAT_06077020);
    bRam000000000646e73d = 1;
  }
  lVar7 = *(long *)(param_1 + 0x28);
  uVar3 = _Project_Scripts_Data_LocalData__get_Nickname_2c9e4e4(0);
  puVar2 = PTR_DAT_06077020;
  if (lVar7 != 0) {
    _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__Initialize_2997678
              (lVar7,uVar3,uVar1,0,0,0);
    lVar6 = *(long *)(param_1 + 0x20);
    uVar3 = _Project_Scripts_Data_LocalData__get_Avatar_2c9ec18(0);
    lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar2);
    if ((lVar7 != 0) &&
       (uVar4 = _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_UserFrameCatalog__get_GoldenFrame_29a8c48
                          (lVar7,0), lVar6 != 0)) {
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c(0,uVar3);
      }
      _GameCore_Modules_UserProfile_Scripts_Avatar_AssetImage_object___Initialize_4177b5c
                (lVar6,uVar3,0,
                 *(undefined8 *)(*(long *)(*(long *)(*(long *)PTR_DAT_06076ac8 + 0x20) + 0xc0) + 8))
      ;
      plVar5 = *(long **)(lVar6 + 0x118);
      if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x044ff200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar5 + 0x548))(plVar5,uVar4,0,*(undefined8 *)(*plVar5 + 0x550));
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

