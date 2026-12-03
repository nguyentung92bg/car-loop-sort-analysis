/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_AdsHistory
_GameCore_Scripts_Ads_History_AdsHistory_o* _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_AdsHistory (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_AdsHistory
   _GameCore_Scripts_Ads_History_AdsHistory_o*
   _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_AdsHistory
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_AdsHistory_296ba58(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  
  puVar1 = PTR_DAT_06073c78;
  if ((bRam000000000646dbd0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c78);
    bRam000000000646dbd0 = 1;
  }
  lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar3 != 0) {
    if ((bRam000000000646dcec & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06076648,0);
      FUN_028c25b8(PTR_DAT_06076650);
      FUN_028c25b8(PTR_DAT_06070ee8);
      FUN_028c25b8(PTR_DAT_06071070);
      FUN_028c25b8(PTR_DAT_06076658);
      FUN_028c25b8(PTR_DAT_0606e300);
      bRam000000000646dcec = 1;
    }
    puVar1 = PTR_DAT_06071070;
    plVar6 = (long *)(lVar3 + 0x40);
    if (*plVar6 == 0) {
      if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar2 = PTR_DAT_06076658;
      uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558
                        (*(undefined8 *)PTR_DAT_06076658,0);
      if ((uVar4 & 1) == 0) {
        lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076648);
        _GameCore_Scripts_Ads_History_AdsHistory___ctor_298d56c();
      }
      else {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                          (*(undefined8 *)puVar2,*(undefined8 *)PTR_DAT_0606e300,0);
        if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_06070ee8);
        }
        lVar3 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                          (uVar5,*(undefined8 *)PTR_DAT_06076650);
      }
      *plVar6 = lVar3;
      thunk_FUN_028d9024(plVar6,lVar3);
    }
    return *plVar6;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

