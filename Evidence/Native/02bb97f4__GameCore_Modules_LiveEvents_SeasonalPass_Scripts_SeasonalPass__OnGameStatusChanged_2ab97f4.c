/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$OnGameStatusChanged
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__OnGameStatusChanged (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, int32_t gameStatus, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$OnGameStatusChanged
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__OnGameStatusChanged
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, int32_t gameStatus,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__OnGameStatusChanged_2ab97f4
               (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e707 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e707 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar3 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)puVar1 + 0xb8),0x10,0);
    if ((uVar3 & 1) != 0) {
      uVar3 = (**(code **)(*param_1 + 0x2b8))(param_1,*(undefined8 *)(*param_1 + 0x2c0));
      if ((uVar3 & 1) != 0) {
        plVar4 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_TokenData_2ab6e18
                                   (param_1);
        if (plVar4 != (long *)0x0) {
          auVar7 = (**(code **)(*plVar4 + 0x188))(plVar4,*(undefined8 *)(*plVar4 + 400));
          uVar6 = auVar7._8_8_;
          iVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__CalculateScore_2ab98e4
                            (param_1);
          if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_06072490);
          }
          puVar1 = PTR_DAT_06072490;
          if ((bRam000000000646ef41 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06072490,uVar6,0,iVar2,0);
            bRam000000000646ef41 = 1;
          }
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                            (auVar7._0_8_,uVar6);
          if ((uVar3 & 1) != 0) {
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            lVar5 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                              (auVar7._0_8_,uVar6);
            if (lVar5 != 0) {
              *(int *)(lVar5 + 0x28) = *(int *)(lVar5 + 0x28) + iVar2;
              return;
            }
          }
          return;
        }
        goto LAB_02bb98e0;
      }
    }
    return;
  }
LAB_02bb98e0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

