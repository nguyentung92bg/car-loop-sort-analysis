/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.Data$$SetRewardClaimData
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__SetRewardClaimData (_GameCore_Modules_LiveEvents_StreakPath_Scripts_Data_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.Data$$SetRewardClaimData
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__SetRewardClaimData
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_Data_o* __this, int32_t index, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__SetRewardClaimData_2a79670
               (long *param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_06074910;
  if ((bRam000000000646e505 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074910);
    bRam000000000646e505 = 1;
  }
  lVar4 = *param_1;
  lVar3 = *(long *)puVar1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == lVar3) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 5) * 0x10 + 0x138);
        goto LAB_02b796fc;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar3,5);
LAB_02b796fc:
  lVar3 = (*(code *)*puVar2)(param_1,param_2,puVar2[1]);
  if (lVar3 != 0) {
    *(undefined1 *)(lVar3 + 0x20) = 1;
    lVar4 = *param_1;
    lVar3 = *(long *)puVar1;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
                    /* try { // try from 02b79728 to 02c797bb has its CatchHandler @ 02b79728
                       catch() { ... } // from try @ 02b79728 with catch @ 02b79728
                       catch() { ... } // from try @ 02b79ba4 with catch @ 02b79728
                       catch() { ... } // from try @ 02b79ca4 with catch @ 02b79728
                       catch() { ... } // from try @ 02b79d34 with catch @ 02b79728
                       catch() { ... } // from try @ 02b79e18 with catch @ 02b79728 */
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == lVar3) {
          puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 5) * 0x10 + 0x138);
          goto LAB_02b79768;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar3,5);
LAB_02b79768:
    lVar3 = (*(code *)*puVar2)(param_1,param_2,puVar2[1]);
    if (lVar3 != 0) {
      *(undefined1 *)(lVar3 + 0x21) = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

