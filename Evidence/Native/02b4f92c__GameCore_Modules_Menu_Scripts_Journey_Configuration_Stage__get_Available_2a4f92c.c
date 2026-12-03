/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.Configuration.Stage$$get_Available
bool _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__get_Available (_GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.Configuration.Stage$$get_Available
   bool _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__get_Available
   (_GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage_o* __this, const MethodInfo* method);
    */

bool _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__get_Available_2a4f92c(long param_1)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  
  if ((bRam000000000646e38a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_060728f0);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646e38a = 1;
  }
  puVar1 = PTR_DAT_060710f8;
  if (*(char *)(param_1 + 0x28) == '\0') {
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) {
LAB_02b4fa08:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar4 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10
                      (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
    if ((uVar4 & 1) == 0) {
      lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)PTR_DAT_060728f0);
      if (lVar5 == 0) goto LAB_02b4fa08;
      iVar3 = _GameCore_Scripts_Levels_LevelsCollection__get_MaxLevelIndex_2912f14(lVar5,0);
      bVar2 = SBORROW4(iVar3 + 1,*(int *)(param_1 + 0x2c));
      iVar3 = (iVar3 + 1) - *(int *)(param_1 + 0x2c);
    }
    else {
      if ((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
         (lVar5 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8
                            (**(long **)(*(long *)puVar1 + 0xb8),0), lVar5 == 0)) goto LAB_02b4fa08;
      bVar2 = SBORROW4(*(int *)(lVar5 + 0x18),*(int *)(param_1 + 0x2c));
      iVar3 = *(int *)(lVar5 + 0x18) - *(int *)(param_1 + 0x2c);
    }
    bVar2 = iVar3 < 0 == bVar2;
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}

