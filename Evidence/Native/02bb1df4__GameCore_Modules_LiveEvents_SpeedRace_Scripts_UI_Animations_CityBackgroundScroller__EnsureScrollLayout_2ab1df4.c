/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Animations.CityBackgroundScroller$$EnsureScrollLayout
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__EnsureScrollLayout (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller_o* __this, float parentWidth, float tileWidth, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x05973900) */
/* WARNING: Removing unreachable block (ram,0x05973948) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Animations.CityBackgroundScroller$$EnsureScrollLayout
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__EnsureScrollLayout
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller_o* __this,
   float parentWidth, float tileWidth, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__EnsureScrollLayout_2ab1df4
               (float param_1,float param_2,long param_3)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = *(float *)(param_3 + 0x30);
  if (cRam000000000646d514 == '\0') {
    FUN_028c25b8(PTR_DAT_06070ab8);
    cRam000000000646d514 = '\x01';
  }
  fVar3 = ABS(fVar5);
  fVar4 = ABS(param_1);
  if (ABS(param_1) <= fVar3) {
    fVar4 = fVar3;
  }
  fVar2 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
  fVar3 = fVar4 * _UNK_012b5d20;
  if (fVar4 * _UNK_012b5d20 <= fVar2) {
    fVar3 = fVar2;
  }
  fVar5 = ABS(fVar5 - param_1);
  if (fVar5 < fVar3) {
    fVar4 = ABS(*(float *)(param_3 + 0x34));
    fVar5 = ABS(param_2);
    if (ABS(param_2) <= fVar4) {
      fVar5 = fVar4;
    }
    fVar4 = fVar5 * _UNK_012b5d20;
    if (fVar5 * _UNK_012b5d20 <= fVar2) {
      fVar4 = fVar2;
    }
    if (ABS(*(float *)(param_3 + 0x34) - param_2) < fVar4) {
                    /* try { // try from 02bb1f70 to 02cb1f77 has its CatchHandler @ 02bb2078 */
                    /* try { // try from 02bb1f78 to 02cb2063 has its CatchHandler @ 02bb1ca8 */
      return;
    }
  }
  *(float *)(param_3 + 0x30) = param_1;
  *(float *)(param_3 + 0x34) = param_2;
  if (*(long *)(param_3 + 0x20) != 0) {
    UnityEngine_RectTransform__get_rect_5872aac(*(long *)(param_3 + 0x20),0);
                    /* try { // try from 02bb1ec4 to 02cb1eeb has its CatchHandler @ 02bb2088 */
    if (fVar5 <= 0.0) {
      if (*(long *)(param_3 + 0x20) == 0) goto LAB_02bb1f7c;
      UnityEngine_RectTransform__get_sizeDelta_5872e9c(*(long *)(param_3 + 0x20),0);
    }
    if (*(long *)(param_3 + 0x20) != 0) {
      UnityEngine_RectTransform__set_anchorMin_5872bd8(0,0x3f000000,*(long *)(param_3 + 0x20),0);
      if (*(long *)(param_3 + 0x20) != 0) {
        UnityEngine_RectTransform__set_anchorMax_5872cf4(0,0x3f000000,*(long *)(param_3 + 0x20),0);
        if (*(long *)(param_3 + 0x20) != 0) {
          UnityEngine_RectTransform__set_pivot_5873048(0,*(long *)(param_3 + 0x20),0);
                    /* try { // try from 02bb1f28 to 02cb1f5f has its CatchHandler @ 02bb2084 */
          if (*(long *)(param_3 + 0x20) != 0) {
            UnityEngine_RectTransform__SetSizeWithCurrentAnchors_5873898
                      (param_1 + param_2,*(long *)(param_3 + 0x20),0,0);
            lVar1 = *(long *)(param_3 + 0x20);
            if (lVar1 != 0) {
              UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar1,1,0);
              UnityEngine_RectTransform__GetParentSize_5873990(lVar1);
              UnityEngine_RectTransform__get_anchorMax_5872c64(lVar1);
              UnityEngine_RectTransform__get_anchorMin_5872b48(lVar1);
              if (pcRam0000000006480d60 == (code *)0x0) {
                pcRam0000000006480d60 = (code *)FUN_028c257c(&UNK_01284ea8);
              }
              (*pcRam0000000006480d60)(lVar1,&stack0xffffffffffffffe8);
              return;
            }
          }
        }
      }
    }
  }
LAB_02bb1f7c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

