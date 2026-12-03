/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.Data$$Reset
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data__Reset (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.Data$$Reset
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data__Reset
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data__Reset_2a516a0(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar2 = PTR_DAT_0607ae20;
  puVar1 = PTR_DAT_06074a58;
  if ((bRam000000000646e3a2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ae20);
    FUN_028c25b8(PTR_DAT_06074a58);
    FUN_028c25b8(PTR_DAT_0606f898);
    bRam000000000646e3a2 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_Data_ConfiguredData_object___Reset_45c30cc
            (param_1,*(undefined8 *)puVar2);
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 0xf) * 0x10 + 0x138);
        goto LAB_02b51754;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0xf);
LAB_02b51754:
  (*(code *)*puVar3)(param_1,puVar3[1]);
  _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data__ResetTeamBasedData_2a517bc(param_1);
  _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data__ResetStageClaimedInfo_2a51884(param_1);
  param_1[0xd] = 0;
  thunk_FUN_028d9024(param_1 + 0xd,0);
  lVar4 = param_1[0xf];
  *(undefined4 *)(param_1 + 0xe) = 0;
  if (lVar4 != 0) {
    *(undefined4 *)(lVar4 + 0x18) = 0;
    *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined2 *)((long)param_1 + 0x91) = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

