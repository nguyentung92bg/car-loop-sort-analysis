/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$<Use>b__14_0
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle___Use_b__14_0 (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, UnityEngine_Vector3_o __, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$<Use>b__14_0
   void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle___Use_b__14_0
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this,
   UnityEngine_Vector3_o __, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle___Use_b__14_0_2a23fc0
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e21f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713d0);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06079dd8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06079de0);
    bRam000000000646e21f = 1;
  }
  *(undefined1 *)(param_1 + 0x40) = 0;
  puVar2 = PTR_DAT_06070fe0;
  lVar7 = **(long **)(*(long *)puVar1 + 0xb8);
  if ((((lVar7 != 0) && (lVar7 = *(long *)(lVar7 + 0x40), lVar7 != 0)) &&
      (lVar7 = *(long *)(lVar7 + 0x28), lVar7 != 0)) && (*(long *)(lVar7 + 0x50) != 0)) {
    _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__Hide_2a1f3c4();
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x28);
    if (lVar7 != 0) {
      (**(code **)(lVar7 + 0x18))(*(undefined8 *)(lVar7 + 0x40),0,*(undefined8 *)(lVar7 + 0x28));
    }
    puVar3 = PTR_DAT_06079de0;
    puVar2 = PTR_DAT_06079dd8;
    lVar7 = **(long **)(*(long *)puVar1 + 0xb8);
    if (lVar7 != 0) {
      _GameCore_Scripts_GameManager__RemoveFromGameStatus_2cff800(lVar7,0x8000,0);
      uVar4 = UnityEngine_LayerMask__NameToLayer_5869010(*(undefined8 *)puVar3,0);
      _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__SetLayerForAvailableHolders_2a1f494
                (param_1,uVar4);
      lVar7 = **(long **)(*(long *)puVar2 + 0xb8);
      if (lVar7 != 0) {
        if ((bRam000000000646f161 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06082568,0);
          bRam000000000646f161 = 1;
        }
        lVar7 = *(long *)(lVar7 + 0x38);
        if (lVar7 != 0) {
          uVar6 = *(undefined8 *)PTR_DAT_06082568;
          if (0 < *(int *)(lVar7 + 0x24)) {
            System_Array__Clear_4ed59b0(*(undefined8 *)(lVar7 + 0x18),0,*(int *)(lVar7 + 0x24),0);
            lVar5 = *(long *)(lVar7 + 0x10);
            if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            System_Array__Clear_4ed59b0(lVar5,0,*(undefined4 *)(lVar5 + 0x18),0);
            *(undefined8 *)(lVar7 + 0x20) = 0;
            *(undefined4 *)(lVar7 + 0x28) = 0xffffffff;
          }
          *(int *)(lVar7 + 0x38) = *(int *)(lVar7 + 0x38) + 1;
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

