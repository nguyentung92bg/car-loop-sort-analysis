/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$GetClaimableRewardCount
int32_t _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__GetClaimableRewardCount (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, System_Nullable_int__o score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$GetClaimableRewardCount
   int32_t _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__GetClaimableRewardCount
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, System_Nullable_int__o
   score, const MethodInfo* method); */

int _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__GetClaimableRewardCount_2a79c74
              (long *param_1,ulong param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  int iVar13;
  undefined8 uStack_38;
  
                    /* try { // try from 02b79c84 to 02c79c8f has its CatchHandler @ 02b79ca4 */
  if ((bRam000000000646e522 & 1) == 0) {
                    /* try { // try from 02b79c94 to 02c79c97 has its CatchHandler @ 02b79cfc */
                    /* try { // try from 02b79c98 to 02c79c9b has its CatchHandler @ 02b79ce8 */
    FUN_028c25b8(PTR_DAT_06073f18);
                    /* try { // try from 02b79c9c to 02c79c9f has its CatchHandler @ 02b79cdc */
                    /* try { // try from 02b79ca0 to 02c79ca3 has its CatchHandler @ 02b79ccc */
    bRam000000000646e522 = 1;
  }
                    /* catch() { ... } // from try @ 02b79c84 with catch @ 02b79ca4
                       try { // try from 02b79ca4 to 02c79d1b has its CatchHandler @ 02b79728 */
                    /* catch() { ... } // from try @ 02b79c6c with catch @ 02b79ca8 */
                    /* catch() { ... } // from try @ 02b799fc with catch @ 02b79cac */
                    /* catch() { ... } // from try @ 02b798cc with catch @ 02b79cb0 */
  uVar6 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
                    /* catch() { ... } // from try @ 02b797f4 with catch @ 02b79cb4 */
                    /* catch() { ... } // from try @ 02b79a20 with catch @ 02b79cb8 */
  if (uVar6 < 2) {
                    /* catch() { ... } // from try @ 02b79894 with catch @ 02b79cd4 */
                    /* catch() { ... } // from try @ 02b79874 with catch @ 02b79cd8 */
                    /* catch() { ... } // from try @ 02b79c9c with catch @ 02b79cdc */
                    /* catch() { ... } // from try @ 02b79860 with catch @ 02b79ce0 */
    return 0;
  }
                    /* catch() { ... } // from try @ 02b79a00 with catch @ 02b79cbc */
  plVar8 = (long *)param_1[4];
                    /* catch() { ... } // from try @ 02b799d4 with catch @ 02b79cc0 */
  if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02b79858 with catch @ 02b79ce4 */
    FUN_028c284c();
  }
                    /* catch() { ... } // from try @ 02b7998c with catch @ 02b79cc4 */
                    /* catch() { ... } // from try @ 02b79984 with catch @ 02b79cc8 */
                    /* catch() { ... } // from try @ 02b79ca0 with catch @ 02b79ccc */
                    /* catch() { ... } // from try @ 02b799b4 with catch @ 02b79cd0 */
  uStack_38 = param_2;
  if ((bRam000000000646e504 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    bRam000000000646e504 = 1;
  }
  puVar1 = PTR_DAT_0606e3c0;
  if ((param_2 & 0xff) == 0) {
    System_Nullable_int____ctor_37d569c(&uStack_38,(int)plVar8[6],*(undefined8 *)PTR_DAT_0606d978);
  }
  uVar3 = System_Nullable_int___get_Value_37d56b4(&uStack_38,*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_06074910;
  if (plVar8 == (long *)0x0) {
LAB_02b7966c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar9 = *plVar8;
  uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06074910) {
        puVar7 = (undefined8 *)(lVar9 + (long)(*piVar12 + 0xd) * 0x10 + 0x138);
        goto LAB_02b79534;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06074910,0xd);
LAB_02b79534:
  iVar4 = (*(code *)*puVar7)(plVar8,uVar3,puVar7[1]);
  uVar2 = uStack_38;
  lVar10 = *plVar8;
  iVar13 = uStack_38._4_4_;
  lVar9 = *(long *)puVar1;
  uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == lVar9) {
        puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 4) * 0x10 + 0x138);
        goto LAB_02b7959c;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar8,lVar9,4);
LAB_02b7959c:
  iVar5 = (*(code *)*puVar7)(plVar8,puVar7[1]);
  iVar4 = iVar4 + (uint)((uVar2 & 0xff) != 0 && iVar5 <= iVar13);
  if (iVar4 < 1) {
    iVar13 = 0;
  }
  else {
    iVar13 = 0;
    iVar5 = 0;
    do {
      lVar10 = *plVar8;
      lVar9 = *(long *)puVar1;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar9) {
            puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 5) * 0x10 + 0x138);
            goto LAB_02b79620;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar8,lVar9,5);
LAB_02b79620:
      lVar9 = (*(code *)*puVar7)(plVar8,iVar5,puVar7[1]);
      if (lVar9 == 0) goto LAB_02b7966c;
      iVar5 = iVar5 + 1;
      iVar13 = iVar13 + (*(byte *)(lVar9 + 0x20) ^ 1);
    } while (iVar5 != iVar4);
  }
  return iVar13;
}

