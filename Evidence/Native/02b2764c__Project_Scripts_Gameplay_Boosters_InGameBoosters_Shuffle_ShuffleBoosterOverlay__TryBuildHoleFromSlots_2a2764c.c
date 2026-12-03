/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleBoosterOverlay$$TryBuildHoleFromSlots
bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__TryBuildHoleFromSlots (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, bool isVerticalOnBoard, UnityEngine_Vector4_o* hole, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleBoosterOverlay$$TryBuildHoleFromSlots
   bool 
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__TryBuildHoleFromSlots
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, bool isVerticalOnBoard,
   UnityEngine_Vector4_o* hole, const MethodInfo* method); */

uint _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__TryBuildHoleFromSlots_2a2764c
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,long param_4,
               long param_5,uint param_6,undefined8 *param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined4 uVar9;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  if ((bRam000000000646e24b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075f20);
    FUN_028c25b8(PTR_DAT_06075f28);
    FUN_028c25b8(PTR_DAT_06075f30);
    FUN_028c25b8(PTR_DAT_0606f930);
    FUN_028c25b8(PTR_DAT_0606f878);
    FUN_028c25b8(PTR_DAT_06075f38);
    FUN_028c25b8(PTR_DAT_0606f8f0);
                    /* try { // try from 02b276d4 to 02c2775b has its CatchHandler @ 02b279a4 */
    bRam000000000646e24b = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  lStack_60 = 0;
  *param_7 = 0;
  param_7[1] = 0;
  lVar6 = *(long *)(param_4 + 0x60);
  if (lVar6 != 0) {
    *(undefined4 *)(lVar6 + 0x18) = 0;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    puVar3 = PTR_DAT_06075f28;
    puVar2 = PTR_DAT_06075f20;
    puVar1 = PTR_DAT_0606f930;
    if ((param_5 != 0) && (*(long *)(param_5 + 0x30) != 0)) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_88,*(long *)(param_5 + 0x30),*(undefined8 *)PTR_DAT_06075f38);
      uStack_68 = uStack_80;
      uStack_70 = uStack_88;
      lStack_60 = lStack_78;
      while (uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                               (&uStack_70,*(undefined8 *)puVar3), (uVar5 & 1) != 0) {
        if (lStack_60 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar6 = *(long *)(param_4 + 0x60);
        uVar9 = _Project_Scripts_Gameplay_Items_Holder_Cell__get_WorldPosition_2b69890(lStack_60,0);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar7 = *(long *)(lVar6 + 0x10);
                    /* try { // try from 02b27778 to 02c2777f has its CatchHandler @ 02b27990 */
        lVar8 = *(long *)puVar1;
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar4 = *(uint *)(lVar6 + 0x18);
        if (uVar4 < *(uint *)(lVar7 + 0x18)) {
          lVar7 = lVar7 + (long)(int)uVar4 * 0xc;
                    /* try { // try from 02b277a0 to 02c277c7 has its CatchHandler @ 02b279a8 */
          *(uint *)(lVar6 + 0x18) = uVar4 + 1;
          *(undefined4 *)(lVar7 + 0x20) = uVar9;
          *(undefined4 *)(lVar7 + 0x24) = param_2;
          *(undefined4 *)(lVar7 + 0x28) = param_3;
        }
        else {
          System_Collections_Generic_List_Vector3___AddWithResize_362e108
                    (lVar6,*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
        }
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_70,*(undefined8 *)puVar2);
      if (*(long *)(param_4 + 0x60) != 0) {
        if (*(int *)(*(long *)(param_4 + 0x60) + 0x18) == 0) {
          uVar4 = 0;
        }
        else {
                    /* try { // try from 02b277e4 to 02c2783b has its CatchHandler @ 02b279ac */
          _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__GetAdaptivePadding_2a278b0
                    (*(undefined4 *)(param_4 + 0x28),param_4);
          uVar4 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__TryBuildHoleFromWorldPoints_2a2799c
                            (param_4,*(undefined8 *)(param_4 + 0x60),param_6 & 1,param_7);
        }
        return uVar4 & 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

