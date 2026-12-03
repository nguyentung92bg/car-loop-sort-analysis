/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$TryToUpdateHighestScoreReached
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__TryToUpdateHighestScoreReached (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$TryToUpdateHighestScoreReached
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__TryToUpdateHighestScoreReached
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__TryToUpdateHighestScoreReached_2a7b41c
               (long param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long *plVar11;
  long *plVar12;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  
  if ((bRam000000000646e515 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    FUN_028c25b8(PTR_DAT_060743f8);
    bRam000000000646e515 = 1;
  }
  plVar12 = *(long **)(param_1 + 0x20);
  if (plVar12 != (long *)0x0) {
    lVar7 = plVar12[0xe];
    plVar11 = plVar12;
    if ((bRam000000000646e508 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06073f18);
      bRam000000000646e508 = 1;
      plVar11 = *(long **)(param_1 + 0x20);
      if (plVar11 == (long *)0x0) goto LAB_02b7b56c;
    }
    lVar8 = *plVar11;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 4) * 0x10 + 0x138);
          goto LAB_02b7b4e8;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_060743f8,4);
LAB_02b7b4e8:
    iVar4 = (*(code *)*puVar6)(plVar11,puVar6[1]);
    iVar1 = (int)lVar7;
    if ((int)lVar7 <= iVar4) {
      iVar1 = iVar4;
    }
    *(int *)(plVar12 + 0xe) = iVar1;
    if (*(long *)(param_1 + 0x20) != 0) {
      iVar1 = *(int *)(*(long *)(param_1 + 0x20) + 0x70);
      lVar7 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
      if (lVar7 != 0) {
        iVar4 = _GameCore_Scripts_Data_PlayerContentData__GetStat_296120c(lVar7,7,0);
        if (iVar1 <= iVar4) {
          return;
        }
        lVar7 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
        if ((*(long *)(param_1 + 0x20) != 0) && (lVar7 != 0)) {
          uVar2 = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x70);
          if ((bRam000000000646db55 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06075820,7,uVar2,0);
            FUN_028c25b8(PTR_DAT_06075828);
            FUN_028c25b8(PTR_DAT_06075830);
            FUN_028c25b8(PTR_DAT_06075838);
            bRam000000000646db55 = 1;
          }
          puVar3 = PTR_DAT_06075838;
          plVar12 = (long *)(lVar7 + 0x10);
          lVar8 = *plVar12;
          if (lVar8 == 0) {
            lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075830);
            System_Collections_Generic_Dictionary_object__int____ctor_4742b70
                      (lVar8,*(undefined8 *)PTR_DAT_06075820);
            *plVar12 = lVar8;
            thunk_FUN_028d9024(plVar12,lVar8);
            lVar8 = *plVar12;
          }
          uStack_58 = *(undefined8 *)puVar3;
          uStack_50 = 0xffffffffffffffff;
          uStack_48 = 7;
          uVar5 = System_Enum__ToString_4ee9418(&uStack_58,0);
          if (lVar8 != 0) {
            System_Collections_Generic_Dictionary_object__int___set_Item_4743938
                      (lVar8,uVar5,uVar2,*(undefined8 *)PTR_DAT_06075828);
            _GameCore_Scripts_Data_PlayerContentData__SaveData_2961050(lVar7);
            return;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
LAB_02b7b56c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

