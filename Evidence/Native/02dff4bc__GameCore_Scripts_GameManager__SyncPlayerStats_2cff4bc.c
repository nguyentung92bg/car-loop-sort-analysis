/* IL2CPP: _GameCore.Scripts.GameManager$$SyncPlayerStats
void _GameCore_Scripts_GameManager__SyncPlayerStats (_GameCore_Scripts_GameManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.GameManager$$SyncPlayerStats
   void _GameCore_Scripts_GameManager__SyncPlayerStats (_GameCore_Scripts_GameManager_o* __this,
   const MethodInfo* method); */

void _GameCore_Scripts_GameManager__SyncPlayerStats_2cff4bc(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  
  puVar4 = PTR_DAT_06071148;
  if ((bRam000000000646faa6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    bRam000000000646faa6 = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646ee42 == '\0') {
    FUN_028c25b8(PTR_DAT_06071148);
    cRam000000000646ee42 = '\x01';
  }
  lVar9 = *(long *)puVar4;
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c();
    lVar9 = *(long *)puVar4;
  }
  if (*(char *)(*(long *)(lVar9 + 0xb8) + 9) != '\0') {
    lVar9 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
    if (lVar9 == 0) goto LAB_02dff574;
    _GameCore_Scripts_Data_PlayerContentData__SetStat_29610fc(lVar9,2,0,0);
  }
  lVar9 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
  if (lVar9 != 0) {
    if ((bRam000000000646db53 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060757f8,0);
      FUN_028c25b8(PTR_DAT_06075800);
      FUN_028c25b8(PTR_DAT_06070ee8);
      FUN_028c25b8(PTR_DAT_06071070);
      FUN_028c25b8(PTR_DAT_06075808);
      FUN_028c25b8(PTR_DAT_0606e300);
      bRam000000000646db53 = 1;
    }
    plVar10 = (long *)(lVar9 + 0x10);
    if ((*plVar10 == 0) ||
       (iVar6 = System_Collections_Generic_Dictionary_object__int___get_Count_474361c
                          (*plVar10,*(undefined8 *)PTR_DAT_060757f8), iVar6 < 1)) {
      puVar5 = PTR_DAT_06075808;
      puVar4 = PTR_DAT_06071070;
      if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar5,0);
      if ((uVar7 & 1) != 0) {
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar8 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                          (*(undefined8 *)puVar5,*(undefined8 *)PTR_DAT_0606e300,0);
        if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_06070ee8);
        }
        lVar9 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                          (uVar8,*(undefined8 *)PTR_DAT_06075800);
        *plVar10 = lVar9;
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
    }
    return;
  }
LAB_02dff574:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

