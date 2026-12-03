/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageBasedProgressionBar$$SetTokenImage
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__SetTokenImage (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageBasedProgressionBar$$SetTokenImage
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__SetTokenImage
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__SetTokenImage_2a5e50c
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5)

{
  undefined *puVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e42c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e42c = 1;
  }
  uVar6 = *(undefined8 *)(param_5 + 0x50);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
  if ((uVar3 & 1) == 0) {
    return;
  }
  plVar7 = *(long **)(param_5 + 0x50);
  lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__get_TeamCoop_2a5de94
                    (param_5);
  if ((lVar4 != 0) &&
     (plVar5 = (long *)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_TokenData_2a52544
                                 (), plVar5 != (long *)0x0)) {
    auVar12 = (**(code **)(*plVar5 + 0x188))(plVar5,*(undefined8 *)(*plVar5 + 400));
    if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
      FUN_028c272c();
    }
    plVar5 = (long *)_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_2ba24c8
                               (auVar12._0_8_,auVar12._8_8_,0);
    lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__get_TeamCoop_2a5de94
                      (param_5);
    if ((((lVar4 != 0) &&
         (lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_TokenData_2a52544(),
         lVar4 != 0)) && (plVar5 != (long *)0x0)) &&
       (lVar4 = (**(code **)(*plVar5 + 0x1b8))
                          (plVar5,0,*(undefined4 *)(lVar4 + 0x14),*(undefined8 *)(*plVar5 + 0x1c0)),
       puVar1 = PTR_DAT_0606d8f8, plVar7 != (long *)0x0)) {
      if ((bRam0000000006482e91 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d8f8,lVar4,0);
        bRam0000000006482e91 = 1;
      }
      plVar5 = plVar7 + 0x1b;
      lVar8 = *plVar5;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar8,0,0);
      if ((uVar3 & 1) == 0) {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar4,0,0);
        if ((uVar3 & 1) == 0) {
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
          *(bool *)(plVar7 + 7) = param_3 * param_3 + param_4 * param_4 < _UNK_012b59e0;
          uVar6 = UnityEngine_Sprite__get_texture_58766c8(lVar4,0);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar1);
          }
          uVar9 = 0;
LAB_05a53468:
          bVar2 = UnityEngine_Object__op_Equality_58695f4(uVar6,uVar9,0);
          *(byte *)((long)plVar7 + 0x39) = bVar2 & 1;
          plVar7[0x1b] = lVar4;
          thunk_FUN_028d9024(plVar5,lVar4);
          UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0(plVar7);
          (**(code **)(*plVar7 + 0x2d8))(plVar7,*(undefined8 *)(*plVar7 + 0x2e0));
          UnityEngine_UI_Image__TrackSprite_5960340(plVar7);
          return;
        }
      }
      else {
        lVar8 = *plVar5;
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar8,lVar4,0);
        if ((uVar3 & 1) == 0) {
          return;
        }
        if (*plVar5 != 0) {
          UnityEngine_Sprite__get_rect_5876590(*plVar5,0);
          fVar10 = param_3;
          fVar11 = param_4;
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar3 = UnityEngine_Object__op_Implicit_586c418(lVar4,0);
          if ((uVar3 & 1) == 0) {
            if (cRam000000000646d32b == '\0') {
              FUN_028c25b8(PTR_DAT_0606f2f8);
              cRam000000000646d32b = '\x01';
            }
            fVar10 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
            fVar11 = (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
          }
          else {
            if (lVar4 == 0) goto LAB_05a534c4;
            UnityEngine_Sprite__get_rect_5876590(lVar4,0);
          }
          *(bool *)(plVar7 + 7) = param_3 == fVar10 && param_4 == fVar11;
          if (plVar7[0x1b] != 0) {
            uVar6 = UnityEngine_Sprite__get_texture_58766c8(plVar7[0x1b],0);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar1);
            }
            uVar3 = UnityEngine_Object__op_Implicit_586c418(lVar4,0);
            uVar9 = 0;
            if ((uVar3 & 1) != 0) {
              if (lVar4 == 0) goto LAB_05a534c4;
              uVar9 = UnityEngine_Sprite__get_texture_58766c8(lVar4,0);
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

