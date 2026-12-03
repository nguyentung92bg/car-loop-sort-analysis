/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$GetModifiedStageScore
int32_t _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__GetModifiedStageScore (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Stage_o* stage, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$GetModifiedStageScore
   int32_t _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__GetModifiedStageScore
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this,
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Stage_o* stage, const MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__GetModifiedStageScore_2b07d00
          (undefined8 param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  int *piVar12;
  int iVar13;
  
  if ((bRam000000000646e96f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dbd0);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0607dd68);
    FUN_028c25b8(PTR_DAT_06071118);
    FUN_028c25b8(PTR_DAT_0607dd70);
    FUN_028c25b8(PTR_DAT_06071140);
    bRam000000000646e96f = 1;
  }
  puVar3 = PTR_DAT_0607dbd0;
  if (param_2 != 0) {
    uVar6 = *(undefined4 *)(param_2 + 0x10);
    lVar7 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                      (param_1,*(undefined8 *)PTR_DAT_0607dbd0);
    puVar4 = PTR_DAT_0607dd70;
    if ((lVar7 != 0) && (*(long *)(lVar7 + 0x60) != 0)) {
      iVar13 = *(int *)(*(long *)(lVar7 + 0x60) + 0x18);
      do {
        iVar13 = iVar13 + -1;
        if (iVar13 < 0) goto LAB_02c07f4c;
        lVar7 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                          (param_1,*(undefined8 *)puVar3);
        if (((lVar7 == 0) || (*(long *)(lVar7 + 0x60) == 0)) ||
           (lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                              (*(long *)(lVar7 + 0x60),iVar13,*(undefined8 *)puVar4), lVar7 == 0))
        goto LAB_02c07f6c;
        uVar8 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68
                          (*(undefined4 *)(lVar7 + 0x10),0);
      } while ((uVar8 & 1) == 0);
      lVar7 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                        (param_1,*(undefined8 *)puVar3);
      if (((lVar7 != 0) && (*(long *)(lVar7 + 0x60) != 0)) &&
         ((lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                             (*(long *)(lVar7 + 0x60),iVar13,*(undefined8 *)puVar4), lVar7 != 0 &&
          (*(long *)(lVar7 + 0x18) != 0)))) {
        iVar1 = *(int *)(*(long *)(lVar7 + 0x18) + 0x18);
        plVar9 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                   (param_1);
        puVar2 = PTR_DAT_060743f8;
        if (plVar9 != (long *)0x0) {
          lVar7 = *plVar9;
          uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar8 != 0) {
            piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_060743f8) {
                puVar10 = (undefined8 *)(lVar7 + (long)*piVar12 * 0x10 + 0x138);
                goto LAB_02c07e84;
              }
              uVar8 = uVar8 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar8 != 0);
          }
          puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_060743f8,0);
LAB_02c07e84:
                    /* try { // try from 02c07e84 to 02d07ee7 has its CatchHandler @ 02c07e84
                       catch() { ... } // from try @ 02c07e84 with catch @ 02c07e84
                       catch() { ... } // from try @ 02c07f00 with catch @ 02c07e84
                       catch() { ... } // from try @ 02c07f40 with catch @ 02c07e84
                       catch() { ... } // from try @ 02c07f78 with catch @ 02c07e84 */
          iVar5 = (*(code *)*puVar10)(plVar9,puVar10[1]);
          if (iVar1 <= iVar5) {
LAB_02c07f4c:
            *(undefined4 *)(param_2 + 0x10) = uVar6;
                    /* try { // try from 02c07f60 to 02d07f6f has its CatchHandler @ 02c07f70 */
            return uVar6;
          }
          lVar7 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                            (param_1,*(undefined8 *)puVar3);
          if (((lVar7 != 0) && (*(long *)(lVar7 + 0x60) != 0)) &&
             (lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                                (*(long *)(lVar7 + 0x60),iVar13,*(undefined8 *)puVar4), lVar7 != 0))
          {
            lVar7 = *(long *)(lVar7 + 0x18);
            plVar9 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                       (param_1);
            if (plVar9 != (long *)0x0) {
              lVar11 = *plVar9;
              uVar8 = (ulong)*(ushort *)(lVar11 + 0x12e);
              if (uVar8 != 0) {
                    /* try { // try from 02c07ee8 to 02d07eeb has its CatchHandler @ 02c07f0c */
                piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
                    puVar10 = (undefined8 *)(lVar11 + (long)*piVar12 * 0x10 + 0x138);
                    goto LAB_02c07f20;
                  }
                    /* try { // try from 02c07ef8 to 02d07eff has its CatchHandler @ 02c07f10 */
                  uVar8 = uVar8 - 1;
                  piVar12 = piVar12 + 4;
                    /* try { // try from 02c07f00 to 02d07f27 has its CatchHandler @ 02c07e84 */
                } while (uVar8 != 0);
              }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c07ee8 with catch @ 02c07f0c
                        */
              puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar2,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c07ef8 with catch @ 02c07f10
                        */
LAB_02c07f20:
                    /* try { // try from 02c07f28 to 02d07f3f has its CatchHandler @ 02c07f70 */
              uVar6 = (*(code *)*puVar10)(plVar9,puVar10[1]);
              if (lVar7 != 0) {
                    /* try { // try from 02c07f40 to 02d07f5f has its CatchHandler @ 02c07e84 */
                uVar6 = System_Collections_Generic_List_int___get_Item_358b24c
                                  (lVar7,uVar6,*(undefined8 *)PTR_DAT_06071140);
                goto LAB_02c07f4c;
              }
            }
          }
        }
      }
    }
  }
LAB_02c07f6c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

