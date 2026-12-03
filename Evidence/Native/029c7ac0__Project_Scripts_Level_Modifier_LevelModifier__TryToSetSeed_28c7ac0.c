/* IL2CPP: _Project.Scripts.Level.Modifier.LevelModifier$$TryToSetSeed
void _Project_Scripts_Level_Modifier_LevelModifier__TryToSetSeed (_Project_Scripts_Level_Modifier_LevelModifier_o* __this, System_String_o* levelID, int32_t completedLevelCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Level.Modifier.LevelModifier$$TryToSetSeed
   void _Project_Scripts_Level_Modifier_LevelModifier__TryToSetSeed
   (_Project_Scripts_Level_Modifier_LevelModifier_o* __this, System_String_o* levelID, int32_t
   completedLevelCount, const MethodInfo* method); */

void _Project_Scripts_Level_Modifier_LevelModifier__TryToSetSeed_28c7ac0
               (long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uStack_28;
  
  if ((bRam000000000646d58c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646d58c = 1;
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  lVar2 = _Project_Scripts_Level_Modifier_LevelModifier__get_RemoteLevelDetails_28c79c8();
  if (lVar2 != 0) {
    lVar2 = _Project_Scripts_Level_Modifier_LevelModifier__get_RemoteLevelDetails_28c79c8();
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(int *)(lVar2 + 0x10) <= param_3) {
      iVar1 = _Project_Scripts_Level_Modifier_LevelModifier__GetSeed_28c78d8(param_1,param_2);
      if (iVar1 == 0) {
        uStack_28 = 0;
      }
      else {
        uStack_28 = 0;
        System_Nullable_int____ctor_37d569c(&uStack_28,iVar1,*(undefined8 *)PTR_DAT_0606d978);
      }
      *(undefined8 *)(param_1 + 0x10) = uStack_28;
    }
  }
  return;
}

