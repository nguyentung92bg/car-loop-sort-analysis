/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Data$$GetClaimableRewardCount
int32_t _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data__GetClaimableRewardCount (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Data_o* __this, System_Nullable_int__o score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Data$$GetClaimableRewardCount
   int32_t _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data__GetClaimableRewardCount
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Data_o* __this, System_Nullable_int__o score,
   const MethodInfo* method); */

int _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data__GetClaimableRewardCount_2b1423c
              (long *param_1,ulong param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  ulong uStack_38;
  
  uStack_38 = param_2;
  if ((bRam000000000646ea1a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df70);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    bRam000000000646ea1a = 1;
  }
  puVar1 = PTR_DAT_0607df70;
  if ((param_2 & 0xff) == 0) {
    iVar3 = (int)param_1[10];
    uVar9 = 0;
  }
  else {
    uVar2 = System_Nullable_int___get_Value_37d56b4(&uStack_38,*(undefined8 *)PTR_DAT_0606e3c0);
    if (param_1 == (long *)0x0) {
LAB_02c14464:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar6 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
          puVar5 = (undefined8 *)(lVar6 + (long)(*piVar8 + 0xd) * 0x10 + 0x138);
          goto LAB_02c14324;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0xd);
LAB_02c14324:
    iVar3 = (*(code *)*puVar5)(param_1,uVar2,puVar5[1]);
    uVar9 = (uint)uStack_38;
    param_2 = uStack_38;
  }
  lVar6 = *param_1;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
        puVar5 = (undefined8 *)(lVar6 + (long)(*piVar8 + 4) * 0x10 + 0x138);
        goto LAB_02c14394;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,4);
LAB_02c14394:
  iVar4 = (*(code *)*puVar5)(param_1,puVar5[1]);
  iVar3 = iVar3 + (uint)((uVar9 & 0xff) != 0 && iVar4 <= (int)(param_2 >> 0x20));
  if (iVar3 < 1) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    iVar10 = 0;
    do {
      lVar6 = *param_1;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
            puVar5 = (undefined8 *)(lVar6 + (long)(*piVar8 + 5) * 0x10 + 0x138);
            goto LAB_02c14418;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,5);
LAB_02c14418:
      lVar6 = (*(code *)*puVar5)(param_1,iVar10,puVar5[1]);
      if (lVar6 == 0) goto LAB_02c14464;
      iVar10 = iVar10 + 1;
      iVar4 = iVar4 + (*(byte *)(lVar6 + 0x20) ^ 1);
    } while (iVar10 != iVar3);
  }
  return iVar4;
}

