/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$OnGameStatusChanged
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__OnGameStatusChanged (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, int32_t gameStatus, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$OnGameStatusChanged
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__OnGameStatusChanged
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, int32_t gameStatus, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__OnGameStatusChanged_2a57ae4
               (long *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  int *piVar9;
  undefined1 auVar10 [16];
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e3ee & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b088);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e3ee = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar4 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)puVar1 + 0xb8),0x10,0);
    if ((uVar4 & 1) != 0) {
      _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__TryToCompleteEvent_2a550c4(param_1);
      uVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__TryToDisableEvent_2a55128
                        (param_1);
      if ((uVar4 & 1) == 0) {
        uVar4 = (**(code **)(*param_1 + 0x2b8))(param_1,*(undefined8 *)(*param_1 + 0x2c0));
        if ((uVar4 & 1) != 0) {
          plVar5 = (long *)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_TokenData_2a52544
                                     (param_1);
          if (plVar5 != (long *)0x0) {
            auVar10 = (**(code **)(*plVar5 + 0x188))(plVar5,*(undefined8 *)(*plVar5 + 400));
            uVar7 = auVar10._8_8_;
            if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) != 0) {
              uVar2 = _GameCore_Scripts_Levels_LevelSystem__get_LevelRank_2914b60
                                (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
              lVar8 = *param_1;
              uVar4 = (ulong)*(ushort *)(lVar8 + 0x12e);
              if (uVar4 != 0) {
                piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_0607b088) {
                    puVar6 = (undefined8 *)(lVar8 + (long)*piVar9 * 0x10 + 0x138);
                    goto LAB_02b57c34;
                  }
                  uVar4 = uVar4 - 1;
                  piVar9 = piVar9 + 4;
                } while (uVar4 != 0);
              }
              puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607b088,0);
LAB_02b57c34:
              iVar3 = (*(code *)*puVar6)(param_1,uVar2,1,1,puVar6[1]);
              if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
                FUN_028c272c(*(long *)PTR_DAT_06072490);
              }
              puVar1 = PTR_DAT_06072490;
              if ((bRam000000000646ef41 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06072490,uVar7,0,iVar3,0);
                bRam000000000646ef41 = 1;
              }
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                                (auVar10._0_8_,uVar7);
              if ((uVar4 & 1) != 0) {
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                lVar8 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                                  (auVar10._0_8_,uVar7);
                if (lVar8 != 0) {
                  *(int *)(lVar8 + 0x28) = *(int *)(lVar8 + 0x28) + iVar3;
                  return;
                }
              }
              return;
            }
          }
          goto LAB_02b57c90;
        }
      }
    }
    return;
  }
LAB_02b57c90:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

