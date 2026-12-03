/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.ProfileRewardPanel$$ChangeButtonOnClick
void _GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel__ChangeButtonOnClick (_GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.ProfileRewardPanel$$ChangeButtonOnClick
   void _GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel__ChangeButtonOnClick
   (_GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel__ChangeButtonOnClick_2997d64
               (long *param_1)

{
  ulong uVar1;
  
  uVar1 = System_String__IsNullOrEmpty_4d38190(param_1[0xe],0);
  if ((uVar1 & 1) == 0) {
    _Project_Scripts_Data_LocalData__SetAvatar_2c9ee90(param_1[0xe],1,1,1,0);
  }
                    /* WARNING: Could not recover jumptable at 0x02a97dac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
  return;
}

