/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.Data$$GetLastReachedCheckPointStageIndex
int32_t _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__GetLastReachedCheckPointStageIndex (_GameCore_Modules_LiveEvents_StreakPath_Scripts_Data_o* __this, System_Nullable_int__o targetStage, System_Nullable_int__o targetScore, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.Data$$GetLastReachedCheckPointStageIndex
   int32_t _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__GetLastReachedCheckPointStageIndex
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_Data_o* __this, System_Nullable_int__o
   targetStage, System_Nullable_int__o targetScore, const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__GetLastReachedCheckPointStageIndex_2a79798
                (long *param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  uint uVar10;
  
  if ((bRam000000000646e506 & 1) == 0) {
                    /* try { // try from 02b797bc to 02c797c3 has its CatchHandler @ 02b79cf8 */
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_060743f8);
                    /* try { // try from 02b797d8 to 02c797db has its CatchHandler @ 02b79cf4 */
    FUN_028c25b8(PTR_DAT_0607ba00);
    FUN_028c25b8(PTR_DAT_06073898);
                    /* try { // try from 02b797f4 to 02c797ff has its CatchHandler @ 02b79cb4 */
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646e506 = 1;
  }
  if ((param_2 & 0xff) == 0) {
    if (param_1 == (long *)0x0) goto LAB_02b79a24;
    lVar7 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
                    /* try { // try from 02b79824 to 02c79843 has its CatchHandler @ 02b79cf0 */
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060743f8) {
                    /* try { // try from 02b79860 to 02c7986b has its CatchHandler @ 02b79ce0 */
          puVar5 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_02b79868;
        }
        uVar8 = uVar8 - 1;
                    /* try { // try from 02b79844 to 02c7984f has its CatchHandler @ 02b79cec */
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_060743f8,0);
                    /* try { // try from 02b79858 to 02c7985f has its CatchHandler @ 02b79ce4 */
LAB_02b79868:
    param_2 = (*(code *)*puVar5)(param_1,puVar5[1]);
                    /* try { // try from 02b79874 to 02c7987b has its CatchHandler @ 02b79cd8 */
    param_2 = param_2 & 0xffffffff;
  }
  else {
    param_2 = param_2 >> 0x20;
  }
  uVar10 = (uint)param_2;
  uVar1 = uVar10;
  if ((param_3 & 0xff) != 0) {
    uVar1 = 0;
  }
  if ((param_3 & 0xff) == 0) {
    if (param_1 == (long *)0x0) goto LAB_02b79a24;
                    /* try { // try from 02b79894 to 02c798bf has its CatchHandler @ 02b79cd4 */
    lVar7 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 4) * 0x10 + 0x138);
          goto LAB_02b798ec;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
                    /* try { // try from 02b798cc to 02c798d7 has its CatchHandler @ 02b79cb0 */
    puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_060743f8,4);
LAB_02b798ec:
    iVar3 = (*(code *)*puVar5)(param_1,puVar5[1]);
    param_2 = (ulong)uVar1;
    plVar2 = (long *)PTR_DAT_06074910;
    puVar5 = (undefined8 *)PTR_DAT_0607ba00;
    uVar10 = uVar1;
  }
  else {
    iVar3 = (int)(param_3 >> 0x20);
    plVar2 = (long *)PTR_DAT_06074910;
    puVar5 = (undefined8 *)PTR_DAT_0607ba00;
  }
  PTR_DAT_06074910 = (undefined *)plVar2;
  PTR_DAT_0607ba00 = (undefined *)puVar5;
  if (-1 < (int)uVar10) {
    if (param_1 == (long *)0x0) {
LAB_02b79a24:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    do {
      lVar7 = *param_1;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *plVar2) {
            puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
            goto LAB_02b79964;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(param_1,*plVar2,0);
LAB_02b79964:
      lVar7 = (*(code *)*puVar6)(param_1,puVar6[1]);
                    /* try { // try from 02b79984 to 02c7998b has its CatchHandler @ 02b79cc8 */
      if (((lVar7 == 0) || (*(long *)(lVar7 + 0x50) == 0)) ||
         (lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                            (*(long *)(lVar7 + 0x50),param_2,*puVar5), lVar7 == 0))
      goto LAB_02b79a24;
                    /* try { // try from 02b7998c to 02c799a7 has its CatchHandler @ 02b79cc4 */
      if (*(char *)(lVar7 + 0x10) != '\0') {
        lVar7 = *param_1;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
                    /* try { // try from 02b799b4 to 02c799d3 has its CatchHandler @ 02b79cd0 */
            if (*(long *)(piVar9 + -2) == *plVar2) {
                    /* try { // try from 02b799d4 to 02c799e3 has its CatchHandler @ 02b79cc0 */
              puVar6 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0xe) * 0x10 + 0x138);
              goto LAB_02b799e4;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(param_1,*plVar2,0xe);
LAB_02b799e4:
        iVar4 = (*(code *)*puVar6)(param_1,param_2,puVar6[1]);
        if (iVar4 <= iVar3) {
          return param_2;
        }
      }
      iVar4 = (int)param_2;
                    /* try { // try from 02b799fc to 02c799ff has its CatchHandler @ 02b79cac */
                    /* try { // try from 02b79a00 to 02c79a1b has its CatchHandler @ 02b79cbc */
      param_2 = (ulong)(iVar4 - 1);
    } while (0 < iVar4);
  }
                    /* try { // try from 02b79a20 to 02c79a2b has its CatchHandler @ 02b79cb8 */
  return 0xffffffff;
}

