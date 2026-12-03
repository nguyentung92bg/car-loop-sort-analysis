/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.SpeedRacePlayerContainer$$SetBackgroundSprite
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetBackgroundSprite (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer_o* __this, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, bool isInDangerZone, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.SpeedRacePlayerContainer$$SetBackgroundSprite
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetBackgroundSprite
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer_o*
   __this, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, bool isInDangerZone, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetBackgroundSprite_2aafb58
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5,long *param_6,ulong param_7)

{
  undefined *puVar1;
  byte bVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  int *piVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  
                    /* try { // try from 02bafb64 to 02cafb6f has its CatchHandler @ 02bafbec */
  if ((bRam000000000646e6a8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a6b8);
                    /* try { // try from 02bafb88 to 02cafb8f has its CatchHandler @ 02bafbb8 */
    bRam000000000646e6a8 = 1;
  }
  plVar9 = *(long **)(param_5 + 0x20);
  if ((param_7 & 1) == 0) {
    if (param_6 == (long *)0x0) {
LAB_02bafc3c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar6 = *param_6;
                    /* try { // try from 02bafbb0 to 02cafbb3 has its CatchHandler @ 02bafbe8 */
                    /* catch() { ... } // from try @ 02bafba0 with catch @ 02bafbb4
                       try { // try from 02bafbb4 to 02cafc0b has its CatchHandler @ 02baf668 */
    uVar4 = (ulong)*(ushort *)(lVar6 + 0x12e);
                    /* catch() { ... } // from try @ 02bafb88 with catch @ 02bafbb8 */
                    /* catch() { ... } // from try @ 02bafb44 with catch @ 02bafbbc */
    if (uVar4 != 0) {
                    /* catch() { ... } // from try @ 02bafb2c with catch @ 02bafbc0 */
                    /* catch() { ... } // from try @ 02baf85c with catch @ 02bafbc4 */
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
                    /* catch() { ... } // from try @ 02baf950 with catch @ 02bafbc8 */
                    /* catch() { ... } // from try @ 02baf864 with catch @ 02bafbcc */
                    /* catch() { ... } // from try @ 02baf834 with catch @ 02bafbd0 */
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0607a6b8) {
                    /* catch() { ... } // from try @ 02baf978 with catch @ 02bafbf0
                       catch() { ... } // from try @ 02bafb0c with catch @ 02bafbf0 */
                    /* catch() { ... } // from try @ 02baf6dc with catch @ 02bafbf4
                       catch() { ... } // from try @ 02bafa24 with catch @ 02bafbf4 */
          puVar3 = (undefined8 *)(lVar6 + (long)(*piVar8 + 3) * 0x10 + 0x138);
          goto LAB_02bafc00;
        }
                    /* catch() { ... } // from try @ 02baf958 with catch @ 02bafbd4 */
        uVar4 = uVar4 - 1;
                    /* catch() { ... } // from try @ 02baf820 with catch @ 02bafbd8 */
        piVar8 = piVar8 + 4;
                    /* catch() { ... } // from try @ 02baf924 with catch @ 02bafbdc */
      } while (uVar4 != 0);
    }
                    /* catch() { ... } // from try @ 02baf7e4 with catch @ 02bafbe0 */
                    /* catch() { ... } // from try @ 02baf7d4 with catch @ 02bafbe4 */
                    /* catch() { ... } // from try @ 02bafbb0 with catch @ 02bafbe8 */
    puVar3 = (undefined8 *)FUN_028afe54(param_6,*(long *)PTR_DAT_0607a6b8,3);
                    /* catch() { ... } // from try @ 02baf884 with catch @ 02bafbec
                       catch() { ... } // from try @ 02bafb64 with catch @ 02bafbec */
LAB_02bafc00:
    uVar4 = (*(code *)*puVar3)(param_6,puVar3[1]);
                    /* try { // try from 02bafc0c to 02cafc23 has its CatchHandler @ 02bafd00 */
    if (plVar9 == (long *)0x0) goto LAB_02bafc3c;
    plVar7 = (long *)(param_5 + 0x60);
    if ((uVar4 & 1) == 0) {
      plVar7 = (long *)(param_5 + 0x98);
    }
  }
  else {
    if (plVar9 == (long *)0x0) goto LAB_02bafc3c;
    plVar7 = (long *)(param_5 + 0xb8);
                    /* try { // try from 02bafba0 to 02cafbab has its CatchHandler @ 02bafbb4 */
  }
  puVar1 = PTR_DAT_0606d8f8;
  lVar6 = *plVar7;
                    /* try { // try from 02bafc24 to 02cafcef has its CatchHandler @ 02baf668 */
  if ((bRam0000000006482e91 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,lVar6,0);
    bRam0000000006482e91 = 1;
  }
  plVar7 = plVar9 + 0x1b;
  lVar10 = *plVar7;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar10,0,0);
  if ((uVar4 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar6,0,0);
    if ((uVar4 & 1) == 0) {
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
      *(bool *)(plVar9 + 7) = param_3 * param_3 + param_4 * param_4 < _UNK_012b59e0;
      uVar5 = UnityEngine_Sprite__get_texture_58766c8(lVar6,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar11 = 0;
LAB_05a53468:
      bVar2 = UnityEngine_Object__op_Equality_58695f4(uVar5,uVar11,0);
      *(byte *)((long)plVar9 + 0x39) = bVar2 & 1;
      plVar9[0x1b] = lVar6;
      thunk_FUN_028d9024(plVar7,lVar6);
      UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0(plVar9);
      (**(code **)(*plVar9 + 0x2d8))(plVar9,*(undefined8 *)(*plVar9 + 0x2e0));
      UnityEngine_UI_Image__TrackSprite_5960340(plVar9);
      return;
    }
  }
  else {
    lVar10 = *plVar7;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar10,lVar6,0);
    if ((uVar4 & 1) == 0) {
      return;
    }
    if (*plVar7 != 0) {
      UnityEngine_Sprite__get_rect_5876590(*plVar7,0);
      fVar12 = param_3;
      fVar13 = param_4;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = UnityEngine_Object__op_Implicit_586c418(lVar6,0);
      if ((uVar4 & 1) == 0) {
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
      *(bool *)(plVar9 + 7) = param_3 == fVar12 && param_4 == fVar13;
      if (plVar9[0x1b] != 0) {
        uVar5 = UnityEngine_Sprite__get_texture_58766c8(plVar9[0x1b],0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        uVar4 = UnityEngine_Object__op_Implicit_586c418(lVar6,0);
        uVar11 = 0;
        if ((uVar4 & 1) != 0) {
          if (lVar6 == 0) goto LAB_05a534c4;
          uVar11 = UnityEngine_Sprite__get_texture_58766c8(lVar6,0);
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

