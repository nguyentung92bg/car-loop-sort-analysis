/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$IsLevelAppropriateForDisplaying
bool _GameCore_Scripts_Ads_Managers_AdManager__IsLevelAppropriateForDisplaying (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$IsLevelAppropriateForDisplaying
   bool _GameCore_Scripts_Ads_Managers_AdManager__IsLevelAppropriateForDisplaying
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t type, const MethodInfo* method); */

uint _GameCore_Scripts_Ads_Managers_AdManager__IsLevelAppropriateForDisplaying_298d8b0
               (long param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uStack_28;
  
  if ((bRam000000000646dcee & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646dcee = 1;
  }
  lVar4 = *(long *)(param_1 + 0x28);
  if (lVar4 == 0) {
LAB_02a8d920:
    uVar1 = 0x7fffffff;
  }
  else {
    if (param_2 == 2) {
      plVar3 = (long *)(lVar4 + 0x28);
    }
    else if (param_2 == 1) {
      plVar3 = (long *)(lVar4 + 0x20);
    }
    else {
      if (param_2 != 0) goto LAB_02a8d920;
      plVar3 = (long *)(lVar4 + 0x18);
    }
    plVar3 = (long *)*plVar3;
    uVar1 = 0x7fffffff;
    if (plVar3 != (long *)0x0) {
      uVar1 = (**(code **)(*plVar3 + 0x178))(plVar3,*(undefined8 *)(*plVar3 + 0x180));
      uStack_28 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_28,uVar1,*(undefined8 *)PTR_DAT_0606d978);
      uVar1 = 0x7fffffff;
      if ((uStack_28 & 0xff) != 0) {
        uVar1 = uStack_28._4_4_;
      }
    }
  }
  uVar2 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68(uVar1,0);
  return uVar2 & 1;
}

