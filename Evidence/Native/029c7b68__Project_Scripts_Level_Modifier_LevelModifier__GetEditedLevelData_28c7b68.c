/* IL2CPP: _Project.Scripts.Level.Modifier.LevelModifier$$GetEditedLevelData
_Project_Scripts_Data_LevelData_o* _Project_Scripts_Level_Modifier_LevelModifier__GetEditedLevelData (_Project_Scripts_Level_Modifier_LevelModifier_o* __this, _Project_Scripts_Data_LevelData_o* levelData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Level.Modifier.LevelModifier$$GetEditedLevelData
   _Project_Scripts_Data_LevelData_o*
   _Project_Scripts_Level_Modifier_LevelModifier__GetEditedLevelData
   (_Project_Scripts_Level_Modifier_LevelModifier_o* __this, _Project_Scripts_Data_LevelData_o*
   levelData, const MethodInfo* method); */

undefined8
_Project_Scripts_Level_Modifier_LevelModifier__GetEditedLevelData_28c7b68
          (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_06070ef8;
  puVar1 = PTR_DAT_06070ef0;
  if ((bRam000000000646d58d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06070ef0);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06070ef8);
    bRam000000000646d58d = 1;
  }
  plVar4 = (long *)FUN_028c269c(*(undefined8 *)puVar1,1);
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  _GameCore_Scripts_Utilities_JsonConverterExtensions_Vector2Converter___ctor_2d07c20(lVar5,0);
  if (plVar4 != (long *)0x0) {
    if ((lVar5 != 0) &&
       (lVar6 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0)) {
      uVar7 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar7,0);
    }
    puVar2 = PTR_DAT_06070ee8;
    puVar1 = PTR_DAT_0606d978;
    if ((int)plVar4[3] != 0) {
      plVar4[4] = lVar5;
      thunk_FUN_028d9024(plVar4 + 4,lVar5);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c170(param_2,plVar4,0);
      uVar7 = ProjectExtensions__ParseLevelData_28c2520(uVar7,0);
      uVar3 = _Project_Scripts_Level_Modifier_LevelModifier__GetSeed_28c78d8(param_1,0);
      uStack_38 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_38,uVar3,*(undefined8 *)puVar1);
      *(undefined8 *)(param_1 + 0x10) = uStack_38;
      _Project_Scripts_Level_Modifier_LevelModifier__RandomizeColors_28c7ce0(param_1,uVar7,0);
      _Project_Scripts_Level_Modifier_LevelModifier__RandomizeHolderPositions_28c8798
                (param_1,uVar7,0);
      return uVar7;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

