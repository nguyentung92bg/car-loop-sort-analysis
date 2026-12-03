/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Ads.NoAdsBadge$$OnDisable
void _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__OnDisable (_GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Ads.NoAdsBadge$$OnDisable
   void _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__OnDisable
   (_GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__OnDisable_29da2f8(long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 uVar13;
  long *plVar14;
  
  puVar5 = PTR_DAT_06076578;
  if ((bRam000000000646dfc6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a50);
    FUN_028c25b8(PTR_DAT_06076578);
    FUN_028c25b8(PTR_DAT_060785d0);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646dfc6 = 1;
  }
  puVar4 = PTR_DAT_06070fe0;
  lVar10 = *param_1;
  uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)puVar5) {
        puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
        goto LAB_02ada3ac;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar5,1);
LAB_02ada3ac:
  puVar6 = PTR_DAT_060785d0;
  puVar5 = PTR_DAT_06072a50;
  (*(code *)*puVar7)(param_1,puVar7[1]);
  lVar10 = *(long *)puVar4;
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar10 = *(long *)puVar4;
  }
  uVar13 = *(undefined8 *)(*(long *)(lVar10 + 0xb8) + 0xa8);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_object____ctor_3688f8c(uVar8,param_1,*(undefined8 *)puVar6,0);
  lVar10 = System_Delegate__Remove_4ef969c(uVar13,uVar8,0);
  if (lVar10 == 0) {
    plVar14 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xa8);
    *plVar14 = 0;
  }
  else {
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar10,uVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar10,uVar8);
    }
    plVar14 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xa8);
    *plVar14 = lVar9;
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar10,uVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar10,uVar8);
    }
  }
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar14 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar14 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

