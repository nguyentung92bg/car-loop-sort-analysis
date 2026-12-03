/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$InitializeRewardView
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__InitializeRewardView (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$InitializeRewardView
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__InitializeRewardView
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__InitializeRewardView_2b18a14
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  byte bVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  
  if ((*(long *)(param_5 + 0x98) != 0) &&
     (plVar5 = *(long **)(param_5 + 0x88), plVar5 != (long *)0x0)) {
    (**(code **)(*plVar5 + 0x1f8))
              (_UNK_012b5f30,plVar5,*(undefined8 *)(*(long *)(param_5 + 0x98) + 0x18),0,0,0,0,0,
               *(undefined8 *)(*plVar5 + 0x200));
    if ((*(long *)(param_5 + 0x98) != 0) &&
       (plVar5 = *(long **)(param_5 + 0x88), plVar5 != (long *)0x0)) {
      (**(code **)(*plVar5 + 0x268))
                (plVar5,*(undefined1 *)(*(long *)(param_5 + 0x98) + 0x20),0,
                 *(undefined8 *)(*plVar5 + 0x270));
      puVar3 = PTR_DAT_0606d8f8;
      lVar6 = *(long *)(param_5 + 0x88);
      if (lVar6 != 0) {
        lVar9 = *(long *)(lVar6 + 0xb8);
        if (lVar9 != 0) {
          uVar2 = *(uint *)(lVar9 + 0x18) - 1;
          uVar1 = *(uint *)(param_5 + 0xa0);
          if ((int)uVar2 <= (int)*(uint *)(param_5 + 0xa0)) {
            uVar1 = uVar2;
          }
          if (*(uint *)(lVar9 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          plVar5 = *(long **)(lVar6 + 0xa8);
          if (plVar5 != (long *)0x0) {
            lVar6 = *(long *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
            if ((bRam0000000006482e91 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_0606d8f8,lVar6,0);
              bRam0000000006482e91 = 1;
            }
            plVar10 = plVar5 + 0x1b;
            lVar9 = *plVar10;
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar7 = UnityEngine_Object__op_Inequality_58688bc(lVar9,0,0);
            if ((uVar7 & 1) == 0) {
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar7 = UnityEngine_Object__op_Inequality_58688bc(lVar6,0,0);
              if ((uVar7 & 1) == 0) {
                return;
              }
              if (lVar6 != 0) {
                UnityEngine_Sprite__get_rect_5876590(lVar6,0);
                if (cRam000000000646d32b == '\0') {
                  FUN_028c25b8(PTR_DAT_0606f2f8);
                  cRam000000000646d32b = '\x01';
                }
                param_3 = param_3 - **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
                param_4 = param_4 - (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
                *(bool *)(plVar5 + 7) = param_3 * param_3 + param_4 * param_4 < _UNK_012b59e0;
                uVar8 = UnityEngine_Sprite__get_texture_58766c8(lVar6,0);
                if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar3);
                }
                uVar11 = 0;
LAB_05a53468:
                bVar4 = UnityEngine_Object__op_Equality_58695f4(uVar8,uVar11,0);
                *(byte *)((long)plVar5 + 0x39) = bVar4 & 1;
                plVar5[0x1b] = lVar6;
                thunk_FUN_028d9024(plVar10,lVar6);
                UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0
                          (plVar5);
                (**(code **)(*plVar5 + 0x2d8))(plVar5,*(undefined8 *)(*plVar5 + 0x2e0));
                UnityEngine_UI_Image__TrackSprite_5960340(plVar5);
                return;
              }
            }
            else {
              lVar9 = *plVar10;
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar7 = UnityEngine_Object__op_Inequality_58688bc(lVar9,lVar6,0);
              if ((uVar7 & 1) == 0) {
                return;
              }
              if (*plVar10 != 0) {
                UnityEngine_Sprite__get_rect_5876590(*plVar10,0);
                fVar12 = param_3;
                fVar13 = param_4;
                if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar7 = UnityEngine_Object__op_Implicit_586c418(lVar6,0);
                if ((uVar7 & 1) == 0) {
                  if (cRam000000000646d32b == '\0') {
                    FUN_028c25b8(PTR_DAT_0606f2f8);
                    cRam000000000646d32b = '\x01';
                  }
                  fVar12 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
                  fVar13 = (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
                }
                else {
                  if (lVar6 == 0) goto LAB_05a534c4;
                  UnityEngine_Sprite__get_rect_5876590(lVar6,0);
                }
                *(bool *)(plVar5 + 7) = param_3 == fVar12 && param_4 == fVar13;
                if (plVar5[0x1b] != 0) {
                  uVar8 = UnityEngine_Sprite__get_texture_58766c8(plVar5[0x1b],0);
                  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)puVar3);
                  }
                  uVar7 = UnityEngine_Object__op_Implicit_586c418(lVar6,0);
                  uVar11 = 0;
                  if ((uVar7 & 1) != 0) {
                    if (lVar6 == 0) goto LAB_05a534c4;
                    uVar11 = UnityEngine_Sprite__get_texture_58766c8(lVar6,0);
                  }
                  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

