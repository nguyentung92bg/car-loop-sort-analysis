/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$SetHeaderText
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetHeaderText (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$SetHeaderText
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetHeaderText
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetHeaderText_2b1accc
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5)

{
  undefined *puVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ea48 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02c1acf8 to 02d1acfb has its CatchHandler @ 02c1ad3c */
                    /* try { // try from 02c1acfc to 02d1acff has its CatchHandler @ 02c1ad48 */
    bRam000000000646ea48 = 1;
  }
                    /* try { // try from 02c1ad00 to 02d1ad03 has its CatchHandler @ 02c1ad34 */
                    /* try { // try from 02c1ad04 to 02d1ad0b has its CatchHandler @ 02c1ad44 */
  uVar5 = *(undefined8 *)(param_5 + 0x90);
                    /* try { // try from 02c1ad0c to 02d1ad0f has its CatchHandler @ 02c1ad40 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02c1ac14 with catch @ 02c1ad10
                       try { // try from 02c1ad10 to 02d1ad73 has its CatchHandler @ 02c1aa38 */
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02c1abfc with catch @ 02c1ad14 */
                    /* catch() { ... } // from try @ 02c1abdc with catch @ 02c1ad18 */
                    /* catch() { ... } // from try @ 02c1abd0 with catch @ 02c1ad1c */
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
                    /* catch() { ... } // from try @ 02c1abbc with catch @ 02c1ad20 */
  if ((uVar3 & 1) == 0) {
                    /* catch() { ... } // from try @ 02c1ab34 with catch @ 02c1ad58 */
    return;
  }
                    /* catch() { ... } // from try @ 02c1ab98 with catch @ 02c1ad24 */
  plVar6 = *(long **)(param_5 + 0x90);
                    /* catch() { ... } // from try @ 02c1ab88 with catch @ 02c1ad28 */
                    /* catch() { ... } // from try @ 02c1ac38 with catch @ 02c1ad2c */
  lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                    (param_5);
                    /* catch() { ... } // from try @ 02c1ab0c with catch @ 02c1ad30 */
                    /* catch() { ... } // from try @ 02c1ad00 with catch @ 02c1ad34 */
                    /* catch() { ... } // from try @ 02c1aae0 with catch @ 02c1ad38 */
                    /* catch() { ... } // from try @ 02c1acf8 with catch @ 02c1ad3c */
  if (((lVar4 == 0) ||
      (lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58()
      , puVar1 = PTR_DAT_0606d8f8, lVar4 == 0)) || (plVar6 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* catch() { ... } // from try @ 02c1abc4 with catch @ 02c1ad40
                       catch() { ... } // from try @ 02c1ad0c with catch @ 02c1ad40 */
  lVar4 = *(long *)(lVar4 + 0x40);
                    /* catch() { ... } // from try @ 02c1ab70 with catch @ 02c1ad44
                       catch() { ... } // from try @ 02c1ad04 with catch @ 02c1ad44 */
                    /* catch() { ... } // from try @ 02c1aad0 with catch @ 02c1ad48
                       catch() { ... } // from try @ 02c1acfc with catch @ 02c1ad48 */
                    /* catch() { ... } // from try @ 02c1ab48 with catch @ 02c1ad54 */
  if ((bRam0000000006482e91 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,lVar4,0);
    bRam0000000006482e91 = 1;
  }
  plVar7 = plVar6 + 0x1b;
  lVar8 = *plVar7;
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
      *(bool *)(plVar6 + 7) = param_3 * param_3 + param_4 * param_4 < _UNK_012b59e0;
      uVar5 = UnityEngine_Sprite__get_texture_58766c8(lVar4,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar9 = 0;
LAB_05a53468:
      bVar2 = UnityEngine_Object__op_Equality_58695f4(uVar5,uVar9,0);
      *(byte *)((long)plVar6 + 0x39) = bVar2 & 1;
      plVar6[0x1b] = lVar4;
      thunk_FUN_028d9024(plVar7,lVar4);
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
    uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar8,lVar4,0);
    if ((uVar3 & 1) == 0) {
      return;
    }
    if (*plVar7 != 0) {
      UnityEngine_Sprite__get_rect_5876590(*plVar7,0);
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
      *(bool *)(plVar6 + 7) = param_3 == fVar10 && param_4 == fVar11;
      if (plVar6[0x1b] != 0) {
        uVar5 = UnityEngine_Sprite__get_texture_58766c8(plVar6[0x1b],0);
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

