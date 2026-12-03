/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.SpeedRacePlayerContainer$$SetScoreBackgroundSprite
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetScoreBackgroundSprite (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer_o* __this, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, bool isInDangerZone, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.SpeedRacePlayerContainer$$SetScoreBackgroundSprite
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetScoreBackgroundSprite
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer_o*
   __this, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, bool isInDangerZone, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetScoreBackgroundSprite_2ab027c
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
  
                    /* try { // try from 02bb0288 to 02cb028f has its CatchHandler @ 02bb02e8 */
  if ((bRam000000000646e6a9 & 1) == 0) {
                    /* try { // try from 02bb02a0 to 02cb02ab has its CatchHandler @ 02bb02e4 */
    FUN_028c25b8(PTR_DAT_0607a6b8);
    bRam000000000646e6a9 = 1;
  }
  plVar9 = *(long **)(param_5 + 0x28);
  if ((param_7 & 1) == 0) {
                    /* try { // try from 02bb02c8 to 02cb02cb has its CatchHandler @ 02bb0310 */
    if (param_6 == (long *)0x0) {
LAB_02bb0360:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02bb02cc to 02cb02cf has its CatchHandler @ 02bb030c */
                    /* try { // try from 02bb02d0 to 02cb02d7 has its CatchHandler @ 02bb0318 */
    lVar6 = *param_6;
                    /* try { // try from 02bb02d8 to 02cb02db has its CatchHandler @ 02bb02f8 */
    uVar4 = (ulong)*(ushort *)(lVar6 + 0x12e);
                    /* try { // try from 02bb02dc to 02cb02df has its CatchHandler @ 02bb0300 */
                    /* try { // try from 02bb02e0 to 02cb02e3 has its CatchHandler @ 02bb02fc */
    if (uVar4 != 0) {
                    /* catch() { ... } // from try @ 02bb02a0 with catch @ 02bb02e4
                       try { // try from 02bb02e4 to 02cb033f has its CatchHandler @ 02bafd20 */
                    /* catch() { ... } // from try @ 02bb0288 with catch @ 02bb02e8 */
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
                    /* catch() { ... } // from try @ 02bb0054 with catch @ 02bb02ec */
                    /* catch() { ... } // from try @ 02bb005c with catch @ 02bb02f0 */
                    /* catch() { ... } // from try @ 02bb002c with catch @ 02bb02f4 */
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0607a6b8) {
                    /* catch() { ... } // from try @ 02baff20 with catch @ 02bb0314 */
                    /* catch() { ... } // from try @ 02bb02d0 with catch @ 02bb0318 */
                    /* catch() { ... } // from try @ 02bb0004 with catch @ 02bb031c */
                    /* catch() { ... } // from try @ 02baff70 with catch @ 02bb0320 */
          puVar3 = (undefined8 *)(lVar6 + (long)(*piVar8 + 3) * 0x10 + 0x138);
          goto LAB_02bb0324;
        }
                    /* catch() { ... } // from try @ 02bb02d8 with catch @ 02bb02f8 */
        uVar4 = uVar4 - 1;
                    /* catch() { ... } // from try @ 02bafe10 with catch @ 02bb02fc
                       catch() { ... } // from try @ 02bb02e0 with catch @ 02bb02fc */
        piVar8 = piVar8 + 4;
                    /* catch() { ... } // from try @ 02bafde4 with catch @ 02bb0300
                       catch() { ... } // from try @ 02bb02dc with catch @ 02bb0300 */
      } while (uVar4 != 0);
    }
                    /* catch() { ... } // from try @ 02bb0158 with catch @ 02bb0304 */
                    /* catch() { ... } // from try @ 02bb007c with catch @ 02bb0308 */
                    /* catch() { ... } // from try @ 02bb02cc with catch @ 02bb030c */
    puVar3 = (undefined8 *)FUN_028afe54(param_6,*(long *)PTR_DAT_0607a6b8,3);
                    /* catch() { ... } // from try @ 02bb02c8 with catch @ 02bb0310 */
LAB_02bb0324:
                    /* catch() { ... } // from try @ 02bafe78 with catch @ 02bb0324 */
                    /* catch() { ... } // from try @ 02bafee0 with catch @ 02bb0328 */
    uVar4 = (*(code *)*puVar3)(param_6,puVar3[1]);
    if (plVar9 == (long *)0x0) goto LAB_02bb0360;
    plVar7 = (long *)(param_5 + 0x68);
                    /* try { // try from 02bb0340 to 02cb0357 has its CatchHandler @ 02bb0434 */
    if ((uVar4 & 1) == 0) {
      plVar7 = (long *)(param_5 + 0xa0);
    }
  }
  else {
    if (plVar9 == (long *)0x0) goto LAB_02bb0360;
    plVar7 = (long *)(param_5 + 0xc0);
  }
  puVar1 = PTR_DAT_0606d8f8;
  lVar6 = *plVar7;
                    /* try { // try from 02bb0358 to 02cb0423 has its CatchHandler @ 02bafd20 */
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

