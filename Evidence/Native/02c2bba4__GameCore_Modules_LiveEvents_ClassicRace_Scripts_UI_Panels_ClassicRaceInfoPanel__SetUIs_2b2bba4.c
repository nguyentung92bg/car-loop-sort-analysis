/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceInfoPanel$$SetUIs
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceInfoPanel__SetUIs (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceInfoPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceInfoPanel$$SetUIs
   void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceInfoPanel__SetUIs
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceInfoPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceInfoPanel__SetUIs_2b2bba4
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
  
                    /* catch() { ... } // from try @ 02c2bb94 with catch @ 02c2bba4 */
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646ead4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f60);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646ead4 = 1;
  }
                    /* try { // try from 02c2bbe4 to 02d2bc0b has its CatchHandler @ 02c2bc20 */
                    /* try { // try from 02c2bc0c to 02d2bc17 has its CatchHandler @ 02c2b854 */
  if ((((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
       (lVar3 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                          (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06073f60),
       lVar3 == 0)) ||
      (lVar3 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_CurrentTemplate_2b24594
                         (), puVar1 = PTR_DAT_0606d8f8, lVar3 == 0)) ||
     (plVar6 = *(long **)(param_5 + 0x60), plVar6 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02c2bc18 to 02d2bc1f has its CatchHandler @ 02c2bc20 */
  lVar3 = *(long *)(lVar3 + 0x38);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c2bbe4 with catch @ 02c2bc20
                       catch(type#2 @ 00000000) { ... } // from try @ 02c2bc18 with catch @ 02c2bc20
                        */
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

