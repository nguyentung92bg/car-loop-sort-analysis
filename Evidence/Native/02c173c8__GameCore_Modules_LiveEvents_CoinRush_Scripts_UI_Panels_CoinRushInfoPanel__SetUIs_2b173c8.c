/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.CoinRushInfoPanel$$SetUIs
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_CoinRushInfoPanel__SetUIs (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_CoinRushInfoPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.CoinRushInfoPanel$$SetUIs
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_CoinRushInfoPanel__SetUIs
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_CoinRushInfoPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_CoinRushInfoPanel__SetUIs_2b173c8
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5)

{
  undefined *puVar1;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646ea2a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060755f0);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646ea2a = 1;
  }
  if ((((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
       (lVar3 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                          (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_060755f0),
       lVar3 == 0)) ||
      (lVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58()
      , puVar1 = PTR_DAT_0606d8f8, lVar3 == 0)) ||
     (plVar6 = *(long **)(param_5 + 0x58), plVar6 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = *(long *)(lVar3 + 0x40);
  if ((bRam0000000006482e91 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,lVar3,0);
    bRam0000000006482e91 = 1;
  }
  plVar7 = plVar6 + 0x1b;
  lVar8 = *plVar7;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar8,0,0);
  if ((uVar4 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar3,0,0);
    if ((uVar4 & 1) == 0) {
      return;
    }
    if (lVar3 != 0) {
      UnityEngine_Sprite__get_rect_5876590(lVar3,0);
      if (cRam000000000646d32b == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d32b = '\x01';
      }
      param_3 = param_3 - **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
      param_4 = param_4 - (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
      *(bool *)(plVar6 + 7) = param_3 * param_3 + param_4 * param_4 < _UNK_012b59e0;
      uVar5 = UnityEngine_Sprite__get_texture_58766c8(lVar3,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar9 = 0;
LAB_05a53468:
      bVar2 = UnityEngine_Object__op_Equality_58695f4(uVar5,uVar9,0);
      *(byte *)((long)plVar6 + 0x39) = bVar2 & 1;
      plVar6[0x1b] = lVar3;
      thunk_FUN_028d9024(plVar7,lVar3);
      UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0(plVar6);
      (**(code **)(*plVar6 + 0x2d8))(plVar6,*(undefined8 *)(*plVar6 + 0x2e0));
      UnityEngine_UI_Image__TrackSprite_5960340(plVar6);
      return;
    }
  }
  else {
    lVar8 = *plVar7;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar8,lVar3,0);
    if ((uVar4 & 1) == 0) {
      return;
    }
    if (*plVar7 != 0) {
      UnityEngine_Sprite__get_rect_5876590(*plVar7,0);
      fVar10 = param_3;
      fVar11 = param_4;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = UnityEngine_Object__op_Implicit_586c418(lVar3,0);
      if ((uVar4 & 1) == 0) {
        if (cRam000000000646d32b == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d32b = '\x01';
        }
        fVar10 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
        fVar11 = (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
      }
      else {
        if (lVar3 == 0) goto LAB_05a534c4;
        UnityEngine_Sprite__get_rect_5876590(lVar3,0);
      }
      *(bool *)(plVar6 + 7) = param_3 == fVar10 && param_4 == fVar11;
      if (plVar6[0x1b] != 0) {
        uVar5 = UnityEngine_Sprite__get_texture_58766c8(plVar6[0x1b],0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        uVar4 = UnityEngine_Object__op_Implicit_586c418(lVar3,0);
        uVar9 = 0;
        if ((uVar4 & 1) != 0) {
          if (lVar3 == 0) goto LAB_05a534c4;
          uVar9 = UnityEngine_Sprite__get_texture_58766c8(lVar3,0);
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

