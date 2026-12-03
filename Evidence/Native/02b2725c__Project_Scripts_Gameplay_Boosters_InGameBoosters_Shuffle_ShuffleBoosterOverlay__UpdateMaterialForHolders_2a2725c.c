/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleBoosterOverlay$$UpdateMaterialForHolders
int32_t _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__UpdateMaterialForHolders (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay_o* __this, System_Collections_Generic_IList_StandardHolder__o* holders, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleBoosterOverlay$$UpdateMaterialForHolders
   int32_t
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__UpdateMaterialForHolders
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay_o* __this,
   System_Collections_Generic_IList_StandardHolder__o* holders, const MethodInfo* method); */

undefined4
_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__UpdateMaterialForHolders_2a2725c
          (long param_1,long *param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  int iVar13;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000646e248 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a050);
    FUN_028c25b8(PTR_DAT_0607a058);
    FUN_028c25b8(PTR_DAT_06077328);
    FUN_028c25b8(PTR_DAT_06077330);
    FUN_028c25b8(PTR_DAT_0607a060);
    FUN_028c25b8(PTR_DAT_06079de8);
    bRam000000000646e248 = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  uVar6 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__EnsureRuntimeMaterial_2a26ef8
                    (param_1);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  lVar9 = *(long *)(param_1 + 0x58);
  if (lVar9 != 0) {
    *(undefined4 *)(lVar9 + 0x18) = 0;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    puVar4 = PTR_DAT_0607a058;
    puVar3 = PTR_DAT_0607a050;
    puVar2 = PTR_DAT_06077328;
    if (param_2 != (long *)0x0) {
      iVar13 = 0;
      do {
        lVar9 = *param_2;
        uVar6 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar6 != 0) {
          piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
              puVar7 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
              goto LAB_02b27364;
            }
            uVar6 = uVar6 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar6 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar3,0);
LAB_02b27364:
        iVar5 = (*(code *)*puVar7)(param_2,puVar7[1]);
        if (iVar5 <= iVar13) break;
        lVar9 = *param_2;
        uVar6 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar6 != 0) {
          piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
              puVar7 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
              goto LAB_02b273c4;
            }
            uVar6 = uVar6 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar6 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar4,0);
LAB_02b273c4:
        uVar8 = (*(code *)*puVar7)(param_2,iVar13,puVar7[1]);
        uVar6 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__TryBuildHole_2a274e8
                          (param_1,uVar8,&uStack_50);
        if ((uVar6 & 1) != 0) {
          lVar9 = *(long *)(param_1 + 0x58);
          if (lVar9 == 0) goto LAB_02b274e4;
          lVar11 = *(long *)(lVar9 + 0x10);
          lVar10 = *(long *)puVar2;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          if (lVar11 == 0) goto LAB_02b274e4;
          uVar1 = *(uint *)(lVar9 + 0x18);
          if (uVar1 < *(uint *)(lVar11 + 0x18)) {
            lVar11 = lVar11 + (long)(int)uVar1 * 0x10;
            *(uint *)(lVar9 + 0x18) = uVar1 + 1;
            *(undefined4 *)(lVar11 + 0x20) = (undefined4)uStack_50;
            *(undefined4 *)(lVar11 + 0x24) = uStack_50._4_4_;
            *(undefined4 *)(lVar11 + 0x28) = (undefined4)uStack_48;
            *(undefined4 *)(lVar11 + 0x2c) = uStack_48._4_4_;
          }
          else {
            System_Collections_Generic_List_Vector4___AddWithResize_363390c
                      (lVar9,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
          }
        }
        iVar13 = iVar13 + 1;
      } while( true );
    }
    puVar2 = PTR_DAT_06079de8;
    lVar11 = *(long *)(param_1 + 0x68);
    lVar9 = *(long *)PTR_DAT_06079de8;
    if (*(int *)(lVar9 + 0xe0) == 0) {
      FUN_028c272c();
      lVar9 = *(long *)puVar2;
    }
    if ((*(long *)(param_1 + 0x58) != 0) && (lVar11 != 0)) {
      UnityEngine_Material__SetFloat_5846a04
                ((float)*(int *)(*(long *)(param_1 + 0x58) + 0x18),lVar11,
                 **(undefined4 **)(lVar9 + 0xb8),0);
      if (*(long *)(param_1 + 0x68) != 0) {
        UnityEngine_Material__SetVectorArray_5846c14
                  (*(long *)(param_1 + 0x68),*(undefined4 *)(*(long *)(*(long *)puVar2 + 0xb8) + 4),
                   *(undefined8 *)(param_1 + 0x58),0);
        if (*(long *)(param_1 + 0x58) != 0) {
          return *(undefined4 *)(*(long *)(param_1 + 0x58) + 0x18);
        }
      }
    }
  }
LAB_02b274e4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

