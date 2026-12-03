/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$SetCurrentScore
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__SetCurrentScore (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, int32_t score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$SetCurrentScore
   void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__SetCurrentScore
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, int32_t score, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__SetCurrentScore_2a6af04
               (long *param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 uStack_38;
  
  puVar4 = PTR_DAT_0607b640;
  puVar3 = PTR_DAT_06072988;
  if ((bRam000000000646e49c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b640);
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646e49c = 1;
  }
  puVar2 = PTR_DAT_0606d978;
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___SetCurrentScore_45c4c4c
            (param_1,param_2,*(undefined8 *)puVar4);
  lVar7 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar3) {
        puVar6 = (undefined8 *)(lVar7 + (long)(*piVar9 + 5) * 0x10 + 0x138);
        goto LAB_02b6afcc;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,5);
LAB_02b6afcc:
  (*(code *)*puVar6)(param_1,param_2,10,1,puVar6[1]);
  uStack_38 = 0;
  System_Nullable_int____ctor_37d569c(&uStack_38,param_2,*(undefined8 *)puVar2);
  (**(code **)(*param_1 + 0x528))(param_1,uStack_38,*(undefined8 *)(*param_1 + 0x530));
  iVar5 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                    (param_1);
  if (param_2 <= iVar5) {
    iVar5 = param_2;
  }
  iVar1 = 0;
  if (-1 < param_2) {
    iVar1 = iVar5;
  }
  if ((bRam000000000646e492 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b618);
    bRam000000000646e492 = 1;
  }
  lVar7 = param_1[4];
  if ((lVar7 != 0) && (*(long *)(lVar7 + 0x50) != 0)) {
    *(int *)(*(long *)(lVar7 + 0x50) + 0x10) = iVar1;
    if (*(long *)(lVar7 + 0x50) != 0) {
      *(int *)(*(long *)(lVar7 + 0x50) + 0x14) = iVar1;
      if (*(long *)(lVar7 + 0x50) != 0) {
        *(undefined4 *)(*(long *)(lVar7 + 0x50) + 0x18) = 0;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

