/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.StatView.StatView$$Initialize
void _GameCore_Modules_UserProfile_Scripts_StatView_StatView__Initialize (_GameCore_Modules_UserProfile_Scripts_StatView_StatView_o* __this, UnityEngine_Sprite_o* sprite, int32_t score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.StatView.StatView$$Initialize
   void _GameCore_Modules_UserProfile_Scripts_StatView_StatView__Initialize
   (_GameCore_Modules_UserProfile_Scripts_StatView_StatView_o* __this, UnityEngine_Sprite_o* sprite,
   int32_t score, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_StatView_StatView__Initialize_299f5f0
               (long param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uStack_24;
  
  uStack_24 = param_3;
  if ((bRam000000000646dd98 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646dd98 = 1;
  }
  puVar1 = PTR_DAT_060711c8;
  if (*(long *)(param_1 + 0x28) != 0) {
    UnityEngine_UI_Image__set_sprite_5953204(*(long *)(param_1 + 0x28),param_2,0);
    uVar3 = *(undefined8 *)(param_1 + 0x30);
    uVar2 = System_Int32__ToString_4eb01e8(&uStack_24,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar3,uVar2,0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

