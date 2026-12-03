/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.LoadingPanel$$SetAnimationState
void _GameCore_Scripts_UI_Panel_Panels_LoadingPanel__SetAnimationState (_GameCore_Scripts_UI_Panel_Panels_LoadingPanel_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0334f384) */
/* WARNING: Removing unreachable block (ram,0x0334f38c) */
/* WARNING: Removing unreachable block (ram,0x0334f39c) */
/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.LoadingPanel$$SetAnimationState
   void _GameCore_Scripts_UI_Panel_Panels_LoadingPanel__SetAnimationState
   (_GameCore_Scripts_UI_Panel_Panels_LoadingPanel_o* __this, bool isActive, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_Panel_Panels_LoadingPanel__SetAnimationState_2d27c68
               (long param_1,ulong param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined4 *puVar7;
  
  uVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar4,0,0);
  lVar5 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  puVar7 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
  UnityEngine_Transform__set_localEulerAngles_5873f5c(*puVar7,puVar7[1],puVar7[2],lVar5,0);
  if ((param_2 & 1) == 0) {
    return;
  }
  uVar6 = *(undefined8 *)(param_1 + 0x48);
  uVar4 = 0;
  if ((bRam000000000646faf2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071a18,0);
    FUN_028c25b8(PTR_DAT_0607c718);
    FUN_028c25b8(PTR_DAT_06072218);
    bRam000000000646faf2 = 1;
    uVar4 = extraout_x1;
  }
  puVar3 = PTR_DAT_0607c718;
  puVar2 = PTR_DAT_06072218;
  puVar1 = PTR_DAT_06071a18;
  if (cRam000000000646d329 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198,uVar4);
    cRam000000000646d329 = '\x01';
  }
  lVar5 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
  uVar4 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                    (*(float *)(lVar5 + 0x48) * -100.0,*(float *)(lVar5 + 0x4c) * -100.0,
                     *(float *)(lVar5 + 0x50) * -100.0,0x3f800000,uVar6,0,0);
  uVar4 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar4,1,*(undefined8 *)puVar1);
  lVar5 = DG_Tweening_TweenSettingsExtensions__SetRelative_object__324f3ec
                    (uVar4,*(undefined8 *)puVar2);
  uVar4 = *(undefined8 *)puVar3;
  if (((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) && (*(char *)(lVar5 + 0x100) == '\0')) {
    *(undefined4 *)(lVar5 + 0xa4) = 0xffffffff;
    *(undefined4 *)(lVar5 + 0xa8) = 2;
    if (*(int *)(lVar5 + 0x10) == 0) {
      *(undefined4 *)(lVar5 + 0x108) = 0x7f800000;
      return;
    }
  }
  return;
}

