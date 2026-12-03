/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$ApplyReward
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__ApplyReward (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$ApplyReward
   void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__ApplyReward
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__ApplyReward_2a6a1c4(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong uVar5;
  int *piVar6;
  undefined8 *puVar7;
  
  puVar1 = PTR_DAT_0607b5c0;
  if ((bRam000000000646e48d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b5c0);
    FUN_028c25b8(PTR_DAT_0607b600);
    bRam000000000646e48d = 1;
  }
  lVar2 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
  if (lVar2 != 0) {
    plVar3 = *(long **)(lVar2 + 0x58);
    if (plVar3 == (long *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400));
    }
    if (param_1 != 0) {
      puVar7 = (undefined8 *)(param_1 + 0x38);
      *puVar7 = uVar4;
      thunk_FUN_028d9024(puVar7);
      plVar3 = (long *)*puVar7;
      if (plVar3 == (long *)0x0) {
        return;
      }
      lVar2 = *plVar3;
      uVar5 = (ulong)*(ushort *)(lVar2 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_0607b600) {
            puVar7 = (undefined8 *)(lVar2 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_02b6a2b0;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_0607b600,0);
LAB_02b6a2b0:
                    /* WARNING: Could not recover jumptable at 0x02b6a2c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar7)(plVar3,puVar7[1]);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

