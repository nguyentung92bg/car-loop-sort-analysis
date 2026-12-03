/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.LosingProgressAnimation$$Initialize
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_LosingProgressAnimation__Initialize (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_LosingProgressAnimation_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0334f384) */
/* WARNING: Removing unreachable block (ram,0x0334f38c) */
/* WARNING: Removing unreachable block (ram,0x0334f39c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.LosingProgressAnimation$$Initialize
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_LosingProgressAnimation__Initialize
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_LosingProgressAnimation_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_LosingProgressAnimation__Initialize_2aaec48
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  ulong uVar15;
  int *piVar16;
  long *plVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  puVar1 = PTR_DAT_0607c6b0;
  if ((bRam000000000646e69d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070640);
    FUN_028c25b8(PTR_DAT_06070648);
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06072370);
    FUN_028c25b8(PTR_DAT_0607ac20);
    FUN_028c25b8(PTR_DAT_060716b0);
    FUN_028c25b8(PTR_DAT_0607c6b8);
    FUN_028c25b8(PTR_DAT_0607c6c0);
    FUN_028c25b8(PTR_DAT_0607c6c8);
    FUN_028c25b8(PTR_DAT_0607c6d0);
    FUN_028c25b8(PTR_DAT_0607c6b0);
    bRam000000000646e69d = 1;
  }
  lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar11,0);
  if (lVar11 != 0) {
    *(long *)(lVar11 + 0x10) = param_1;
    thunk_FUN_028d9024((long *)(lVar11 + 0x10),param_1);
    lVar12 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_LosingProgressAnimation__get_SpeedRace_2aaf0d8
                       (param_1);
    if (lVar12 != 0) {
      iVar9 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetLosableStageScore_2a94f14
                        (lVar12,0);
      *(int *)(lVar11 + 0x1c) = iVar9;
      lVar12 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_LosingProgressAnimation__get_SpeedRace_2aaf0d8
                         (param_1);
      if (lVar12 != 0) {
        iVar10 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceMaxScore_2a94994
                           (lVar12,0);
        *(float *)(lVar11 + 0x18) = (float)iVar9 / (float)iVar10;
        plVar17 = *(long **)(param_1 + 0x28);
        plVar13 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_LosingProgressAnimation__get_SpeedRace_2aaf0d8
                                    (param_1);
        if (plVar13 != (long *)0x0) {
          lVar12 = *plVar13;
          uVar15 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar15 != 0) {
            piVar16 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_06075638) {
                puVar14 = (undefined8 *)(lVar12 + (long)(*piVar16 + 0x23) * 0x10 + 0x138);
                goto LAB_02baedfc;
              }
              uVar15 = uVar15 - 1;
              piVar16 = piVar16 + 4;
            } while (uVar15 != 0);
          }
          puVar14 = (undefined8 *)FUN_028afe54(plVar13,*(long *)PTR_DAT_06075638,0x23);
LAB_02baedfc:
          lVar12 = (*(code *)*puVar14)(plVar13,0,puVar14[1]);
          if (lVar12 == 0) {
            lVar12 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_LosingProgressAnimation__get_SpeedRace_2aaf0d8
                               (param_1,0);
            if (lVar12 == 0) goto LAB_02baf0cc;
            lVar12 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetParticipationReward_2a94128
                               (lVar12,0,0);
          }
          puVar2 = PTR_DAT_060711c8;
          puVar1 = PTR_DAT_0606ff70;
          if (plVar17 != (long *)0x0) {
            (**(code **)(*plVar17 + 0x1f8))
                      (_UNK_012b5f30,plVar17,lVar12,0,0,0,0,0,*(undefined8 *)(*plVar17 + 0x200));
            _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_LosingProgressAnimation__KillTweens_2aaf168
                      (param_1);
            uVar18 = *(undefined8 *)(param_1 + 0x30);
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            puVar4 = PTR_DAT_0607c6b8;
            puVar3 = PTR_DAT_06072370;
            puVar2 = PTR_DAT_06070080;
            _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha_2d0861c(0x3f800000,uVar18,0)
            ;
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar18 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
            puVar14 = (undefined8 *)(param_1 + 0x40);
            *puVar14 = uVar18;
            thunk_FUN_028d9024(puVar14,uVar18);
            uVar20 = *puVar14;
            uVar18 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
            DG_Tweening_TweenCallback___ctor_2d48a44(uVar18,lVar11,*(undefined8 *)puVar4,0);
            DG_Tweening_TweenSettingsExtensions__AppendCallback_2d5f944(uVar20,uVar18,0);
            uVar20 = *puVar14;
            uVar18 = DG_Tweening_DOTweenModuleUI__DOFade_28acbd0
                               (0x3f800000,0x3e800000,*(undefined8 *)(param_1 + 0x30),0);
            uVar18 = DG_Tweening_TweenSettingsExtensions__From_float__float__FloatOptions__324e498
                               (0,uVar18,1,0,*(undefined8 *)puVar3);
            DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar20,uVar18,0);
            DG_Tweening_TweenSettingsExtensions__AppendInterval_2d4e7f0(0x3f000000,*puVar14,0);
            puVar8 = PTR_DAT_0607c6d0;
            puVar7 = PTR_DAT_0607c6c8;
            puVar6 = PTR_DAT_0607c6c0;
            puVar5 = PTR_DAT_0607ac20;
            puVar4 = PTR_DAT_060716b0;
            puVar3 = PTR_DAT_06070648;
            puVar1 = PTR_DAT_06070640;
            if (*(long *)(param_1 + 0x20) != 0) {
              uVar20 = *(undefined8 *)(param_1 + 0x40);
              uVar18 = DG_Tweening_DOTweenModuleUI__DOValue_28b05c4
                                 (0,0x3f800000,*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x40),0,0
                                 );
              DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar20,uVar18,0);
              *(undefined4 *)(lVar11 + 0x20) = *(undefined4 *)(lVar11 + 0x1c);
              uVar19 = *(undefined8 *)(param_1 + 0x40);
              uVar18 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
              DG_Tweening_Core_DOGetter_int____ctor_4611c88(uVar18,lVar11,*(undefined8 *)puVar6,0);
              uVar20 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
              DG_Tweening_Core_DOSetter_int____ctor_463fc34(uVar20,lVar11,*(undefined8 *)puVar7,0);
              uVar18 = DG_Tweening_DOTween__To_2d4a194(0x3f800000,uVar18,uVar20,0,0);
              uVar20 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
              DG_Tweening_TweenCallback___ctor_2d48a44(uVar20,lVar11,*(undefined8 *)puVar8,0);
              uVar18 = DG_Tweening_TweenSettingsExtensions__OnUpdate_object__324e83c
                                 (uVar18,uVar20,*(undefined8 *)puVar5);
              DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar19,uVar18,0);
              uVar20 = *(undefined8 *)(param_1 + 0x40);
              uVar18 = DG_Tweening_DOTweenModuleUI__DOFade_28acbd0
                                 (0,0x3e800000,*(undefined8 *)(param_1 + 0x30),0);
              DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar20,uVar18,0);
              DG_Tweening_TweenSettingsExtensions__AppendInterval_2d4e7f0
                        (0x3f000000,*(undefined8 *)(param_1 + 0x40),0);
              lVar11 = *(long *)(param_1 + 0x40);
              uVar18 = *(undefined8 *)puVar4;
              if (((lVar11 != 0) && (*(char *)(lVar11 + 0xe8) != '\0')) &&
                 (*(char *)(lVar11 + 0x100) == '\0')) {
                *(undefined4 *)(lVar11 + 0xa4) = 0xffffffff;
                *(undefined4 *)(lVar11 + 0xa8) = 0;
                if (*(int *)(lVar11 + 0x10) == 0) {
                  *(undefined4 *)(lVar11 + 0x108) = 0x7f800000;
                  return;
                }
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_02baf0cc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

