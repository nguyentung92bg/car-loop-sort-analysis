/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$SetCurrentScore
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__SetCurrentScore (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, int32_t score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$SetCurrentScore
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__SetCurrentScore
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, int32_t score, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__SetCurrentScore_2ab9108
               (long *param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *puVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  
  puVar2 = PTR_DAT_0607c950;
  puVar1 = PTR_DAT_06072988;
                    /* try { // try from 02bb911c to 02cb911f has its CatchHandler @ 02bb929c */
                    /* try { // try from 02bb9120 to 02cb91c7 has its CatchHandler @ 02bb8a70 */
  if ((bRam000000000646e704 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c950);
    FUN_028c25b8(PTR_DAT_06072988);
    bRam000000000646e704 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___SetCurrentScore_45c4c4c
            (param_1,param_2,*(undefined8 *)puVar2);
  lVar10 = *param_1;
  uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)puVar1) {
        puVar6 = (undefined8 *)(lVar10 + (long)(*piVar13 + 5) * 0x10 + 0x138);
        goto LAB_02bb91b8;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,5);
LAB_02bb91b8:
                    /* try { // try from 02bb91c8 to 02cb91cb has its CatchHandler @ 02bb92a0 */
                    /* try { // try from 02bb91cc to 02cb91cf has its CatchHandler @ 02bb9284 */
  (*(code *)*puVar6)(param_1,param_2,10,1,puVar6[1]);
                    /* try { // try from 02bb91d0 to 02cb91d3 has its CatchHandler @ 02bb9250 */
                    /* try { // try from 02bb91d4 to 02cb91d7 has its CatchHandler @ 02bb9274 */
                    /* try { // try from 02bb91d8 to 02cb91db has its CatchHandler @ 02bb9240 */
                    /* try { // try from 02bb91dc to 02cb91df has its CatchHandler @ 02bb9234 */
                    /* try { // try from 02bb91e0 to 02cb91e3 has its CatchHandler @ 02bb9270 */
  if ((bRam000000000646e706 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074780);
    FUN_028c25b8(PTR_DAT_0607c810);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06072988);
    bRam000000000646e706 = 1;
  }
  plVar7 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                             (param_1);
  puVar2 = PTR_DAT_060743f8;
  puVar1 = PTR_DAT_06072988;
  if (plVar7 != (long *)0x0) {
    lVar10 = *plVar7;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar6 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_02bb92a8;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_060743f8,0);
LAB_02bb92a8:
    iVar3 = (*(code *)*puVar6)(plVar7,puVar6[1]);
    plVar7 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                               (param_1);
    plVar8 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                               (param_1);
    lVar10 = *param_1;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar1) {
          puVar6 = (undefined8 *)(lVar10 + (long)(*piVar13 + 1) * 0x10 + 0x138);
          goto LAB_02bb9320;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
LAB_02bb9320:
    uVar4 = (*(code *)*puVar6)(param_1,puVar6[1]);
    if (plVar8 != (long *)0x0) {
      lVar10 = *plVar8;
      uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_0607c810) {
            puVar6 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0xd) * 0x10 + 0x138);
            goto LAB_02bb938c;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_0607c810,0xd);
LAB_02bb938c:
      uVar4 = (*(code *)*puVar6)(plVar8,uVar4,puVar6[1]);
      if (plVar7 != (long *)0x0) {
        lVar11 = *plVar7;
        lVar10 = *(long *)puVar2;
        uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == lVar10) {
              puVar6 = (undefined8 *)(lVar11 + (long)(*piVar13 + 1) * 0x10 + 0x138);
              goto LAB_02bb93f4;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(plVar7,lVar10,1);
LAB_02bb93f4:
        (*(code *)*puVar6)(plVar7,uVar4,puVar6[1]);
        plVar7 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                   (param_1);
        puVar1 = PTR_DAT_06074780;
        while (plVar7 != (long *)0x0) {
          lVar11 = *plVar7;
          lVar10 = *(long *)puVar2;
          uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar12 != 0) {
            piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == lVar10) {
                puVar6 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
                goto LAB_02bb9468;
              }
              uVar12 = uVar12 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar12 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(plVar7,lVar10,0);
LAB_02bb9468:
          iVar3 = iVar3 + 1;
          iVar5 = (*(code *)*puVar6)(plVar7,puVar6[1]);
          if (iVar5 < iVar3) {
            return;
          }
          lVar10 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                             (param_1,*(undefined8 *)puVar1);
          if (lVar10 == 0) break;
          uVar9 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount_2ab5574
                            ();
          if (iVar3 <= (int)uVar9) {
            _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__LogStageReached_2ab9798
                      (uVar9,iVar3);
          }
          plVar7 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                     (param_1);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

