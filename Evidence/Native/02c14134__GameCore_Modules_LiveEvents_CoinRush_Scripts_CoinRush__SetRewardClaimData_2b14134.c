/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$SetRewardClaimData
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__SetRewardClaimData (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$SetRewardClaimData
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__SetRewardClaimData
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, int32_t index, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__SetRewardClaimData_2b14134
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  if ((bRam000000000646e9f0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743d0);
    bRam000000000646e9f0 = 1;
  }
  puVar1 = PTR_DAT_0607df70;
  plVar2 = *(long **)(param_1 + 0x20);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646ea1b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df70);
    bRam000000000646ea1b = 1;
  }
  lVar4 = *plVar2;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 5) * 0x10 + 0x138);
        goto LAB_02c1420c;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)puVar1,5);
LAB_02c1420c:
  lVar4 = (*(code *)*puVar3)(plVar2,param_2,puVar3[1]);
  if (lVar4 != 0) {
    *(undefined1 *)(lVar4 + 0x20) = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

