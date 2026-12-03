/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$OnBoardPlayersUpdated
void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__OnBoardPlayersUpdated (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, System_Collections_Generic_List_BoardPlayer__o* boardPlayers, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$OnBoardPlayersUpdated
   void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__OnBoardPlayersUpdated
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this,
   System_Collections_Generic_List_BoardPlayer__o* boardPlayers, const MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__OnBoardPlayersUpdated_2b85390
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long alStack_60 [6];
  
  if ((bRam000000000646edea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a4c0);
    FUN_028c25b8(PTR_DAT_060804b8);
    FUN_028c25b8(PTR_DAT_060804c0);
    FUN_028c25b8(PTR_DAT_06080278);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060804c8);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_06072970);
    FUN_028c25b8(PTR_DAT_060804d0);
    FUN_028c25b8(PTR_DAT_060804d8);
    bRam000000000646edea = 1;
  }
  if ((param_2 == 0) || (*(int *)(param_2 + 0x18) < 1)) {
    return;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060804d8);
  System_Object___ctor_4ef61b4(lVar4,0);
  uVar5 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4(0);
  uVar6 = System_String__IsNullOrEmpty_4d38190(uVar5,0);
  if ((uVar6 & 1) == 0) {
    uVar5 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4(0);
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_06072970 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar7 = ElephantSocial_Social__get_Instance_2bfdde4(0);
    if ((lVar7 == 0) || (lVar7 = ElephantSocial_Social__GetPlayer_2bfebc8(lVar7,0), lVar7 == 0))
    goto LAB_02c85660;
    uVar5 = *(undefined8 *)(lVar7 + 0x20);
  }
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = uVar5;
    thunk_FUN_028d9024();
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060804c8);
    System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)PTR_DAT_060804d0,0);
    lVar4 = System_Collections_Generic_List_object___Find_35b3e58
                      (param_2,uVar5,*(undefined8 *)PTR_DAT_060804b8);
    if (lVar4 == 0) {
      return;
    }
    lVar7 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(param_1);
    if (lVar7 == 0) {
      return;
    }
    lVar7 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(param_1);
    if (lVar7 != 0) {
      if (*(int *)(lVar7 + 0x14) == 0) {
        return;
      }
      lVar7 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(param_1)
      ;
      if (lVar7 != 0) {
        *(undefined4 *)(lVar7 + 0x34) = *(undefined4 *)(lVar4 + 0x38);
        iVar3 = System_Collections_Generic_List_object___IndexOf_35b4530
                          (param_2,lVar4,*(undefined8 *)PTR_DAT_060804c0);
        _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__TryToLogRankChanged_2b8566c
                  (param_1,iVar3 + 1);
        puVar1 = PTR_DAT_06071038;
        uVar5 = **(undefined8 **)(*(long *)PTR_DAT_06071038 + 0xb8);
        if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = UnityEngine_Object__op_Inequality_58688bc(uVar5,0,0);
        if ((uVar6 & 1) == 0) {
          return;
        }
        if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
          uVar6 = _GameCore_Scripts_Controllers_RemoteDataController__get_IsFetchingOperationCompleted_2963744
                            (**(long **)(*(long *)puVar1 + 0xb8),0);
          puVar1 = PTR_DAT_060727c8;
          if ((uVar6 & 1) == 0) {
            return;
          }
          if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646e36b == '\0') {
            FUN_028c25b8(PTR_DAT_060727c8);
            cRam000000000646e36b = '\x01';
          }
          lVar4 = *(long *)puVar1;
          if (*(int *)(lVar4 + 0xe0) == 0) {
            FUN_028c272c();
            lVar4 = *(long *)puVar1;
          }
          lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x18);
          if ((lVar4 != 0) &&
             (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_0607a4c0),
             puVar1 = PTR_DAT_06088200, lVar4 != 0)) {
            if ((bRam000000000646f895 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06075440,0);
              FUN_028c25b8(PTR_DAT_06088200);
              FUN_028c25b8(PTR_DAT_06075448);
              bRam000000000646f895 = 1;
            }
            puVar2 = PTR_DAT_06075448;
            uStack_80 = 0;
            alStack_60[3] = 0;
            alStack_60[2] = 0;
            alStack_60[5] = 0;
            alStack_60[4] = 0;
            alStack_60[1] = 0;
            alStack_60[0] = 0;
            uStack_70 = 0;
            uStack_68 = 0;
            uStack_78 = 0;
            thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
            alStack_60[0] = lVar4;
            thunk_FUN_028d9024(alStack_60,lVar4);
            uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
            if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
              FUN_028afdac();
            }
            _Project_Scripts_Backend_Services_LeaderboardService__SyncScoreAsync_d__31__MoveNext_2cb91c4
                      (&uStack_80);
            FUN_02a690d0((ulong)&uStack_80 | 8,*(undefined8 *)puVar2);
            return;
          }
        }
      }
    }
  }
LAB_02c85660:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

