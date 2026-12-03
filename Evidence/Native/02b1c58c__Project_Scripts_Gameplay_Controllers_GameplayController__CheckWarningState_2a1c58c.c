/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$CheckWarningState
void _Project_Scripts_Gameplay_Controllers_GameplayController__CheckWarningState (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$CheckWarningState
   void _Project_Scripts_Gameplay_Controllers_GameplayController__CheckWarningState
   (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Controllers_GameplayController__CheckWarningState_2a1c58c
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  puVar5 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e204 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e204 = 1;
  }
  uVar11 = *(undefined8 *)(param_1 + 0x78);
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar9 = UnityEngine_Object__op_Equality_58695f4(uVar11,0,0);
  if (((uVar9 & 1) == 0) && (0 < *(int *)(param_1 + 0x80))) {
    if (_UNK_012b5d88 <= (float)*(int *)(param_1 + 0x84) / (float)*(int *)(param_1 + 0x80)) {
      if (*(char *)(param_1 + 0xb8) == '\0') {
        if ((bRam000000000646e205 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606ff70);
          FUN_028c25b8(PTR_DAT_060702a0);
          FUN_028c25b8(PTR_DAT_06071a20);
          FUN_028c25b8(PTR_DAT_060716b0);
          bRam000000000646e205 = 1;
        }
        puVar5 = PTR_DAT_0606ff70;
        *(undefined1 *)(param_1 + 0xb8) = 1;
        if (*(long *)(param_1 + 0xb0) != 0) {
          DG_Tweening_TweenExtensions__Kill_2d4f280(*(long *)(param_1 + 0xb0),0,0);
        }
        puVar8 = PTR_DAT_06071a20;
        puVar7 = PTR_DAT_060716b0;
        puVar6 = PTR_DAT_060702a0;
        if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar11 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
        uVar4 = _UNK_012b5e14;
        uVar10 = DG_Tweening_ShortcutExtensions__DOColor_2d550b8
                           (*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa0),
                            *(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xa8),
                            _UNK_012b5e14,*(undefined8 *)(param_1 + 0x78),
                            *(undefined4 *)(param_1 + 0xac),0);
        uVar10 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                           (uVar10,4,*(undefined8 *)puVar6);
        uVar11 = DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar11,uVar10,0);
        uVar10 = DG_Tweening_ShortcutExtensions__DOColor_2d550b8
                           (*(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x90),
                            *(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98),uVar4,
                            *(undefined8 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0xac),0);
        uVar10 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                           (uVar10,4,*(undefined8 *)puVar6);
        uVar11 = DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar11,uVar10,0);
        uVar11 = DG_Tweening_TweenSettingsExtensions__SetLoops_object__324f364
                           (uVar11,0xffffffff,0,*(undefined8 *)puVar7);
        uVar10 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
        uVar11 = DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
                           (uVar11,uVar10,*(undefined8 *)puVar8);
        *(undefined8 *)(param_1 + 0xb0) = uVar11;
        goto thunk_FUN_028d9024;
      }
    }
    else if (*(char *)(param_1 + 0xb8) != '\0') {
      if ((bRam000000000646e206 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060702a0);
        FUN_028c25b8(PTR_DAT_06079cd8);
        bRam000000000646e206 = 1;
      }
      puVar6 = PTR_DAT_06079cd8;
      puVar5 = PTR_DAT_060702a0;
      *(undefined1 *)(param_1 + 0xb8) = 0;
      if (*(long *)(param_1 + 0xb0) != 0) {
        DG_Tweening_TweenExtensions__Kill_2d4f280(*(long *)(param_1 + 0xb0),0,0);
      }
      uVar11 = DG_Tweening_ShortcutExtensions__DOColor_2d550b8
                         (*(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x90),
                          *(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98),0x3f000000
                          ,*(undefined8 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0xac),0);
      uVar11 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                         (uVar11,3,*(undefined8 *)puVar5);
      uVar10 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
      uVar11 = DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
                         (uVar11,uVar10,*(undefined8 *)puVar6);
      *(undefined8 *)(param_1 + 0xb0) = uVar11;
thunk_FUN_028d9024:
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)((param_1 + 0xb0U >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar3) {
            *puVar1 = *puVar1 | 1L << (param_1 + 0xb0U >> 0xc & 0x3f);
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      return;
    }
  }
  return;
}

