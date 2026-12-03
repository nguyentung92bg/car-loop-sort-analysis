/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_NoAdsPurchased
void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_NoAdsPurchased (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, bool value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_NoAdsPurchased
   void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_NoAdsPurchased
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, bool value, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_NoAdsPurchased_296b9a8
               (undefined8 param_1,ulong param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  int *piVar7;
  
  if ((bRam000000000646dbcf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06073c78);
    FUN_028c25b8(PTR_DAT_06075d10);
    bRam000000000646dbcf = 1;
  }
  if ((param_2 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetBool_2d022b4
                      (*(undefined8 *)PTR_DAT_06075d10,0,0);
    puVar1 = PTR_DAT_06073ac0;
    if (((uVar2 & 1) == 0) &&
       (plVar3 = (long *)**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8), plVar3 != (long *)0x0)) {
      plVar4 = plVar3;
      if ((bRam000000000646dd11 & 1) == 0) {
        plVar4 = (long *)FUN_028c25b8(PTR_DAT_06073ac0,0);
        bRam000000000646dd11 = 1;
      }
      _GameCore_Scripts_Ads_Managers_AdManager__set_NoAdsPurchased_2990440(plVar4,1);
      lVar6 = *plVar3;
      uVar2 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar2 != 0) {
        piVar7 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
            puVar5 = (undefined8 *)(lVar6 + (long)(*piVar7 + 1) * 0x10 + 0x138);
            goto LAB_02a9075c;
          }
          uVar2 = uVar2 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar2 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar3,*(long *)puVar1,1);
LAB_02a9075c:
      (*(code *)*puVar5)(plVar3,puVar5[1]);
      *(undefined1 *)((long)plVar3 + 0x6b) = 0;
      *(undefined4 *)((long)plVar3 + 0x6c) = 0;
      *(undefined1 *)(plVar3 + 0xe) = 0;
      *(undefined4 *)((long)plVar3 + 0x74) = 0;
      puVar1 = PTR_DAT_06075888;
      if (*(char *)((long)plVar3 + 0x49) == '\0') {
        return;
      }
      if ((bRam000000000646dd04 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06075888);
        bRam000000000646dd04 = 1;
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar6 = RollicGames_Advertisements_RLAdvertisementManager__get_Instance_4fe8e88(0);
      if (lVar6 != 0) {
        RollicGames_Advertisements_RLAdvertisementManager__hideBanner_4ff67ac(lVar6,0);
        *(undefined1 *)((long)plVar3 + 0x49) = 0;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

