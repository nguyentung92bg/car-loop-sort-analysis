/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$OnGameStatusChanged
void _GameCore_Scripts_Levels_LevelSystem__OnGameStatusChanged (_GameCore_Scripts_Levels_LevelSystem_o* __this, int32_t gameStatus, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$OnGameStatusChanged
   void _GameCore_Scripts_Levels_LevelSystem__OnGameStatusChanged
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, int32_t gameStatus, const MethodInfo* method);
    */

void _GameCore_Scripts_Levels_LevelSystem__OnGameStatusChanged_2916870(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 uVar8;
  undefined4 auStack_d8 [2];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  
  puVar2 = PTR_DAT_06070f10;
  if ((bRam000000000646d8b1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06072940);
    FUN_028c25b8(PTR_DAT_06073188);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_060717b8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d8b1 = 1;
  }
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    uVar5 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)puVar2 + 0xb8),0x10,0);
    if ((uVar5 & 1) != 0) {
      *(undefined1 *)(param_1 + 0x4a) = 1;
      *(undefined4 *)(param_1 + 0x54) = 0;
      return;
    }
    if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
      uVar5 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                        (**(long **)(*(long *)puVar2 + 0xb8),0x400,0);
      if ((uVar5 & 1) == 0) {
        if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
          uVar5 = _GameCore_Scripts_GameManager__GameStatusEquals_2cff950
                            (**(long **)(*(long *)puVar2 + 0xb8),0x188,0);
          if ((uVar5 & 1) != 0) {
            *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
            return;
          }
          if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
            uVar5 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                              (**(long **)(*(long *)puVar2 + 0xb8),0x200,0);
            if ((uVar5 & 1) != 0) {
              if (cRam000000000646d985 == '\0') {
                FUN_028c25b8(PTR_DAT_060730b0);
                cRam000000000646d985 = '\x01';
              }
              if (**(char **)(*(long *)PTR_DAT_060730b0 + 0xb8) != '\0') {
                if (*(int *)(*(long *)PTR_DAT_06071148 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                _GameCore_Scripts_Gameplay_Data_GameplayHistory__SetState_291668c(3);
              }
              puVar2 = PTR_DAT_060717b8;
              lVar7 = *(long *)PTR_DAT_060717b8;
              if (*(int *)(lVar7 + 0xe0) == 0) {
                FUN_028c272c();
                lVar7 = *(long *)puVar2;
              }
              lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
              if (lVar7 == 0) {
                return;
              }
                    /* WARNING: Could not recover jumptable at 0x02a16b2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(lVar7 + 0x18))
                        (*(undefined8 *)(lVar7 + 0x40),0,*(undefined8 *)(lVar7 + 0x28));
              return;
            }
            if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
              uVar5 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                                (**(long **)(*(long *)puVar2 + 0xb8),4,0);
              if ((uVar5 & 1) == 0) {
                return;
              }
              *(undefined2 *)(param_1 + 0x48) = 0;
              puVar2 = PTR_DAT_060727c8;
              if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
                FUN_028c272c();
              }
              if (cRam000000000646d884 == '\0') {
                FUN_028c25b8(PTR_DAT_060727c8);
                cRam000000000646d884 = '\x01';
              }
              lVar7 = *(long *)puVar2;
              if (*(int *)(lVar7 + 0xe0) == 0) {
                FUN_028c272c();
                lVar7 = *(long *)puVar2;
              }
              puVar3 = PTR_DAT_06072940;
              if ((**(long **)(lVar7 + 0xb8) != 0) &&
                 (lVar7 = System_Lazy_object___get_Value_34b5d60
                                    (**(long **)(lVar7 + 0xb8),*(undefined8 *)PTR_DAT_06072940),
                 lVar7 != 0)) {
                if (*(char *)(lVar7 + 0x10) == '\0') {
                  return;
                }
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                if (cRam000000000646d884 == '\0') {
                  FUN_028c25b8(PTR_DAT_060727c8);
                  cRam000000000646d884 = '\x01';
                }
                lVar7 = *(long *)puVar2;
                if (*(int *)(lVar7 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar7 = *(long *)puVar2;
                }
                if ((**(long **)(lVar7 + 0xb8) != 0) &&
                   (lVar7 = System_Lazy_object___get_Value_34b5d60
                                      (**(long **)(lVar7 + 0xb8),*(undefined8 *)puVar3),
                   puVar2 = PTR_DAT_06088480, lVar7 != 0)) {
                  if ((bRam000000000646f8d7 & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_06075440);
                    FUN_028c25b8(PTR_DAT_06088480);
                    FUN_028c25b8(PTR_DAT_06075448);
                    bRam000000000646f8d7 = 1;
                  }
                  puVar3 = PTR_DAT_06075448;
                  func_0x05c86c90(auStack_d8,0,0x88);
                  uStack_c8 = 0;
                  uStack_c0 = 0;
                  uStack_d0 = 0;
                  thunk_FUN_028d9024(&uStack_d0,0);
                  uStack_b0 = 0;
                  thunk_FUN_028d9024(&uStack_b0,0);
                  uStack_a8 = 0;
                  thunk_FUN_028d9024(&uStack_a8,0);
                  uStack_a0 = 0;
                  thunk_FUN_028d9024(&uStack_a0,0);
                  uStack_98 = 0;
                  uStack_90 = 0;
                  auStack_d8[0] = 0xffffffff;
                  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
                    FUN_028afdac();
                  }
                  _Project_Scripts_Backend_Services_ProfileService__UpdateProfile_d__14__MoveNext_2cc1d40
                            (auStack_d8);
                  FUN_02a690d0(&uStack_d0,*(undefined8 *)puVar3);
                  return;
                }
              }
            }
          }
        }
      }
      else {
        iVar4 = _GameCore_Scripts_Levels_LevelSystem__get_LevelRank_2914b60(param_1);
        uVar8 = 5;
        if (iVar4 != 2) {
          uVar8 = 1;
        }
        uVar1 = 3;
        if (iVar4 != 1) {
          uVar1 = uVar8;
        }
        uVar6 = _GameCore_Scripts_Levels_LevelSystem__get_UniqueLevelID_2913bd8();
        _GameCore_Scripts_Levels_LevelSystem__AddToPlayedUniqueLevelIDs_2915ccc(param_1,uVar6,1);
        _GameCore_Scripts_Levels_LevelSystem__IncreaseLevelIndex_29163f8(param_1);
        *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
        puVar2 = PTR_DAT_060717b8;
        lVar7 = *(long *)PTR_DAT_060717b8;
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *(long *)puVar2;
        }
        lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
        if (lVar7 != 0) {
          (**(code **)(lVar7 + 0x18))(*(undefined8 *)(lVar7 + 0x40),1,*(undefined8 *)(lVar7 + 0x28))
          ;
        }
        _GameCore_Scripts_Levels_LevelSystem__ResetLevelTryCount_29167cc(param_1);
        puVar2 = PTR_DAT_060727c8;
        if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646d986 == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
          cRam000000000646d986 = '\x01';
        }
        lVar7 = *(long *)puVar2;
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *(long *)puVar2;
        }
        lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x40);
        if ((lVar7 != 0) &&
           (lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)PTR_DAT_06073188),
           puVar2 = PTR_DAT_06088338, lVar7 != 0)) {
          if ((bRam000000000646f8b0 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06088338,uVar1,0);
            bRam000000000646f8b0 = 1;
          }
          lStack_58 = 0;
          uStack_60 = 0;
          uStack_50 = 0;
          uStack_68 = 0;
          uStack_70 = 0;
          thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
          lStack_58 = lVar7;
          thunk_FUN_028d9024(&lStack_58,lVar7);
          uStack_50 = CONCAT44(uStack_50._4_4_,uVar1);
          uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
          if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
            FUN_028afdac();
          }
          _Project_Scripts_Backend_Services_PlayerStatsService__RecordWeeklyScoreAsync_d__9__MoveNext_2cba520
                    (&uStack_70);
          FUN_029d9c44((ulong)&uStack_70 | 8,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

