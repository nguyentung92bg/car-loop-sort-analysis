/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Ads.NoAdsBadge$$CheckBadgeState
void _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__CheckBadgeState (_GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Ads.NoAdsBadge$$CheckBadgeState
   void _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__CheckBadgeState
   (_GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__CheckBadgeState_29da48c(long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  undefined8 uVar15;
  
  if ((bRam000000000646dfc7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a50);
    FUN_028c25b8(PTR_DAT_06077c38);
    FUN_028c25b8(PTR_DAT_06076578);
    FUN_028c25b8(PTR_DAT_060785d0);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06073c78);
    bRam000000000646dfc7 = 1;
  }
  uVar7 = _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__get_CanBeDisplayed_29da0ec(param_1);
  puVar4 = PTR_DAT_06073c78;
  if (param_1[5] == 0) {
LAB_02ada7e4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_GameObject__SetActive_5868b78(param_1[5],uVar7 & 1,0);
  if (**(long **)(*(long *)puVar4 + 0xb8) == 0) goto LAB_02ada7e4;
  uVar8 = _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsPurchased_298b8c4
                    (**(long **)(*(long *)puVar4 + 0xb8),0);
  puVar4 = PTR_DAT_06076578;
  if ((uVar8 & 1) != 0) {
    return;
  }
  lVar13 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar13 + 0x12e);
  if (uVar8 != 0) {
    piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06076578) {
        puVar9 = (undefined8 *)(lVar13 + (long)(*piVar14 + 1) * 0x10 + 0x138);
        goto LAB_02ada598;
      }
      uVar8 = uVar8 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar8 != 0);
  }
  puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06076578,1);
LAB_02ada598:
  (*(code *)*puVar9)(param_1,puVar9[1]);
  lVar13 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar13 + 0x12e);
  if (uVar8 != 0) {
    piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == *(long *)puVar4) {
        puVar9 = (undefined8 *)(lVar13 + (long)(*piVar14 + 1) * 0x10 + 0x138);
        goto LAB_02ada5f4;
      }
      uVar8 = uVar8 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar8 != 0);
  }
  puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar4,1);
LAB_02ada5f4:
  (*(code *)*puVar9)(param_1,puVar9[1]);
  plVar10 = (long *)_GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__get_ProductHolder_29da0a4
                              (param_1);
  if (plVar10 == (long *)0x0) {
    return;
  }
  lVar13 = *plVar10;
  uVar8 = (ulong)*(ushort *)(lVar13 + 0x12e);
  if (uVar8 != 0) {
    piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06077c38) {
        puVar9 = (undefined8 *)(lVar13 + (long)(*piVar14 + 4) * 0x10 + 0x138);
        goto LAB_02ada668;
      }
      uVar8 = uVar8 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar8 != 0);
  }
  puVar9 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06077c38,4);
LAB_02ada668:
  uVar8 = (*(code *)*puVar9)(plVar10,puVar9[1]);
  puVar4 = PTR_DAT_06070fe0;
  if ((uVar8 & 1) != 0) {
    return;
  }
  lVar13 = *(long *)PTR_DAT_06070fe0;
  if (*(int *)(lVar13 + 0xe0) == 0) {
    FUN_028c272c();
    lVar13 = *(long *)puVar4;
  }
  puVar5 = PTR_DAT_06072a50;
  uVar15 = *(undefined8 *)(*(long *)(lVar13 + 0xb8) + 0xa8);
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072a50);
  puVar6 = PTR_DAT_060785d0;
  System_Action_object____ctor_3688f8c(uVar11,param_1,*(undefined8 *)PTR_DAT_060785d0,0);
  lVar13 = System_Delegate__Remove_4ef969c(uVar15,uVar11,0);
  if (lVar13 == 0) {
    lVar12 = 0;
    plVar10 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xa8);
    *plVar10 = 0;
  }
  else {
    uVar11 = *(undefined8 *)puVar5;
    lVar12 = thunk_FUN_0287a254(lVar13,uVar11);
    if (lVar12 == 0) goto LAB_02ada80c;
    plVar10 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xa8);
    *plVar10 = lVar12;
    uVar11 = *(undefined8 *)puVar5;
    lVar12 = thunk_FUN_0287a254(lVar13,uVar11);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar13,uVar11);
    }
  }
  thunk_FUN_028d9024(plVar10,lVar12);
  uVar15 = *(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xa8);
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_object____ctor_3688f8c(uVar11,param_1,*(undefined8 *)puVar6,0);
  lVar13 = System_Delegate__Combine_4ef94a4(uVar15,uVar11,0);
  if (lVar13 == 0) {
    plVar10 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xa8);
    *plVar10 = 0;
  }
  else {
    uVar11 = *(undefined8 *)puVar5;
    lVar12 = thunk_FUN_0287a254(lVar13,uVar11);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar13,uVar11);
    }
    plVar10 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xa8);
    *plVar10 = lVar12;
    uVar11 = *(undefined8 *)puVar5;
    lVar12 = thunk_FUN_0287a254(lVar13,uVar11);
    if (lVar12 == 0) {
LAB_02ada80c:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar13,uVar11);
    }
  }
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar10 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar10 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

