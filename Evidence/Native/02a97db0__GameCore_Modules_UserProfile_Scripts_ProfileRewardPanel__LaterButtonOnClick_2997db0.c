/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.ProfileRewardPanel$$LaterButtonOnClick
void _GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel__LaterButtonOnClick (_GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.ProfileRewardPanel$$LaterButtonOnClick
   void _GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel__LaterButtonOnClick
   (_GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel__LaterButtonOnClick_2997db0
               (long *param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06070fe0;
  if ((bRam000000000646dd5f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646dd5f = 1;
  }
  (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
  System_String__IsNullOrEmpty_4d38190(param_1[0xe],0);
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x138);
  if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02a97e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),*(undefined8 *)(lVar2 + 0x28));
    return;
  }
  return;
}

