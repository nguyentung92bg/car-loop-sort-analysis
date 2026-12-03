/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.StatView.GrandModeStatView$$Initialize
void _GameCore_Modules_UserProfile_Scripts_StatView_GrandModeStatView__Initialize (_GameCore_Modules_UserProfile_Scripts_StatView_GrandModeStatView_o* __this, UnityEngine_Sprite_o* sprite, int32_t score, System_String_o* title, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.StatView.GrandModeStatView$$Initialize
   void _GameCore_Modules_UserProfile_Scripts_StatView_GrandModeStatView__Initialize
   (_GameCore_Modules_UserProfile_Scripts_StatView_GrandModeStatView_o* __this,
   UnityEngine_Sprite_o* sprite, int32_t score, System_String_o* title, const MethodInfo* method);
    */

void _GameCore_Modules_UserProfile_Scripts_StatView_GrandModeStatView__Initialize_299f560
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646dd97 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646dd97 = 1;
  }
  uVar3 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar3,param_4,0,0);
  if ((bRam000000000646dd98 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646dd98 = 1;
  }
  puVar1 = PTR_DAT_060711c8;
  if (*(long *)(param_1 + 0x28) != 0) {
    UnityEngine_UI_Image__set_sprite_5953204(*(long *)(param_1 + 0x28),param_2,0);
    uVar2 = *(undefined8 *)(param_1 + 0x30);
    uVar3 = System_Int32__ToString_4eb01e8(&stack0xffffffffffffffdc,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar2,uVar3,0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

