/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$SetStageIndex
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__SetStageIndex (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$SetStageIndex
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__SetStageIndex
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__SetStageIndex_2a97948(long *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  
  if ((bRam000000000646e5f3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074830);
    FUN_028c25b8(PTR_DAT_060743f8);
    bRam000000000646e5f3 = 1;
  }
  if ((bRam000000000646e5cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075628);
    bRam000000000646e5cb = 1;
  }
  plVar7 = (long *)param_1[4];
  uVar2 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
  puVar1 = PTR_DAT_060743f8;
  if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar4 = *plVar7;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06074830) {
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 0xd) * 0x10 + 0x138);
        goto LAB_02b97a20;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06074830,0xd);
LAB_02b97a20:
  uVar2 = (*(code *)*puVar3)(plVar7,uVar2,puVar3[1]);
  lVar4 = *plVar7;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 1) * 0x10 + 0x138);
        goto LAB_02b97a84;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar1,1);
LAB_02b97a84:
                    /* WARNING: Could not recover jumptable at 0x02b97a98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(plVar7,uVar2,puVar3[1]);
  return;
}

