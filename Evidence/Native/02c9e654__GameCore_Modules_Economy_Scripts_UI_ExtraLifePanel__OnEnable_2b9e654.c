/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$OnEnable
void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__OnEnable (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$OnEnable
   void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__OnEnable
   (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__OnEnable_2b9e654(undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  
  puVar4 = PTR_DAT_06070fe0;
  if ((bRam000000000646eec5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a40);
    FUN_028c25b8(PTR_DAT_06072a70);
    FUN_028c25b8(PTR_DAT_06080e80);
    FUN_028c25b8(PTR_DAT_06080e88);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646eec5 = 1;
  }
  puVar6 = PTR_DAT_06080e88;
  puVar5 = PTR_DAT_06072a70;
  lVar7 = *(long *)puVar4;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar4;
  }
  uVar10 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x58);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_ItemID__float____ctor_37a22e8(uVar8,param_1,*(undefined8 *)puVar6,0);
  lVar7 = System_Delegate__Combine_4ef94a4(uVar10,uVar8,0);
  if (lVar7 == 0) {
    lVar9 = 0;
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x58);
    *plVar11 = 0;
  }
  else {
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) goto LAB_02c9e844;
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x58);
    *plVar11 = lVar9;
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
  }
  puVar6 = PTR_DAT_06080e80;
  puVar5 = PTR_DAT_06072a40;
  thunk_FUN_028d9024(plVar11,lVar9);
  uVar10 = *(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x60);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_ItemID____ctor_3688864(uVar8,param_1,*(undefined8 *)puVar6,0);
  lVar7 = System_Delegate__Combine_4ef94a4(uVar10,uVar8,0);
  if (lVar7 == 0) {
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x60);
    *plVar11 = 0;
  }
  else {
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x60);
    *plVar11 = lVar9;
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
LAB_02c9e844:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
  }
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar11 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar11 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

