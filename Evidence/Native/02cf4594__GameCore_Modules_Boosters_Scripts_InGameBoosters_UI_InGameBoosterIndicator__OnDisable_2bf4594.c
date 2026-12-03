/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$OnDisable
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__OnDisable (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$OnDisable
   void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__OnDisable
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__OnDisable_2bf4594
               (long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  undefined8 uVar14;
  long *plVar15;
  undefined8 uVar16;
  
  puVar5 = PTR_DAT_06073ac0;
  if ((bRam000000000646f171 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a40);
    FUN_028c25b8(PTR_DAT_06071578);
    FUN_028c25b8(PTR_DAT_06072a88);
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06073ac0);
    FUN_028c25b8(PTR_DAT_06082610);
    FUN_028c25b8(PTR_DAT_06082618);
    FUN_028c25b8(PTR_DAT_06082620);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060717b8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06073c78);
    bRam000000000646f171 = 1;
  }
  puVar6 = PTR_DAT_06073c78;
  puVar4 = PTR_DAT_0606d8f8;
  _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__OnDisable_2bab524(param_1,0);
  lVar11 = *param_1;
  uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)puVar5) {
        puVar8 = (undefined8 *)(lVar11 + (long)(*piVar13 + 1) * 0x10 + 0x138);
        goto LAB_02cf46c0;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar5,1);
LAB_02cf46c0:
  (*(code *)*puVar8)(param_1,puVar8[1]);
  uVar14 = **(undefined8 **)(*(long *)puVar6 + 0xb8);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar12 = UnityEngine_Object__op_Implicit_586c418(uVar14,0);
  puVar5 = PTR_DAT_0606e0d8;
  if ((uVar12 & 1) != 0) {
    if (**(long **)(*(long *)puVar6 + 0xb8) == 0) {
LAB_02cf4a28:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    plVar15 = (long *)(**(long **)(*(long *)puVar6 + 0xb8) + 0xa8);
    lVar11 = *plVar15;
    uVar14 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
    if (param_1 == (long *)0x0) goto LAB_02cf4a28;
    System_Action___ctor_4e298ac(uVar14,param_1,*(undefined8 *)(*param_1 + 0x370),0);
    plVar9 = (long *)System_Delegate__Remove_4ef969c(lVar11,uVar14,0);
    if (plVar9 == (long *)0x0) {
      *plVar15 = 0;
    }
    else {
      lVar11 = *(long *)puVar5;
      if ((*plVar9 != lVar11) || (*plVar15 = (long)plVar9, *plVar9 != lVar11)) goto LAB_02cf47f0;
    }
    thunk_FUN_028d9024(plVar15,plVar9);
    if (**(long **)(*(long *)puVar6 + 0xb8) == 0) goto LAB_02cf4a28;
    plVar15 = (long *)(**(long **)(*(long *)puVar6 + 0xb8) + 0xc0);
    lVar11 = *plVar15;
    uVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
    System_Action___ctor_4e298ac(uVar14,param_1,*(undefined8 *)(*param_1 + 0x370),0);
    plVar9 = (long *)System_Delegate__Remove_4ef969c(lVar11,uVar14,0);
    if (plVar9 == (long *)0x0) {
      *plVar15 = 0;
    }
    else {
      lVar11 = *(long *)puVar5;
      if ((*plVar9 != lVar11) || (*plVar15 = (long)plVar9, *plVar9 != lVar11)) {
LAB_02cf47f0:
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(plVar9);
      }
    }
    thunk_FUN_028d9024(plVar15,plVar9);
  }
  puVar6 = PTR_DAT_06082620;
  puVar4 = PTR_DAT_06072a88;
  puVar5 = PTR_DAT_06070fe0;
  lVar11 = *(long *)PTR_DAT_06070fe0;
  if (*(int *)(lVar11 + 0xe0) == 0) {
    FUN_028c272c();
    lVar11 = *(long *)puVar5;
  }
  uVar16 = *(undefined8 *)(*(long *)(lVar11 + 0xb8) + 0x98);
  uVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_object__bool____ctor_37a24bc(uVar14,param_1,*(undefined8 *)puVar6,0);
  lVar11 = System_Delegate__Remove_4ef969c(uVar16,uVar14,0);
  if (lVar11 == 0) {
    lVar10 = 0;
    plVar15 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x98);
    *plVar15 = 0;
  }
  else {
    uVar14 = *(undefined8 *)puVar4;
    lVar10 = thunk_FUN_0287a254(lVar11,uVar14);
    if (lVar10 == 0) goto LAB_02cf4a50;
    plVar15 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x98);
    *plVar15 = lVar10;
    uVar14 = *(undefined8 *)puVar4;
    lVar10 = thunk_FUN_0287a254(lVar11,uVar14);
    if (lVar10 == 0) goto LAB_02cf4a34;
  }
  puVar7 = PTR_DAT_06082618;
  puVar6 = PTR_DAT_060717b8;
  puVar4 = PTR_DAT_06071578;
  thunk_FUN_028d9024(plVar15,lVar10);
  lVar11 = *(long *)puVar6;
  if (*(int *)(lVar11 + 0xe0) == 0) {
    FUN_028c272c();
    lVar11 = *(long *)puVar6;
  }
  uVar16 = *(undefined8 *)(*(long *)(lVar11 + 0xb8) + 0x10);
  uVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_int____ctor_368824c(uVar14,param_1,*(undefined8 *)puVar7,0);
  lVar11 = System_Delegate__Remove_4ef969c(uVar16,uVar14,0);
  if (lVar11 == 0) {
    lVar10 = 0;
    plVar15 = (long *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x10);
    *plVar15 = 0;
  }
  else {
    uVar14 = *(undefined8 *)puVar4;
    lVar10 = thunk_FUN_0287a254(lVar11,uVar14);
    if (lVar10 == 0) goto LAB_02cf4a50;
    plVar15 = (long *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x10);
    *plVar15 = lVar10;
    uVar14 = *(undefined8 *)puVar4;
    lVar10 = thunk_FUN_0287a254(lVar11,uVar14);
    if (lVar10 == 0) {
LAB_02cf4a34:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar11,uVar14);
    }
  }
  puVar6 = PTR_DAT_06082610;
  puVar4 = PTR_DAT_06072a40;
  thunk_FUN_028d9024(plVar15,lVar10);
  uVar16 = *(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x60);
  uVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_ItemID____ctor_3688864(uVar14,param_1,*(undefined8 *)puVar6,0);
  lVar11 = System_Delegate__Remove_4ef969c(uVar16,uVar14,0);
  if (lVar11 == 0) {
    plVar15 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x60);
    *plVar15 = 0;
  }
  else {
    uVar14 = *(undefined8 *)puVar4;
    lVar10 = thunk_FUN_0287a254(lVar11,uVar14);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar11,uVar14);
    }
    plVar15 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x60);
    *plVar15 = lVar10;
    uVar14 = *(undefined8 *)puVar4;
    lVar10 = thunk_FUN_0287a254(lVar11,uVar14);
    if (lVar10 == 0) {
LAB_02cf4a50:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar11,uVar14);
    }
  }
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar15 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar15 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

