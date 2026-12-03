/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Data$$SetRewardClaimData
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data__SetRewardClaimData (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Data_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Data$$SetRewardClaimData
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data__SetRewardClaimData
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Data_o* __this, int32_t index, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data__SetRewardClaimData_2b14180
               (long *param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_0607df70;
  if ((bRam000000000646ea1b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df70);
    bRam000000000646ea1b = 1;
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 5) * 0x10 + 0x138);
        goto LAB_02c1420c;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,5);
LAB_02c1420c:
  lVar3 = (*(code *)*puVar2)(param_1,param_2,puVar2[1]);
  if (lVar3 != 0) {
    *(undefined1 *)(lVar3 + 0x20) = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

