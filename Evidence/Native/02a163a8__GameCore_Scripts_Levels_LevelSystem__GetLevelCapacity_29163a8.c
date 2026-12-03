/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$GetLevelCapacity
System_Nullable_int__o _GameCore_Scripts_Levels_LevelSystem__GetLevelCapacity (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$GetLevelCapacity
   System_Nullable_int__o _GameCore_Scripts_Levels_LevelSystem__GetLevelCapacity
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_Levels_LevelSystem__GetLevelCapacity_29163a8(undefined8 param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  uVar1 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520();
  uVar2 = System_Int32__TryParse_4eb08fc(uVar1,&uStack_14,0);
  uVar1 = 0;
  if (((uVar2 & 1) != 0) &&
     (lVar3 = _GameCore_Scripts_Levels_LevelSystem__get_RemoteLevelDetails_2914d00(param_1),
     uVar1 = 0, lVar3 != 0)) {
    uVar1 = _Project_Scripts_Level_RemoteLevelDetails__TryGetCapacity_28c7274(lVar3,uStack_14,0);
  }
  return uVar1;
}

