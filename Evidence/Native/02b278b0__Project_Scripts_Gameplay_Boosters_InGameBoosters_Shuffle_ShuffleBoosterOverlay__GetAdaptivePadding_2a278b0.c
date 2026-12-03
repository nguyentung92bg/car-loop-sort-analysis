/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleBoosterOverlay$$GetAdaptivePadding
float _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__GetAdaptivePadding (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay_o* __this, float basePaddingPixels, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleBoosterOverlay$$GetAdaptivePadding
   float 
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__GetAdaptivePadding
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay_o* __this, float
   basePaddingPixels, const MethodInfo* method); */

undefined1  [16]
_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__GetAdaptivePadding_2a278b0
          (undefined1 param_1 [16],long param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  float fVar4;
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  float fVar8;
  ulong uVar9;
  undefined8 uVar10;
  float fVar11;
  
  uVar10 = param_1._8_8_;
  uVar9 = param_1._0_8_;
  if ((bRam000000000646e24e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e24e = 1;
  }
  puVar1 = PTR_DAT_06070f10;
  if (*(char *)(param_2 + 0x2c) != '\0') {
    if ((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) &&
       (lVar2 = _GameCore_Scripts_GameManager__get_MainCamera_2cfedcc
                          (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0), lVar2 != 0)) {
                    /* try { // try from 02b27918 to 02c2791f has its CatchHandler @ 02b27978 */
      uVar3 = UnityEngine_Camera__get_orthographic_5831cc8(lVar2,0);
      if ((uVar3 & 1) == 0) goto LAB_02b27980;
      if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
                    /* try { // try from 02b27930 to 02c2793b has its CatchHandler @ 02b27974 */
        fVar11 = *(float *)(param_2 + 0x30);
        lVar2 = _GameCore_Scripts_GameManager__get_MainCamera_2cfedcc
                          (**(long **)(*(long *)puVar1 + 0xb8),0);
        fVar8 = _UNK_012b5e3c;
        if (lVar2 != 0) {
                    /* try { // try from 02b27940 to 02c27943 has its CatchHandler @ 02b27994 */
                    /* try { // try from 02b27944 to 02c2794b has its CatchHandler @ 02b279a8 */
                    /* try { // try from 02b2794c to 02c2794f has its CatchHandler @ 02b2798c */
          if (fVar11 <= _UNK_012b5e3c) {
            fVar11 = _UNK_012b5e3c;
          }
                    /* try { // try from 02b27950 to 02c27953 has its CatchHandler @ 02b279ac */
          fVar4 = (float)UnityEngine_Camera__get_orthographicSize_5831c40(lVar2,0);
                    /* try { // try from 02b27954 to 02c27957 has its CatchHandler @ 02b27988 */
          fVar6 = *(float *)(param_2 + 0x34);
          fVar7 = *(float *)(param_2 + 0x38);
                    /* try { // try from 02b27958 to 02c2795b has its CatchHandler @ 02b27980 */
          if (fVar4 <= fVar8) {
            fVar4 = fVar8;
          }
                    /* try { // try from 02b2795c to 02c27967 has its CatchHandler @ 02b279a8 */
          fVar11 = fVar11 / fVar4;
          fVar8 = fVar6;
          if (fVar7 <= fVar6) {
            fVar8 = fVar7;
          }
                    /* try { // try from 02b27968 to 02c27973 has its CatchHandler @ 02b279ac */
          if (fVar6 <= fVar7) {
            fVar6 = fVar7;
          }
          if (fVar11 <= fVar6) {
            fVar6 = fVar11;
          }
                    /* catch() { ... } // from try @ 02b27930 with catch @ 02b27974
                       try { // try from 02b27974 to 02c279c3 has its CatchHandler @ 02b27510 */
                    /* catch() { ... } // from try @ 02b27918 with catch @ 02b27978 */
          if (fVar11 < fVar8) {
            fVar6 = fVar8;
          }
                    /* catch() { ... } // from try @ 02b275dc with catch @ 02b2797c */
          uVar9 = (ulong)(uint)(fVar6 * param_1._0_4_);
          uVar10 = 0;
          goto LAB_02b27980;
        }
      }
    }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02b275b0 with catch @ 02b27998 */
    FUN_028c284c();
  }
LAB_02b27980:
                    /* catch() { ... } // from try @ 02b27958 with catch @ 02b27980 */
  auVar5._8_8_ = uVar10;
  auVar5._0_8_ = uVar9;
                    /* catch() { ... } // from try @ 02b275a4 with catch @ 02b27984 */
                    /* catch() { ... } // from try @ 02b27954 with catch @ 02b27988 */
                    /* catch() { ... } // from try @ 02b2794c with catch @ 02b2798c */
                    /* catch() { ... } // from try @ 02b27778 with catch @ 02b27990 */
                    /* catch() { ... } // from try @ 02b27940 with catch @ 02b27994 */
  return auVar5;
}

