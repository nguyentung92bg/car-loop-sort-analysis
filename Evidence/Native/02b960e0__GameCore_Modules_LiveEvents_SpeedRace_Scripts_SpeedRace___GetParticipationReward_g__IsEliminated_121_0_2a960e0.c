/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$<GetParticipationReward>g__IsEliminated|121_0
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace___GetParticipationReward_g__IsEliminated_121_0 (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$<GetParticipationReward>g__IsEliminated|121_0
   bool 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace___GetParticipationReward_g__IsEliminated_121_0
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace___GetParticipationReward_g__IsEliminated_121_0_2a960e0
               (long *param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int *piVar7;
  
  if ((bRam000000000646e602 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_0607c058);
    bRam000000000646e602 = 1;
  }
  lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644(param_1);
  puVar2 = PTR_DAT_06075638;
  if ((lVar4 == 0) || (*(long *)(lVar4 + 0x28) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar1 = *(int *)(*(long *)(lVar4 + 0x28) + 0x18);
  iVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RacersToBeEliminated_2a94920
                    (param_1);
  lVar4 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
        puVar5 = (undefined8 *)(lVar4 + (long)(*piVar7 + 0x10) * 0x10 + 0x138);
        goto LAB_02b96194;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0x10);
LAB_02b96194:
  iVar1 = iVar1 - iVar3;
  if (iVar3 < 1) {
    iVar1 = 0x7fffffff;
  }
  iVar3 = (*(code *)*puVar5)(param_1,puVar5[1]);
  return iVar1 <= iVar3 + -1;
}

