/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$GetClaimableStageRewardCount
int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetClaimableStageRewardCount (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, System_Nullable_int__o score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$GetClaimableStageRewardCount
   int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetClaimableStageRewardCount
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, System_Nullable_int__o score,
   const MethodInfo* method); */

int _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetClaimableStageRewardCount_2a54e3c
              (long *param_1,ulong param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  
  if ((bRam000000000646e3d9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a48);
    bRam000000000646e3d9 = 1;
  }
  uVar6 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_UserHasATeam_2a526e4();
  if ((((uVar6 & 1) == 0) ||
      (iVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_MyContribution_2a545e0
                         (param_1), iVar3 < 1)) ||
     (uVar4 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0)), uVar4 < 2)
     ) {
    return 0;
  }
  plVar7 = (long *)param_1[4];
  if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646e3a4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a58);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646e3a4 = 1;
  }
  puVar1 = PTR_DAT_06074a58;
  if ((param_2 & 0xff) == 0) {
    iVar3 = (int)plVar7[6];
  }
  else {
    if (plVar7 == (long *)0x0) {
LAB_02b51cf4:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar3 = (int)(param_2 >> 0x20);
  }
  iVar10 = 0;
  iVar11 = 0;
  do {
    lVar8 = *plVar7;
    uVar6 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar6 != 0) {
      piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar9 + 3) * 0x10 + 0x138);
          goto LAB_02b51bec;
        }
        uVar6 = uVar6 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar6 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar1,3);
LAB_02b51bec:
    iVar2 = (*(code *)*puVar5)(plVar7,puVar5[1]);
    if (iVar2 <= iVar11) {
      return iVar10;
    }
    lVar8 = *plVar7;
    uVar6 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar6 != 0) {
      piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar9 + 0xe) * 0x10 + 0x138);
          goto LAB_02b51c50;
        }
        uVar6 = uVar6 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar6 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar1,0xe);
LAB_02b51c50:
    iVar2 = (*(code *)*puVar5)(plVar7,iVar11,puVar5[1]);
    if (iVar3 < iVar2) {
      return iVar10;
    }
    lVar8 = *plVar7;
    uVar6 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar6 != 0) {
      piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar9 + 5) * 0x10 + 0x138);
          goto LAB_02b51cb8;
        }
        uVar6 = uVar6 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar6 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar1,5);
LAB_02b51cb8:
    lVar8 = (*(code *)*puVar5)(plVar7,iVar11,puVar5[1]);
    if (lVar8 == 0) goto LAB_02b51cf4;
    iVar11 = iVar11 + 1;
    iVar10 = iVar10 + (*(byte *)(lVar8 + 0x20) ^ 1);
  } while( true );
}

