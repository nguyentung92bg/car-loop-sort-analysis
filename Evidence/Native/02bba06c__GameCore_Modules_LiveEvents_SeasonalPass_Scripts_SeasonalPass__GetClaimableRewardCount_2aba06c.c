/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$GetClaimableRewardCount
int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetClaimableRewardCount (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, System_Nullable_int__o score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$GetClaimableRewardCount
   int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetClaimableRewardCount
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, System_Nullable_int__o
   score, const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetClaimableRewardCount_2aba06c
                (long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long lStack_58;
  long lStack_50;
  ulong uStack_48;
  long *plStack_40;
  undefined8 auStack_38 [2];
  
  if ((bRam000000000646e70c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074720);
    bRam000000000646e70c = 1;
  }
  uVar7 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (uVar7 < 2) {
    return 0;
  }
  plVar9 = (long *)param_1[4];
  if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  auStack_38[0] = param_2;
  if ((bRam000000000646e6e3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074718);
    FUN_028c25b8(PTR_DAT_0607c8a0);
    FUN_028c25b8(PTR_DAT_0607c810);
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_0607c860);
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e6e3 = 1;
  }
  lStack_58 = 0;
  lStack_50 = 0;
  uStack_48 = 0;
  plStack_40 = plVar9;
  thunk_FUN_028d9024(&plStack_40,plVar9);
  puVar1 = PTR_DAT_0607c810;
  uStack_48 = uStack_48 & 0xffffffff00000000;
  if ((char)auStack_38[0] == '\0') {
    iVar4 = (int)plVar9[10];
  }
  else {
    uVar3 = System_Nullable_int___get_Value_37d56b4(auStack_38,*(undefined8 *)PTR_DAT_0606e3c0);
    lVar10 = *plVar9;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
          puVar8 = (undefined8 *)(lVar10 + (long)(*piVar12 + 0xd) * 0x10 + 0x138);
          goto LAB_02bb67a0;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar1,0xd);
LAB_02bb67a0:
    iVar4 = (*(code *)*puVar8)(plVar9,uVar3,puVar8[1]);
  }
  puVar2 = PTR_DAT_0607c8a0;
  puVar1 = PTR_DAT_0607c860;
  if (0 < iVar4) {
    iVar6 = 0;
    do {
      if ((plVar9[8] == 0) || (lVar10 = *(long *)(plVar9[8] + 0x50), lVar10 == 0))
      goto LAB_02bb69bc;
      lStack_50 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar10,iVar6,*(undefined8 *)puVar1);
      thunk_FUN_028d9024(&lStack_50,lStack_50);
      if (lStack_50 == 0) goto LAB_02bb69bc;
      iVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Stage__get_StageType_2ab69c0();
      if (iVar5 == 1) break;
      if (plVar9[0xe] == 0) goto LAB_02bb69bc;
      uVar11 = System_Collections_Generic_Dictionary_int__object___TryGetValue_46cb764
                         (plVar9[0xe],iVar6,&lStack_58,*(undefined8 *)puVar2);
      if ((uVar11 & 1) == 0) {
        _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___GetClaimableRewardCount_g__AddFreePack_42_0_2ab6a68
                  (uVar11,&uStack_48,&lStack_50);
LAB_02bb6868:
        _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___GetClaimableRewardCount_g__AddPremiumPack_42_1_2ab6b28
                  (plVar9,&uStack_48,&lStack_50);
      }
      else {
        if ((lStack_58 == 0) ||
           ((*(char *)(lStack_58 + 0x10) == '\0' &&
            (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___GetClaimableRewardCount_g__AddFreePack_42_0_2ab6a68
                       (uVar11,&uStack_48,&lStack_50), lStack_58 == 0)))) goto LAB_02bb69bc;
        if (*(char *)(lStack_58 + 0x11) == '\0') goto LAB_02bb6868;
      }
      iVar6 = iVar6 + 1;
    } while (iVar4 != iVar6);
  }
  if ((**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) ||
     (plVar9 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                                 (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),
                                  *(undefined8 *)PTR_DAT_06074708), puVar1 = PTR_DAT_06072988,
     plVar9 == (long *)0x0)) {
LAB_02bb69bc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar10 = *plVar9;
  uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06072988) {
        puVar8 = (undefined8 *)(lVar10 + (long)(*piVar12 + 2) * 0x10 + 0x138);
        goto LAB_02bb690c;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06072988,2);
LAB_02bb690c:
  iVar4 = (*(code *)*puVar8)(plVar9,puVar8[1]);
  lVar10 = *plVar9;
  uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
        puVar8 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
        goto LAB_02bb696c;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar1,1);
LAB_02bb696c:
  iVar6 = (*(code *)*puVar8)(plVar9,puVar8[1]);
  if ((iVar4 == iVar6) &&
     ((uVar11 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToShowBankRewardsPanelForActiveState_2ab6bf4
                          (plVar9), (uVar11 & 1) != 0 ||
      (uVar11 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToShowBankRewardsPanelForCompletedState_2ab6c74
                          (plVar9), (uVar11 & 1) != 0)))) {
    uStack_48 = (ulong)((int)uStack_48 + 1);
  }
  return uStack_48 & 0xffffffff;
}

