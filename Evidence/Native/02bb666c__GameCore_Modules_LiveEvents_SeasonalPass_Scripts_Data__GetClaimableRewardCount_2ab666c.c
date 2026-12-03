/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Data$$GetClaimableRewardCount
int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data__GetClaimableRewardCount (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data_o* __this, System_Nullable_int__o score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Data$$GetClaimableRewardCount
   int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data__GetClaimableRewardCount
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data_o* __this, System_Nullable_int__o score,
   const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data__GetClaimableRewardCount_2ab666c
                (long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long lStack_58;
  long lStack_50;
  ulong uStack_48;
  long *plStack_40;
  undefined8 uStack_38;
  
  uStack_38 = param_2;
  if ((bRam000000000646e6e3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074718);
    FUN_028c25b8(PTR_DAT_0607c8a0);
    FUN_028c25b8(PTR_DAT_0607c810);
                    /* try { // try from 02bb66bc to 02cb66bf has its CatchHandler @ 02bb6d88 */
    FUN_028c25b8(PTR_DAT_06072988);
                    /* try { // try from 02bb66c0 to 02cb66c3 has its CatchHandler @ 02bb6d10 */
                    /* try { // try from 02bb66c8 to 02cb66cf has its CatchHandler @ 02bb6d0c */
    FUN_028c25b8(PTR_DAT_0607c860);
    FUN_028c25b8(PTR_DAT_06074708);
                    /* try { // try from 02bb66e0 to 02cb66f7 has its CatchHandler @ 02bb6d60 */
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
                    /* try { // try from 02bb66f8 to 02cb66fb has its CatchHandler @ 02bb6d08 */
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e6e3 = 1;
  }
  lStack_58 = 0;
  lStack_50 = 0;
  uStack_48 = 0;
  plStack_40 = param_1;
                    /* try { // try from 02bb6718 to 02cb671f has its CatchHandler @ 02bb6d5c */
  thunk_FUN_028d9024(&plStack_40,param_1);
  puVar1 = PTR_DAT_0607c810;
  uStack_48 = uStack_48 & 0xffffffff00000000;
                    /* try { // try from 02bb6724 to 02cb672b has its CatchHandler @ 02bb6d58 */
  if ((char)uStack_38 == '\0') {
    iVar4 = (int)param_1[10];
  }
  else {
                    /* try { // try from 02bb6730 to 02cb6737 has its CatchHandler @ 02bb6d00 */
                    /* try { // try from 02bb673c to 02cb6743 has its CatchHandler @ 02bb6d54 */
    uVar3 = System_Nullable_int___get_Value_37d56b4(&uStack_38,*(undefined8 *)PTR_DAT_0606e3c0);
    lVar9 = *param_1;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
                    /* try { // try from 02bb6798 to 02cb679b has its CatchHandler @ 02bb6cfc */
          puVar7 = (undefined8 *)(lVar9 + (long)(*piVar11 + 0xd) * 0x10 + 0x138);
          goto LAB_02bb67a0;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
                    /* try { // try from 02bb677c to 02cb6797 has its CatchHandler @ 02bb6d4c */
    puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0xd);
LAB_02bb67a0:
    iVar4 = (*(code *)*puVar7)(param_1,uVar3,puVar7[1]);
  }
                    /* try { // try from 02bb67b4 to 02cb67b7 has its CatchHandler @ 02bb6cb0 */
  puVar2 = PTR_DAT_0607c8a0;
  puVar1 = PTR_DAT_0607c860;
                    /* try { // try from 02bb67b8 to 02cb67db has its CatchHandler @ 02bb6d78 */
  if (0 < iVar4) {
    iVar6 = 0;
    do {
                    /* try { // try from 02bb67dc to 02cb67df has its CatchHandler @ 02bb6cf8 */
      if ((param_1[8] == 0) || (lVar9 = *(long *)(param_1[8] + 0x50), lVar9 == 0))
      goto LAB_02bb69bc;
                    /* try { // try from 02bb67e8 to 02cb67f3 has its CatchHandler @ 02bb6cf0 */
      lStack_50 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar9,iVar6,*(undefined8 *)puVar1);
      thunk_FUN_028d9024(&lStack_50,lStack_50);
      if (lStack_50 == 0) goto LAB_02bb69bc;
                    /* try { // try from 02bb6804 to 02cb6807 has its CatchHandler @ 02bb6d88 */
      iVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Stage__get_StageType_2ab69c0();
                    /* try { // try from 02bb6808 to 02cb680b has its CatchHandler @ 02bb6cc0 */
      if (iVar5 == 1) break;
      if (param_1[0xe] == 0) goto LAB_02bb69bc;
                    /* try { // try from 02bb6820 to 02cb682b has its CatchHandler @ 02bb6cbc */
      uVar10 = System_Collections_Generic_Dictionary_int__object___TryGetValue_46cb764
                         (param_1[0xe],iVar6,&lStack_58,*(undefined8 *)puVar2);
      if ((uVar10 & 1) == 0) {
        _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___GetClaimableRewardCount_g__AddFreePack_42_0_2ab6a68
                  (uVar10,&uStack_48,&lStack_50);
LAB_02bb6868:
                    /* try { // try from 02bb686c to 02cb6893 has its CatchHandler @ 02bb6d88 */
        _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___GetClaimableRewardCount_g__AddPremiumPack_42_1_2ab6b28
                  (param_1,&uStack_48,&lStack_50);
      }
      else {
                    /* try { // try from 02bb6834 to 02cb683b has its CatchHandler @ 02bb6cb4 */
                    /* try { // try from 02bb684c to 02cb6857 has its CatchHandler @ 02bb6cec */
        if ((lStack_58 == 0) ||
           ((*(char *)(lStack_58 + 0x10) == '\0' &&
            (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___GetClaimableRewardCount_g__AddFreePack_42_0_2ab6a68
                       (uVar10,&uStack_48,&lStack_50), lStack_58 == 0)))) goto LAB_02bb69bc;
        if (*(char *)(lStack_58 + 0x11) == '\0') goto LAB_02bb6868;
      }
      iVar6 = iVar6 + 1;
    } while (iVar4 != iVar6);
  }
                    /* try { // try from 02bb68ac to 02cb68cb has its CatchHandler @ 02bb6cdc */
  if ((**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) ||
     (plVar8 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                                 (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),
                                  *(undefined8 *)PTR_DAT_06074708), puVar1 = PTR_DAT_06072988,
     plVar8 == (long *)0x0)) {
LAB_02bb69bc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar9 = *plVar8;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
                    /* try { // try from 02bb68d8 to 02cb68df has its CatchHandler @ 02bb6ca8 */
      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06072988) {
        puVar7 = (undefined8 *)(lVar9 + (long)(*piVar11 + 2) * 0x10 + 0x138);
        goto LAB_02bb690c;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
                    /* try { // try from 02bb68f4 to 02cb68f7 has its CatchHandler @ 02bb6cac */
  puVar7 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06072988,2);
                    /* try { // try from 02bb68f8 to 02cb690f has its CatchHandler @ 02bb6ce8 */
LAB_02bb690c:
                    /* try { // try from 02bb6914 to 02cb691f has its CatchHandler @ 02bb6ce4 */
  iVar4 = (*(code *)*puVar7)(plVar8,puVar7[1]);
  lVar9 = *plVar8;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
                    /* try { // try from 02bb6934 to 02cb69e7 has its CatchHandler @ 02bb6d6c */
      if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
        puVar7 = (undefined8 *)(lVar9 + (long)(*piVar11 + 1) * 0x10 + 0x138);
        goto LAB_02bb696c;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar1,1);
LAB_02bb696c:
  iVar6 = (*(code *)*puVar7)(plVar8,puVar7[1]);
  if ((iVar4 == iVar6) &&
     ((uVar10 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToShowBankRewardsPanelForActiveState_2ab6bf4
                          (plVar8), (uVar10 & 1) != 0 ||
      (uVar10 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToShowBankRewardsPanelForCompletedState_2ab6c74
                          (plVar8), (uVar10 & 1) != 0)))) {
    uStack_48 = (ulong)((int)uStack_48 + 1);
  }
  return uStack_48 & 0xffffffff;
}

