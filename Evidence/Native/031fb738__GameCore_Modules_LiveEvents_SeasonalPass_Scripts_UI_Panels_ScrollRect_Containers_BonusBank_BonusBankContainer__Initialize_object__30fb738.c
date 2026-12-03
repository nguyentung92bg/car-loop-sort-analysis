/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.BonusBank.BonusBankContainer$$Initialize<object>
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__Initialize_object_ (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer_o* __this, int32_t index, Il2CppObject* data, const MethodInfo_30FB738* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.BonusBank.BonusBankContainer$$Initialize<object>
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__Initialize_object_
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer_o*
   __this, int32_t index, Il2CppObject* data, const MethodInfo_30FB738* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__Initialize_object__30fb738
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5,undefined8 param_6,long *param_7)

{
  undefined *puVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  
  if ((bRam0000000006471393 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d018);
    bRam0000000006471393 = 1;
  }
  if (param_7 == (long *)0x0) {
    return;
  }
  bVar2 = *(byte *)(*(long *)PTR_DAT_0607d018 + 0x130);
  if (*(byte *)(*param_7 + 0x130) < bVar2) {
    return;
  }
  if (*(long *)(*(long *)(*param_7 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_0607d018) {
    return;
  }
  *(long *)(param_5 + 0x28) = (long)param_7;
  thunk_FUN_028d9024((long *)(param_5 + 0x28));
  plVar5 = *(long **)(param_5 + 0x38);
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  (**(code **)(*plVar5 + 0x198))(plVar5,*(undefined8 *)(*plVar5 + 0x1a0));
  uVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__get_IsUnlocked_2acbf48
                    (param_5,0);
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__SetLockedState_2acbf70
            (param_5,~uVar3 & 1,0);
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__SetDescriptionText_2acc218
            (param_5,0);
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__SetTickObjectState_2acc5a0
            (param_5,0);
  plVar5 = *(long **)(param_5 + 0x60);
  lVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__get_SeasonalPass_2acbee0
                    (param_5,0);
  if (lVar4 != 0) {
    uVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                      (lVar4,0);
    puVar1 = PTR_DAT_0606d8f8;
    if ((uVar3 | 2) == 6) {
      plVar8 = (long *)(param_5 + 0x70);
    }
    else {
      plVar8 = (long *)(param_5 + 0x68);
    }
    if (plVar5 != (long *)0x0) {
      lVar4 = *plVar8;
      if ((bRam0000000006482e91 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d8f8,lVar4,0);
        bRam0000000006482e91 = 1;
      }
      plVar8 = plVar5 + 0x1b;
      lVar9 = *plVar8;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = UnityEngine_Object__op_Inequality_58688bc(lVar9,0,0);
      if ((uVar6 & 1) == 0) {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = UnityEngine_Object__op_Inequality_58688bc(lVar4,0,0);
        if ((uVar6 & 1) == 0) {
          return;
        }
        if (lVar4 != 0) {
          UnityEngine_Sprite__get_rect_5876590(lVar4,0);
          if (cRam000000000646d32b == '\0') {
            FUN_028c25b8(PTR_DAT_0606f2f8);
            cRam000000000646d32b = '\x01';
          }
          param_3 = param_3 - **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
          param_4 = param_4 - (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
          *(bool *)(plVar5 + 7) = param_3 * param_3 + param_4 * param_4 < _UNK_012b59e0;
          uVar7 = UnityEngine_Sprite__get_texture_58766c8(lVar4,0);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar1);
          }
          uVar10 = 0;
LAB_05a53468:
          bVar2 = UnityEngine_Object__op_Equality_58695f4(uVar7,uVar10,0);
          *(byte *)((long)plVar5 + 0x39) = bVar2 & 1;
          plVar5[0x1b] = lVar4;
          thunk_FUN_028d9024(plVar8,lVar4);
          UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0(plVar5);
          (**(code **)(*plVar5 + 0x2d8))(plVar5,*(undefined8 *)(*plVar5 + 0x2e0));
          UnityEngine_UI_Image__TrackSprite_5960340(plVar5);
          return;
        }
      }
      else {
        lVar9 = *plVar8;
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = UnityEngine_Object__op_Inequality_58688bc(lVar9,lVar4,0);
        if ((uVar6 & 1) == 0) {
          return;
        }
        if (*plVar8 != 0) {
          UnityEngine_Sprite__get_rect_5876590(*plVar8,0);
          fVar11 = param_3;
          fVar12 = param_4;
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar6 = UnityEngine_Object__op_Implicit_586c418(lVar4,0);
          if ((uVar6 & 1) == 0) {
            if (cRam000000000646d32b == '\0') {
              FUN_028c25b8(PTR_DAT_0606f2f8);
              cRam000000000646d32b = '\x01';
            }
            fVar11 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
            fVar12 = (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
          }
          else {
            if (lVar4 == 0) goto LAB_05a534c4;
            UnityEngine_Sprite__get_rect_5876590(lVar4,0);
          }
          *(bool *)(plVar5 + 7) = param_3 == fVar11 && param_4 == fVar12;
          if (plVar5[0x1b] != 0) {
            uVar7 = UnityEngine_Sprite__get_texture_58766c8(plVar5[0x1b],0);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar1);
            }
            uVar6 = UnityEngine_Object__op_Implicit_586c418(lVar4,0);
            uVar10 = 0;
            if ((uVar6 & 1) != 0) {
              if (lVar4 == 0) goto LAB_05a534c4;
              uVar10 = UnityEngine_Sprite__get_texture_58766c8(lVar4,0);
            }
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            goto LAB_05a53468;
          }
        }
      }
LAB_05a534c4:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

