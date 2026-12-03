/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_IsReadyToIncreaseScore
bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsReadyToIncreaseScore (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_IsReadyToIncreaseScore
   bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsReadyToIncreaseScore
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsReadyToIncreaseScore_2b120a8
               (long *param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  int *piVar7;
  
  if ((bRam000000000646e9d6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df70);
    bRam000000000646e9d6 = 1;
  }
  uVar3 = _GameCore_Modules_LiveEvents_Scripts_BaseEvent__get_IsReadyToIncreaseScore_2ae5474
                    (param_1,0);
  if ((uVar3 & 1) != 0) {
    iVar1 = (**(code **)(*param_1 + 0x2e8))(param_1,*(undefined8 *)(*param_1 + 0x2f0));
    if (0 < iVar1) {
      iVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
      if (iVar1 == 2) {
        plVar4 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                   (param_1);
        if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar6 = *plVar4;
        uVar3 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar3 != 0) {
          piVar7 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0607df70) {
              puVar5 = (undefined8 *)(lVar6 + (long)(*piVar7 + 2) * 0x10 + 0x138);
              goto LAB_02c12180;
            }
            uVar3 = uVar3 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar3 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0607df70,2);
LAB_02c12180:
        uVar3 = (*(code *)*puVar5)(plVar4,puVar5[1]);
        if ((uVar3 & 1) == 0) {
          uVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsInLastChanceState_2b121b8
                            (param_1);
          uVar2 = uVar2 ^ 1;
          goto LAB_02c12194;
        }
      }
    }
  }
  uVar2 = 0;
LAB_02c12194:
  return uVar2 & 1;
}

