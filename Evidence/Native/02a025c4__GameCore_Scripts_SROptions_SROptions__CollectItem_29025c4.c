/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$CollectItem
void _GameCore_Scripts_SROptions_SROptions__CollectItem (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$CollectItem
   void _GameCore_Scripts_SROptions_SROptions__CollectItem (_GameCore_Scripts_SROptions_SROptions_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__CollectItem_29025c4(long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 in_x7;
  undefined8 unaff_x30;
  undefined1 auVar6 [16];
  undefined1 auStack_28 [8];
  
  puVar4 = PTR_DAT_060723e0;
  if ((bRam000000000646d7e3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060723e0);
    bRam000000000646d7e3 = 1;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor_2b990e0
            (lVar5,uVar1,uVar2,uVar3,0);
  if (lVar5 != 0) {
    auVar6 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8();
    _GameCore_Modules_Economy_Scripts_GameEconomy__Collect_2b9d6ec
              (auVar6._0_8_,auVar6._8_8_,*(undefined4 *)(lVar5 + 0x14),*(undefined4 *)(lVar5 + 0x18)
               ,1,0,1,in_x7,unaff_x30);
    auStack_28[0] =
         _GameCore_Modules_Economy_Scripts_GameEconomy__SyncUserDataAccordingToInventoryData_2b9d1f4
                   ();
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(0,1,0,1,0);
}

