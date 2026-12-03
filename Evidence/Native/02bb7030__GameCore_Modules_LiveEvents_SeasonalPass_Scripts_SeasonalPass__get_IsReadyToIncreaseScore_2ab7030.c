/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_IsReadyToIncreaseScore
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToIncreaseScore (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_IsReadyToIncreaseScore
   bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToIncreaseScore
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

uint _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToIncreaseScore_2ab7030
               (long *param_1)

{
  uint uVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  if ((bRam000000000646e6ea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c810);
    bRam000000000646e6ea = 1;
  }
  uVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if ((uVar1 & 0xfffffffe) == 2) {
    plVar2 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                               (param_1);
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar4 = *plVar2;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_0607c810) {
          puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 2) * 0x10 + 0x138);
          goto LAB_02bb70e8;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_0607c810,2);
LAB_02bb70e8:
    uVar1 = (*(code *)*puVar3)(plVar2,puVar3[1]);
    uVar1 = uVar1 ^ 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1 & 1;
}

