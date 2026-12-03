/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.RewardView$$SetCoinSprite
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_RewardView__SetCoinSprite (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_RewardView_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.RewardView$$SetCoinSprite
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_RewardView__SetCoinSprite
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_RewardView_o*
   __this, int32_t index, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_RewardView__SetCoinSprite_2b1830c
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5,uint param_6)

{
  uint uVar1;
  undefined *puVar2;
  byte bVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  
  puVar2 = PTR_DAT_0606d8f8;
  lVar7 = *(long *)(param_5 + 0xb8);
  if (lVar7 != 0) {
    uVar1 = *(uint *)(lVar7 + 0x18) - 1;
    if ((int)uVar1 <= (int)param_6) {
      param_6 = uVar1;
    }
    if (*(uint *)(lVar7 + 0x18) <= param_6) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    plVar4 = *(long **)(param_5 + 0xa8);
    if (plVar4 != (long *)0x0) {
      lVar7 = *(long *)(lVar7 + (long)(int)param_6 * 8 + 0x20);
      if ((bRam0000000006482e91 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d8f8,lVar7,0);
        bRam0000000006482e91 = 1;
      }
      plVar8 = plVar4 + 0x1b;
      lVar9 = *plVar8;
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar9,0,0);
      if ((uVar5 & 1) == 0) {
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar7,0,0);
        if ((uVar5 & 1) == 0) {
          return;
        }
        if (lVar7 != 0) {
          UnityEngine_Sprite__get_rect_5876590(lVar7,0);
          if (cRam000000000646d32b == '\0') {
            FUN_028c25b8(PTR_DAT_0606f2f8);
            cRam000000000646d32b = '\x01';
          }
          param_3 = param_3 - **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
          param_4 = param_4 - (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
          *(bool *)(plVar4 + 7) = param_3 * param_3 + param_4 * param_4 < _UNK_012b59e0;
          uVar6 = UnityEngine_Sprite__get_texture_58766c8(lVar7,0);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar2);
          }
          uVar10 = 0;
LAB_05a53468:
          bVar3 = UnityEngine_Object__op_Equality_58695f4(uVar6,uVar10,0);
          *(byte *)((long)plVar4 + 0x39) = bVar3 & 1;
          plVar4[0x1b] = lVar7;
          thunk_FUN_028d9024(plVar8,lVar7);
          UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0(plVar4);
          (**(code **)(*plVar4 + 0x2d8))(plVar4,*(undefined8 *)(*plVar4 + 0x2e0));
          UnityEngine_UI_Image__TrackSprite_5960340(plVar4);
          return;
        }
      }
      else {
        lVar9 = *plVar8;
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar9,lVar7,0);
        if ((uVar5 & 1) == 0) {
          return;
        }
        if (*plVar8 != 0) {
          UnityEngine_Sprite__get_rect_5876590(*plVar8,0);
          fVar11 = param_3;
          fVar12 = param_4;
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar7,0);
          if ((uVar5 & 1) == 0) {
            if (cRam000000000646d32b == '\0') {
              FUN_028c25b8(PTR_DAT_0606f2f8);
              cRam000000000646d32b = '\x01';
            }
            fVar11 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
            fVar12 = (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
          }
          else {
            if (lVar7 == 0) goto LAB_05a534c4;
            UnityEngine_Sprite__get_rect_5876590(lVar7,0);
          }
          *(bool *)(plVar4 + 7) = param_3 == fVar11 && param_4 == fVar12;
          if (plVar4[0x1b] != 0) {
            uVar6 = UnityEngine_Sprite__get_texture_58766c8(plVar4[0x1b],0);
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar2);
            }
            uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar7,0);
            uVar10 = 0;
            if ((uVar5 & 1) != 0) {
              if (lVar7 == 0) goto LAB_05a534c4;
              uVar10 = UnityEngine_Sprite__get_texture_58766c8(lVar7,0);
            }
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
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

