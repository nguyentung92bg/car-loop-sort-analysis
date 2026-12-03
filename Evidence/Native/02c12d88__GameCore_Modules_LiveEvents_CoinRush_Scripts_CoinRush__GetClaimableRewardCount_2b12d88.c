/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$GetClaimableRewardCount
int32_t _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetClaimableRewardCount (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, System_Nullable_int__o score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$GetClaimableRewardCount
   int32_t _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetClaimableRewardCount
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, System_Nullable_int__o score,
   const MethodInfo* method); */

int _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetClaimableRewardCount_2b12d88
              (long *param_1,ulong param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  int iVar11;
  ulong auStack_38 [2];
  
  if ((bRam000000000646e9f1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743d0);
    bRam000000000646e9f1 = 1;
  }
  uVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (uVar2 < 2) {
    return 0;
  }
                    /* try { // try from 02c12dd0 to 02d12f63 has its CatchHandler @ 02c12dd0
                       catch() { ... } // from try @ 02c12dd0 with catch @ 02c12dd0
                       catch() { ... } // from try @ 02c12ff8 with catch @ 02c12dd0
                       catch() { ... } // from try @ 02c13088 with catch @ 02c12dd0
                       catch() { ... } // from try @ 02c13090 with catch @ 02c12dd0
                       catch() { ... } // from try @ 02c13134 with catch @ 02c12dd0 */
  plVar6 = (long *)param_1[4];
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  auStack_38[0] = param_2;
  if ((bRam000000000646ea1a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df70);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    bRam000000000646ea1a = 1;
  }
  puVar1 = PTR_DAT_0607df70;
  if ((param_2 & 0xff) == 0) {
    iVar4 = (int)plVar6[10];
    uVar2 = 0;
  }
  else {
    uVar3 = System_Nullable_int___get_Value_37d56b4(auStack_38,*(undefined8 *)PTR_DAT_0606e3c0);
    if (plVar6 == (long *)0x0) {
LAB_02c14464:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar8 = *plVar6;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
          puVar7 = (undefined8 *)(lVar8 + (long)(*piVar10 + 0xd) * 0x10 + 0x138);
          goto LAB_02c14324;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,0xd);
LAB_02c14324:
    iVar4 = (*(code *)*puVar7)(plVar6,uVar3,puVar7[1]);
    uVar2 = (uint)auStack_38[0];
    param_2 = auStack_38[0];
  }
  lVar8 = *plVar6;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
        puVar7 = (undefined8 *)(lVar8 + (long)(*piVar10 + 4) * 0x10 + 0x138);
        goto LAB_02c14394;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,4);
LAB_02c14394:
  iVar5 = (*(code *)*puVar7)(plVar6,puVar7[1]);
  iVar4 = iVar4 + (uint)((uVar2 & 0xff) != 0 && iVar5 <= (int)(param_2 >> 0x20));
  if (iVar4 < 1) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    iVar11 = 0;
    do {
      lVar8 = *plVar6;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
            puVar7 = (undefined8 *)(lVar8 + (long)(*piVar10 + 5) * 0x10 + 0x138);
            goto LAB_02c14418;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,5);
LAB_02c14418:
      lVar8 = (*(code *)*puVar7)(plVar6,iVar11,puVar7[1]);
      if (lVar8 == 0) goto LAB_02c14464;
      iVar11 = iVar11 + 1;
      iVar5 = iVar5 + (*(byte *)(lVar8 + 0x20) ^ 1);
    } while (iVar11 != iVar4);
  }
  return iVar5;
}

