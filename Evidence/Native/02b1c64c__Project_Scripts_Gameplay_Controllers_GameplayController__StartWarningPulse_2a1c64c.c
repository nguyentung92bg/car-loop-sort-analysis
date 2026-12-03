/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$StartWarningPulse
void _Project_Scripts_Gameplay_Controllers_GameplayController__StartWarningPulse (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$StartWarningPulse
   void _Project_Scripts_Gameplay_Controllers_GameplayController__StartWarningPulse
   (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Controllers_GameplayController__StartWarningPulse_2a1c64c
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
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  
  if ((bRam000000000646e205 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_060702a0);
    FUN_028c25b8(PTR_DAT_06071a20);
    FUN_028c25b8(PTR_DAT_060716b0);
    bRam000000000646e205 = 1;
  }
  puVar5 = PTR_DAT_0606ff70;
  plVar11 = (long *)(param_1 + 0xb0);
  *(undefined1 *)(param_1 + 0xb8) = 1;
  if (*plVar11 != 0) {
    DG_Tweening_TweenExtensions__Kill_2d4f280(*plVar11,0,0);
  }
  puVar8 = PTR_DAT_06071a20;
  puVar7 = PTR_DAT_060716b0;
  puVar6 = PTR_DAT_060702a0;
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
                    /* try { // try from 02b1c6f4 to 02c1c7c7 has its CatchHandler @ 02b1c6f4
                       catch() { ... } // from try @ 02b1c6f4 with catch @ 02b1c6f4
                       catch() { ... } // from try @ 02b1c854 with catch @ 02b1c6f4
                       catch() { ... } // from try @ 02b1c888 with catch @ 02b1c6f4
                       catch() { ... } // from try @ 02b1c8b0 with catch @ 02b1c6f4
                       catch() { ... } // from try @ 02b1c8e0 with catch @ 02b1c6f4 */
    FUN_028c272c();
  }
  uVar9 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
  uVar4 = _UNK_012b5e14;
  uVar10 = DG_Tweening_ShortcutExtensions__DOColor_2d550b8
                     (*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa0),
                      *(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xa8),_UNK_012b5e14,
                      *(undefined8 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0xac),0);
  uVar10 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                     (uVar10,4,*(undefined8 *)puVar6);
  uVar9 = DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar9,uVar10,0);
  uVar10 = DG_Tweening_ShortcutExtensions__DOColor_2d550b8
                     (*(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x90),
                      *(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98),uVar4,
                      *(undefined8 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0xac),0);
  uVar10 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                     (uVar10,4,*(undefined8 *)puVar6);
  uVar9 = DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar9,uVar10,0);
  uVar9 = DG_Tweening_TweenSettingsExtensions__SetLoops_object__324f364
                    (uVar9,0xffffffff,0,*(undefined8 *)puVar7);
  uVar10 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  uVar9 = DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
                    (uVar9,uVar10,*(undefined8 *)puVar8);
  *(undefined8 *)(param_1 + 0xb0) = uVar9;
                    /* try { // try from 02b1c7c8 to 02c1c7cf has its CatchHandler @ 02b1c88c */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar11 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar11 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

