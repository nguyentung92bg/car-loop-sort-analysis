/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassBankRewardsPanel$$SetBankImage
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__SetBankImage (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassBankRewardsPanel$$SetBankImage
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__SetBankImage
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__SetBankImage_2ac2f9c
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5)

{
  undefined *puVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  
  plVar7 = *(long **)(param_5 + 0x88);
  lVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__get_LiveEvent_2ac27f4
                    ();
                    /* try { // try from 02bc2fb0 to 02cc2fb3 has its CatchHandler @ 02bc32d8 */
  if (lVar4 != 0) {
                    /* try { // try from 02bc2fb8 to 02cc2fbf has its CatchHandler @ 02bc32c8 */
    uVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                      (lVar4,0);
    puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02bc2fc4 to 02cc2fd7 has its CatchHandler @ 02bc32dc */
    if ((uVar3 | 2) == 6) {
      plVar8 = (long *)(param_5 + 0x90);
    }
    else {
                    /* try { // try from 02bc2fe8 to 02cc2feb has its CatchHandler @ 02bc32e4 */
      plVar8 = (long *)(param_5 + 0x98);
    }
    if (plVar7 != (long *)0x0) {
      lVar4 = *plVar8;
      if ((bRam0000000006482e91 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d8f8,lVar4,0);
        bRam0000000006482e91 = 1;
      }
      plVar8 = plVar7 + 0x1b;
      lVar9 = *plVar8;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar9,0,0);
      if ((uVar5 & 1) == 0) {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar4,0,0);
        if ((uVar5 & 1) == 0) {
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
          uVar10 = 0;
LAB_05a53468:
          bVar2 = UnityEngine_Object__op_Equality_58695f4(uVar6,uVar10,0);
          *(byte *)((long)plVar7 + 0x39) = bVar2 & 1;
          plVar7[0x1b] = lVar4;
          thunk_FUN_028d9024(plVar8,lVar4);
          UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0(plVar7);
          (**(code **)(*plVar7 + 0x2d8))(plVar7,*(undefined8 *)(*plVar7 + 0x2e0));
          UnityEngine_UI_Image__TrackSprite_5960340(plVar7);
          return;
        }
      }
      else {
        lVar9 = *plVar8;
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar9,lVar4,0);
        if ((uVar5 & 1) == 0) {
          return;
        }
        if (*plVar8 != 0) {
          UnityEngine_Sprite__get_rect_5876590(*plVar8,0);
          fVar11 = param_3;
          fVar12 = param_4;
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar4,0);
          if ((uVar5 & 1) == 0) {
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
          *(bool *)(plVar7 + 7) = param_3 == fVar11 && param_4 == fVar12;
          if (plVar7[0x1b] != 0) {
            uVar6 = UnityEngine_Sprite__get_texture_58766c8(plVar7[0x1b],0);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar1);
            }
            uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar4,0);
            uVar10 = 0;
            if ((uVar5 & 1) != 0) {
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
                    /* try { // try from 02bc2ff0 to 02cc301f has its CatchHandler @ 02bc32ec */
  FUN_028c284c();
}

