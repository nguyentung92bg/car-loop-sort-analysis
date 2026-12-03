/* IL2CPP: _Project.Scripts.Gameplay.UI.BottomBar$$AdjustAccordingToBannerAds
void _Project_Scripts_Gameplay_UI_BottomBar__AdjustAccordingToBannerAds (_Project_Scripts_Gameplay_UI_BottomBar_o* __this, float bannerHeight, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.UI.BottomBar$$AdjustAccordingToBannerAds
   void _Project_Scripts_Gameplay_UI_BottomBar__AdjustAccordingToBannerAds
   (_Project_Scripts_Gameplay_UI_BottomBar_o* __this, float bannerHeight, const MethodInfo* method);
    */

float _Project_Scripts_Gameplay_UI_BottomBar__AdjustAccordingToBannerAds_28c9f4c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  
  puVar1 = PTR_DAT_06071398;
                    /* catch() { ... } // from try @ 029c9f7c with catch @ 029c9f54 */
  if ((bRam000000000646d597 & 1) == 0) {
                    /* try { // try from 029c9f70 to 02ac9f7b has its CatchHandler @ 029c9f88 */
    FUN_028c25b8(PTR_DAT_06071398);
    bRam000000000646d597 = 1;
  }
                    /* try { // try from 029c9f7c to 02ac9fa3 has its CatchHandler @ 029c9f54 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 029c9f70 with catch @ 029c9f88 */
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06071398;
  if ((bRam000000000646fbaf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c40);
    FUN_028c25b8(PTR_DAT_06071398);
    bRam000000000646fbaf = 1;
  }
  puVar2 = PTR_DAT_06072c40;
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  fVar5 = *(float *)(*(long *)(lVar4 + 0xb8) + 0x1c);
  fVar6 = *(float *)(*(long *)(lVar4 + 0xb8) + 8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = UnityEngine_Display__get_main_583d230(0);
  if (lVar4 != 0) {
    iVar3 = UnityEngine_Display__get_systemHeight_583cfcc(lVar4,0);
    return ABS(fVar5 - fVar6) * (float)iVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

