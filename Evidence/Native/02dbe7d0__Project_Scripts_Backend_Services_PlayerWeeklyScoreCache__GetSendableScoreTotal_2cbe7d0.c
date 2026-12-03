/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$GetSendableScoreTotal
int32_t _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetSendableScoreTotal (_Project_Scripts_Backend_Services_PlayerWeeklyScoreCache_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0524d2d8) */
/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$GetSendableScoreTotal
   int32_t _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetSendableScoreTotal
   (_Project_Scripts_Backend_Services_PlayerWeeklyScoreCache_o* __this, const MethodInfo* method);
    */

int _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetSendableScoreTotal_2cbe7d0
              (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  int *piVar13;
  long lVar14;
  undefined8 uVar15;
  
  puVar1 = PTR_DAT_06088390;
  if ((bRam000000000646f8c4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088398);
    FUN_028c25b8(PTR_DAT_060883a0);
    FUN_028c25b8(PTR_DAT_060883a8);
    FUN_028c25b8(PTR_DAT_06088390);
    bRam000000000646f8c4 = 1;
  }
  uVar6 = _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetSendableScores_2cbf08c
                    (param_1);
  lVar9 = *(long *)puVar1;
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c(lVar9);
    lVar9 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_06088398;
  lVar14 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
  if (lVar14 == 0) {
    if (*(int *)(lVar9 + 0xe0) == 0) {
      FUN_028c272c(lVar9);
      lVar9 = *(long *)puVar1;
    }
    uVar15 = **(undefined8 **)(lVar9 + 0xb8);
    lVar14 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060883a0);
    System_Func_object__int____ctor_4a60db4(lVar14,uVar15,*(undefined8 *)PTR_DAT_060883a8,0);
    plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar7 = lVar14;
    thunk_FUN_028d9024(plVar7,lVar14);
  }
  lVar9 = *(long *)puVar2;
  lVar10 = *(long *)(lVar9 + 0x38);
  if (lVar10 == 0) {
    FUN_028afdac(lVar9);
    lVar10 = *(long *)(lVar9 + 0x38);
  }
  plVar7 = (long *)System_Linq_Enumerable__Select_object__int__31328a0
                             (uVar6,lVar14,*(undefined8 *)(lVar10 + 0x10));
  if ((bRam000000000647a5be & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060ba730,0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06073360);
    FUN_028c25b8(PTR_DAT_06073368);
    FUN_028c25b8(PTR_DAT_0606e130);
    bRam000000000647a5be = 1;
  }
  if (plVar7 == (long *)0x0) {
    thunk_FUN_0284d920(PTR_DAT_06073d30);
    uVar6 = System_Linq_Error__ArgumentNull_514ccb4();
    uVar15 = thunk_FUN_0284d920(PTR_DAT_060ba730);
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar6,uVar15);
  }
  lVar9 = *plVar7;
  uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar11 != 0) {
    piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06073360) {
        puVar8 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
        goto LAB_0524d128;
      }
      uVar11 = uVar11 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar11 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06073360,0);
LAB_0524d128:
  puVar1 = PTR_DAT_0606da20;
  plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
  puVar3 = PTR_DAT_06073368;
  puVar2 = PTR_DAT_0606e130;
  if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar12 = 0;
  do {
    lVar9 = *plVar7;
    uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar11 != 0) {
      piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
          puVar8 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_0524d1a8;
        }
        uVar11 = uVar11 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar11 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar2,0);
LAB_0524d1a8:
    uVar11 = (*(code *)*puVar8)(plVar7,puVar8[1]);
    if ((uVar11 & 1) == 0) {
      if (plVar7 == (long *)0x0) {
        return iVar12;
      }
      lVar9 = *plVar7;
      uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar11 == 0) goto LAB_0524d268;
      piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      break;
    }
    lVar9 = *plVar7;
    uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar11 != 0) {
      piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
          puVar8 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_0524d204;
        }
        uVar11 = uVar11 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar11 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar3,0);
LAB_0524d204:
    iVar5 = (*(code *)*puVar8)(plVar7,puVar8[1]);
    bVar4 = SCARRY4(iVar12,iVar5);
    iVar12 = iVar5 + iVar12;
    if (bVar4) {
      uVar6 = FUN_028c285c();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar6,*(undefined8 *)PTR_DAT_060ba730);
    }
  } while( true );
  while( true ) {
    uVar11 = uVar11 - 1;
    piVar13 = piVar13 + 4;
    if (uVar11 == 0) break;
    if (*(long *)(piVar13 + -2) == *(long *)puVar1) {
      puVar8 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
      goto LAB_0524d284;
    }
  }
LAB_0524d268:
  puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar1,0);
LAB_0524d284:
  (*(code *)*puVar8)(plVar7,puVar8[1]);
  return iVar12;
}

