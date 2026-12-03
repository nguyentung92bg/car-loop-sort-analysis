/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$SetCurrentScore
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__SetCurrentScore (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, int32_t score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$SetCurrentScore
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__SetCurrentScore
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, int32_t score, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__SetCurrentScore_2a572ec
               (long *param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  long *plVar8;
  
  puVar2 = PTR_DAT_0607b078;
  puVar1 = PTR_DAT_06072988;
  if ((bRam000000000646e3e8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b078);
    FUN_028c25b8(PTR_DAT_06072988);
    bRam000000000646e3e8 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___SetCurrentScore_45c4c4c
            (param_1,param_2,*(undefined8 *)puVar2);
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 5) * 0x10 + 0x138);
        goto LAB_02b5739c;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,5);
LAB_02b5739c:
  (*(code *)*puVar4)(param_1,param_2,10,1,puVar4[1]);
  if ((bRam000000000646e3eb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a58);
    FUN_028c25b8(PTR_DAT_060743f8);
    bRam000000000646e3eb = 1;
  }
  if ((bRam000000000646e3ae & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a48);
    bRam000000000646e3ae = 1;
  }
  plVar8 = (long *)param_1[4];
  uVar3 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
  puVar1 = PTR_DAT_060743f8;
  if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = *plVar8;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06074a58) {
        puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0xd) * 0x10 + 0x138);
        goto LAB_02b574a0;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06074a58,0xd);
LAB_02b574a0:
  uVar3 = (*(code *)*puVar4)(plVar8,uVar3,puVar4[1]);
  lVar5 = *plVar8;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
        goto LAB_02b57504;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar1,1);
LAB_02b57504:
                    /* WARNING: Could not recover jumptable at 0x02b57518. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(plVar8,uVar3,puVar4[1]);
  return;
}

