/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$get_MaxVisibleLevelIndex
int32_t _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_MaxVisibleLevelIndex (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$get_MaxVisibleLevelIndex
   int32_t _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_MaxVisibleLevelIndex (const
   MethodInfo* method); */

int _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_MaxVisibleLevelIndex_2a42b50(void)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_060728f0;
  if ((bRam000000000646e333 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060728f0);
    bRam000000000646e333 = 1;
  }
  lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if (lVar3 != 0) {
    iVar2 = _GameCore_Scripts_Levels_LevelsCollection__get_MaxLevelIndex_2912f14(lVar3,0);
    return iVar2 + 2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

