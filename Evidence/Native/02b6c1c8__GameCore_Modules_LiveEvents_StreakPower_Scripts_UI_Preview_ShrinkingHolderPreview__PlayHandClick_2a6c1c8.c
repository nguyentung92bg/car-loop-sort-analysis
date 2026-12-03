/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$PlayHandClick
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__PlayHandClick (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this, UnityEngine_Vector3_o position, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$PlayHandClick
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__PlayHandClick
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this,
   UnityEngine_Vector3_o position, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__PlayHandClick_2a6c1c8
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  ulong *puVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  if ((bRam000000000646e4ac & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b6a8);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_0607b6b0);
    FUN_028c25b8(PTR_DAT_06073d88);
    bRam000000000646e4ac = 1;
  }
  plVar9 = (long *)(param_4 + 0xb0);
  if (*plVar9 != 0) {
    DG_Tweening_TweenExtensions__Kill_2d4f280(*plVar9,0,0);
  }
  if (*(long *)(param_4 + 0x50) != 0) {
    _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__Click_29ab7f8
              (param_1,param_2,param_3,*(long *)(param_4 + 0x50),1,*(undefined8 *)PTR_DAT_06073d88,
               1000,0,0,0);
    if (*(long *)(param_4 + 0x60) != 0) {
      UnityEngine_Animator__ResetTrigger_5824ed8
                (*(long *)(param_4 + 0x60),*(undefined4 *)(param_4 + 0xa0),0);
      if (*(long *)(param_4 + 0x60) != 0) {
        UnityEngine_Animator__set_speed_58256ac
                  (*(undefined4 *)(param_4 + 0x74),*(long *)(param_4 + 0x60),0);
        if (*(long *)(param_4 + 0x68) != 0) {
          lVar10 = *(long *)(param_4 + 0x60);
          uVar2 = *(undefined4 *)(param_4 + 0x9c);
          fVar14 = *(float *)(param_4 + 0x70);
          fVar12 = (float)UnityEngine_AnimationClip__get_length_582441c(*(long *)(param_4 + 0x68),0)
          ;
          if (lVar10 != 0) {
            UnityEngine_Animator__Play_5825854(fVar14 / fVar12,lVar10,uVar2,0,0);
            puVar7 = PTR_DAT_0607b6b0;
            puVar6 = PTR_DAT_0607b6a8;
            puVar5 = PTR_DAT_06070080;
            if (*(long *)(param_4 + 0x68) != 0) {
              fVar12 = (float)UnityEngine_AnimationClip__get_length_582441c
                                        (*(long *)(param_4 + 0x68),0);
              fVar14 = *(float *)(param_4 + 0x70);
              fVar13 = *(float *)(param_4 + 0x74);
              uVar11 = *(undefined8 *)(param_4 + 0x50);
              uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
              DG_Tweening_TweenCallback___ctor_2d48a44(uVar8,uVar11,*(undefined8 *)puVar6,0);
              uVar8 = DG_Tweening_DOVirtual__DelayedCall_2d4e71c
                                ((fVar12 - fVar14) / fVar13,uVar8,0,0);
              uVar11 = UnityEngine_Component__get_gameObject_58657f8(param_4,0);
              uVar8 = DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
                                (uVar8,uVar11,*(undefined8 *)puVar7);
              *(undefined8 *)(param_4 + 0xb0) = uVar8;
              if (iRam0000000006698fc8 != 0) {
                puVar1 = (ulong *)(((ulong)plVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                do {
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                  if (bVar4) {
                    *puVar1 = *puVar1 | 1L << ((ulong)plVar9 >> 0xc & 0x3f);
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
              }
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

