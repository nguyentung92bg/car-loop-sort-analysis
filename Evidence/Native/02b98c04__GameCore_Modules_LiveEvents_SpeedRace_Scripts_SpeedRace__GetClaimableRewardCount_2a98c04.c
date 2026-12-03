/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$GetClaimableRewardCount
int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetClaimableRewardCount (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, System_Nullable_int__o score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$GetClaimableRewardCount
   int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetClaimableRewardCount
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, System_Nullable_int__o
   score, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetClaimableRewardCount_2a98c04
               (long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  undefined1 uVar10;
  long *plVar11;
  
  if ((bRam000000000646e5f9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075628);
    bRam000000000646e5f9 = 1;
  }
  puVar2 = PTR_DAT_06072460;
  lVar6 = *(long *)(param_1 + 0x20);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646e5c2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_06074830);
    FUN_028c25b8(PTR_DAT_060755f8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e5c2 = 1;
  }
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    plVar4 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                               (**(long **)(*(long *)puVar2 + 0xb8),*(undefined8 *)PTR_DAT_060755f8)
    ;
    puVar2 = PTR_DAT_06075638;
    if (plVar4 != (long *)0x0) {
      lVar7 = *plVar4;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06075638) {
            puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0x17) * 0x10 + 0x138);
            goto LAB_02b93f98;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_06075638,0x17);
LAB_02b93f98:
      iVar3 = (*(code *)*puVar5)(plVar4,puVar5[1]);
      if (iVar3 == 3) {
        if ((bRam000000000646e5cb & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06075628);
          bRam000000000646e5cb = 1;
        }
        plVar11 = (long *)plVar4[4];
        if (plVar11 == (long *)0x0) goto LAB_02b940e8;
        lVar7 = *plVar11;
        uVar1 = *(undefined4 *)(lVar6 + 0x58);
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06074830) {
              puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 8) * 0x10 + 0x138);
              goto LAB_02b94030;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_06074830,8);
LAB_02b94030:
        uVar8 = (*(code *)*puVar5)(plVar11,uVar1,0,puVar5[1]);
        if ((uVar8 & 1) != 0) {
          lVar6 = *plVar4;
          uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
                puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0x23) * 0x10 + 0x138);
                goto LAB_02b940ac;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar2,0x23);
LAB_02b940ac:
          lVar6 = (*(code *)*puVar5)(plVar4,0,puVar5[1]);
          lVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetParticipationReward_2a94128
                            (plVar4,1);
          uVar10 = 1;
          if (lVar6 != 0) {
            uVar10 = 2;
          }
          if (lVar7 == 0) {
            return lVar6 != 0;
          }
          return (bool)uVar10;
        }
      }
    }
    return false;
  }
LAB_02b940e8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

