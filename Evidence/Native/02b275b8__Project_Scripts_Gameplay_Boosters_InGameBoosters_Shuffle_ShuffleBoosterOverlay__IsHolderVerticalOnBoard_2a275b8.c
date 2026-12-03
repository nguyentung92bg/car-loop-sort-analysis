/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleBoosterOverlay$$IsHolderVerticalOnBoard
bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__IsHolderVerticalOnBoard (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b27600) */
/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleBoosterOverlay$$IsHolderVerticalOnBoard
   bool 
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__IsHolderVerticalOnBoard
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__IsHolderVerticalOnBoard_2a275b8
               (undefined1 param_1 [16],float param_2,long param_3,long param_4)

{
  long lVar1;
  float fVar2;
  
  if ((param_4 != 0) &&
     (lVar1 = UnityEngine_Component__get_transform_58657bc(param_4,0), lVar1 != 0)) {
    UnityEngine_Transform__get_eulerAngles_5873dc8(lVar1,0);
                    /* try { // try from 02b275dc to 02c275df has its CatchHandler @ 02b2797c */
                    /* try { // try from 02b275f0 to 02c276c3 has its CatchHandler @ 02b279a0 */
    param_2 = param_2 - (float)(int)(param_2 / 360.0) * 360.0;
    fVar2 = *(float *)(param_3 + 0x54);
    if (fVar2 <= 0.0) {
      fVar2 = 0.0;
    }
    if (param_2 < 0.0) {
      param_2 = 0.0;
    }
    return ABS(param_2 + -90.0) <= fVar2 || ABS(param_2 + -270.0) <= fVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

