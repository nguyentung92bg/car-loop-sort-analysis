/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$<>n__0
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator____n__0 (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$<>n__0
   void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator____n__0
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator____n__0_2bf5a50
               (long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined1 auVar11 [16];
  
  puVar4 = PTR_DAT_06070fe0;
  if ((bRam000000000646ef56 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a70,0);
    FUN_028c25b8(PTR_DAT_06072a90);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646ef56 = 1;
  }
  puVar5 = PTR_DAT_06072a70;
  _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__OnEnable_2bab37c(param_1);
  (**(code **)(*param_1 + 0x2d8))(param_1,*(undefined8 *)(*param_1 + 0x2e0));
  auVar11 = _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__get_ItemID_2baaf6c
                      (param_1);
  _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__OnInventoryItemTimeChanged_2bab4bc
            (param_1,auVar11._0_8_,auVar11._8_8_);
  lVar6 = *(long *)puVar4;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar4;
  }
  uVar9 = *(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x58);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_ItemID__float____ctor_37a22e8(uVar7,param_1,*(undefined8 *)(*param_1 + 0x280),0);
  lVar6 = System_Delegate__Combine_4ef94a4(uVar9,uVar7,0);
  if (lVar6 == 0) {
    lVar8 = 0;
    plVar10 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x58);
    *plVar10 = 0;
  }
  else {
    uVar7 = *(undefined8 *)puVar5;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 == 0) goto LAB_02cab374;
    plVar10 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x58);
    *plVar10 = lVar8;
    uVar7 = *(undefined8 *)puVar5;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,uVar7);
    }
  }
  puVar5 = PTR_DAT_06072a90;
  thunk_FUN_028d9024(plVar10,lVar8);
  uVar9 = *(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x48);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_ItemID__Int32Enum____ctor_37a2234(uVar7,param_1,*(undefined8 *)(*param_1 + 0x310),0)
  ;
  lVar6 = System_Delegate__Combine_4ef94a4(uVar9,uVar7,0);
  if (lVar6 == 0) {
    plVar10 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x48);
    *plVar10 = 0;
  }
  else {
    uVar7 = *(undefined8 *)puVar5;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,uVar7);
    }
    plVar10 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x48);
    *plVar10 = lVar8;
    uVar7 = *(undefined8 *)puVar5;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 == 0) {
LAB_02cab374:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,uVar7);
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

