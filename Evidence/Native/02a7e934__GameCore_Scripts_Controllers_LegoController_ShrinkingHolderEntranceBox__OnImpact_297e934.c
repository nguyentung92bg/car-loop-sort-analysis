/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$OnImpact
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__OnImpact (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_o* __this, UnityEngine_Vector3_o landPosition, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$OnImpact
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__OnImpact
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_o* __this,
   UnityEngine_Vector3_o landPosition, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__OnImpact_297e934
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  if ((bRam000000000646dc5b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060725f0);
    FUN_028c25b8(PTR_DAT_060702a0);
    bRam000000000646dc5b = 1;
  }
  lVar3 = UnityEngine_Component__get_transform_58657bc(param_4,0);
  puVar1 = PTR_DAT_0606d8f8;
  if (lVar3 != 0) {
    UnityEngine_Transform__set_position_5873ca8(param_1,param_2,param_3,lVar3,0);
    _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__StopParticle_297dedc
              (*(undefined8 *)(param_4 + 0x30));
    _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__PlayParticle_297ea58
              (0x3f800000,param_4,*(undefined8 *)(param_4 + 0x40));
    uVar5 = *(undefined8 *)(param_4 + 0x50);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar1 = PTR_DAT_060725f0;
    uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar5,0,0);
    if ((uVar4 & 1) != 0) {
      uVar5 = DG_Tweening_DOTweenModuleSprite__DOFade_28ac580
                        (0,*(undefined4 *)(param_4 + 0x58),*(undefined8 *)(param_4 + 0x50),0);
      DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                (uVar5,6,*(undefined8 *)PTR_DAT_060702a0);
    }
    puVar2 = PTR_DAT_06072be0;
    lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
    if (lVar3 != 0) {
      if ((bRam000000000646d94d & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06072be0,1,0);
        bRam000000000646d94d = 1;
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = _GameCore_Scripts_Settings_GameSettings__get_HapticEnabled_2907cc8(0);
      if (((uVar4 & 1) != 0) && (*(char *)(lVar3 + 0x58) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x02a292a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(&UNK_02a292a8 + (ulong)UNK_012b60e3 * 4))();
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

