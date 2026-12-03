/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$UpdatePlayerStats
void _GameCore_Scripts_Levels_LevelSystem__UpdatePlayerStats (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$UpdatePlayerStats
   void _GameCore_Scripts_Levels_LevelSystem__UpdatePlayerStats
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelSystem__UpdatePlayerStats_2916500(long param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  
  if (*(int *)(param_1 + 0x4c) == 1) {
    lVar5 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
    if (lVar5 == 0) goto LAB_02a165cc;
    _GameCore_Scripts_Data_PlayerContentData__IncreaseStat_2960ed0(lVar5,0,1,0);
  }
  lVar5 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
  if (lVar5 != 0) {
    _GameCore_Scripts_Data_PlayerContentData__IncreaseStat_2960ed0(lVar5,2,1,0);
    lVar5 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
    if (lVar5 != 0) {
      iVar2 = _GameCore_Scripts_Data_PlayerContentData__GetStat_296120c(lVar5,2,0);
      lVar5 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
      if (lVar5 != 0) {
        iVar3 = _GameCore_Scripts_Data_PlayerContentData__GetStat_296120c(lVar5,1,0);
        if (iVar2 <= iVar3) {
          return;
        }
        lVar5 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
        lVar6 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
        if ((lVar6 != 0) &&
           (uVar4 = _GameCore_Scripts_Data_PlayerContentData__GetStat_296120c(lVar6,2,0), lVar5 != 0
           )) {
          if ((bRam000000000646db55 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06075820,1,uVar4,0);
            FUN_028c25b8(PTR_DAT_06075828);
            FUN_028c25b8(PTR_DAT_06075830);
            FUN_028c25b8(PTR_DAT_06075838);
            bRam000000000646db55 = 1;
          }
          puVar1 = PTR_DAT_06075838;
          plVar8 = (long *)(lVar5 + 0x10);
          lVar6 = *plVar8;
          if (lVar6 == 0) {
            lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075830);
            System_Collections_Generic_Dictionary_object__int____ctor_4742b70
                      (lVar6,*(undefined8 *)PTR_DAT_06075820);
            *plVar8 = lVar6;
            thunk_FUN_028d9024(plVar8,lVar6);
            lVar6 = *plVar8;
          }
          uStack_58 = *(undefined8 *)puVar1;
          uStack_50 = 0xffffffffffffffff;
          uStack_48 = 1;
          uVar7 = System_Enum__ToString_4ee9418(&uStack_58,0);
          if (lVar6 != 0) {
            System_Collections_Generic_Dictionary_object__int___set_Item_4743938
                      (lVar6,uVar7,uVar4,*(undefined8 *)PTR_DAT_06075828);
            _GameCore_Scripts_Data_PlayerContentData__SaveData_2961050(lVar5);
            return;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
LAB_02a165cc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

