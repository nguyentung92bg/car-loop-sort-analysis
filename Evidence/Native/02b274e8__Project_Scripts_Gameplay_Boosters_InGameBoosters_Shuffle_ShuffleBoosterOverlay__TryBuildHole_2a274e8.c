/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleBoosterOverlay$$TryBuildHole
bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__TryBuildHole (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, UnityEngine_Vector4_o* hole, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleBoosterOverlay$$TryBuildHole
   bool 
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__TryBuildHole
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, UnityEngine_Vector4_o* hole, const
   MethodInfo* method); */

uint _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__TryBuildHole_2a274e8
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,long param_4,
               long param_5,undefined8 *param_6)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  puVar2 = PTR_DAT_0606d8f8;
                    /* try { // try from 02b27510 to 02c275a3 has its CatchHandler @ 02b27510
                       catch() { ... } // from try @ 02b27510 with catch @ 02b27510
                       catch() { ... } // from try @ 02b27854 with catch @ 02b27510
                       catch() { ... } // from try @ 02b27974 with catch @ 02b27510
                       catch() { ... } // from try @ 02b279dc with catch @ 02b27510
                       catch() { ... } // from try @ 02b27ad0 with catch @ 02b27510 */
  if ((bRam000000000646e24a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e24a = 1;
  }
  *param_6 = 0;
  param_6[1] = 0;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Equality_58695f4(param_5,0,0);
  if ((uVar6 & 1) == 0) {
    uVar10 = *(undefined8 *)(param_4 + 0x20);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = UnityEngine_Object__op_Equality_58695f4(uVar10,0,0);
    if ((uVar6 & 1) == 0) {
      uVar5 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__IsHolderVerticalOnBoard_2a275b8
                        (param_4,param_5);
                    /* try { // try from 02b275a4 to 02c275a7 has its CatchHandler @ 02b27984 */
                    /* try { // try from 02b275b0 to 02c275cb has its CatchHandler @ 02b27998 */
      if ((bRam000000000646e24b & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06075f20);
        FUN_028c25b8(PTR_DAT_06075f28);
        FUN_028c25b8(PTR_DAT_06075f30);
        FUN_028c25b8(PTR_DAT_0606f930);
        FUN_028c25b8(PTR_DAT_0606f878);
        FUN_028c25b8(PTR_DAT_06075f38);
        FUN_028c25b8(PTR_DAT_0606f8f0);
        bRam000000000646e24b = 1;
      }
      uStack_70 = 0;
      uStack_68 = 0;
      lStack_60 = 0;
      *param_6 = 0;
      param_6[1] = 0;
      lVar7 = *(long *)(param_4 + 0x60);
      if (lVar7 != 0) {
        *(undefined4 *)(lVar7 + 0x18) = 0;
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        puVar4 = PTR_DAT_06075f28;
        puVar3 = PTR_DAT_06075f20;
        puVar2 = PTR_DAT_0606f930;
        if ((param_5 != 0) && (*(long *)(param_5 + 0x30) != 0)) {
          System_Collections_Generic_List_object___GetEnumerator_35b4388
                    (&uStack_88,*(long *)(param_5 + 0x30),*(undefined8 *)PTR_DAT_06075f38);
          uStack_68 = uStack_80;
          uStack_70 = uStack_88;
          lStack_60 = lStack_78;
          while (uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                   (&uStack_70,*(undefined8 *)puVar4), (uVar6 & 1) != 0) {
            if (lStack_60 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar7 = *(long *)(param_4 + 0x60);
            uVar11 = _Project_Scripts_Gameplay_Items_Holder_Cell__get_WorldPosition_2b69890
                               (lStack_60,0);
            if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar8 = *(long *)(lVar7 + 0x10);
            lVar9 = *(long *)puVar2;
            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
            if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar1 = *(uint *)(lVar7 + 0x18);
            if (uVar1 < *(uint *)(lVar8 + 0x18)) {
              lVar8 = lVar8 + (long)(int)uVar1 * 0xc;
              *(uint *)(lVar7 + 0x18) = uVar1 + 1;
              *(undefined4 *)(lVar8 + 0x20) = uVar11;
              *(undefined4 *)(lVar8 + 0x24) = param_2;
              *(undefined4 *)(lVar8 + 0x28) = param_3;
            }
            else {
              System_Collections_Generic_List_Vector3___AddWithResize_362e108
                        (lVar7,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
          }
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_70,*(undefined8 *)puVar3);
          if (*(long *)(param_4 + 0x60) != 0) {
            if (*(int *)(*(long *)(param_4 + 0x60) + 0x18) == 0) {
              uVar5 = 0;
            }
            else {
              _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__GetAdaptivePadding_2a278b0
                        (*(undefined4 *)(param_4 + 0x28),param_4);
              uVar5 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__TryBuildHoleFromWorldPoints_2a2799c
                                (param_4,*(undefined8 *)(param_4 + 0x60),uVar5 & 1,param_6);
            }
            return uVar5 & 1;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return 0;
}

