/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$OnAnyInventoryItemChanged
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__OnAnyInventoryItemChanged (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, _GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo_o changeInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$OnAnyInventoryItemChanged
   void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__OnAnyInventoryItemChanged
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this,
   _GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo_o changeInfo, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__OnAnyInventoryItemChanged_2b0723c
               (long *param_1,int *param_2)

{
  int iVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  if ((bRam000000000646e96b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e96b = 1;
  }
  iVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (((iVar1 == 2) && (*param_2 == 0)) && (param_2[7] < 0)) {
    uStack_60 = *(undefined8 *)(param_2 + 8);
    uStack_78 = *(undefined8 *)(param_2 + 2);
    uStack_80 = *(undefined8 *)param_2;
    uStack_68 = *(undefined8 *)(param_2 + 6);
    uStack_70 = *(undefined8 *)(param_2 + 4);
    uStack_50 = uStack_80;
    uStack_48 = uStack_78;
    uStack_40 = uStack_70;
    uStack_38 = uStack_68;
    uStack_30 = uStack_60;
    if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCollectAndWinCoinSpend_293ee04
              (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),&uStack_80,0);
  }
                    /* try { // try from 02c072e0 to 02d072e7 has its CatchHandler @ 02c0734c */
  return;
}

