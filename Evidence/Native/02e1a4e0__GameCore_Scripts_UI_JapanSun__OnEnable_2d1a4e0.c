/* IL2CPP: _GameCore.Scripts.UI.JapanSun$$OnEnable
void _GameCore_Scripts_UI_JapanSun__OnEnable (_GameCore_Scripts_UI_JapanSun_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0334f384) */
/* WARNING: Removing unreachable block (ram,0x0334f38c) */
/* WARNING: Removing unreachable block (ram,0x0334f39c) */
/* IL2CPP: _GameCore.Scripts.UI.JapanSun$$OnEnable
   void _GameCore_Scripts_UI_JapanSun__OnEnable (_GameCore_Scripts_UI_JapanSun_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_JapanSun__OnEnable_2d1a4e0(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  
  if ((bRam000000000646fba4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071a18);
    FUN_028c25b8(PTR_DAT_0607c718);
    FUN_028c25b8(PTR_DAT_06072218);
    bRam000000000646fba4 = 1;
  }
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x20),0,0);
  puVar3 = PTR_DAT_0607c718;
  puVar2 = PTR_DAT_06072218;
  puVar1 = PTR_DAT_06071a18;
  if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_Transform__get_eulerAngles_5873dc8(*(long *)(param_1 + 0x20),0);
  uVar5 = *(undefined8 *)(param_1 + 0x20);
  if (cRam000000000646d651 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d651 = '\x01';
  }
  lVar4 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
  uVar5 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                    (*(float *)(lVar4 + 0x54) * 180.0,*(float *)(lVar4 + 0x58) * 180.0,
                     *(float *)(lVar4 + 0x5c) * 180.0,0x40a00000,uVar5,0,0);
  uVar5 = DG_Tweening_TweenSettingsExtensions__SetRelative_object__324f3ec
                    (uVar5,*(undefined8 *)puVar2);
  lVar4 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar5,1,*(undefined8 *)puVar1);
  uVar5 = *(undefined8 *)puVar3;
  if (((lVar4 != 0) && (*(char *)(lVar4 + 0xe8) != '\0')) && (*(char *)(lVar4 + 0x100) == '\0')) {
    *(undefined4 *)(lVar4 + 0xa4) = 0xffffffff;
    *(undefined4 *)(lVar4 + 0xa8) = 0;
    if (*(int *)(lVar4 + 0x10) == 0) {
      *(undefined4 *)(lVar4 + 0x108) = 0x7f800000;
      return;
    }
  }
  return;
}

