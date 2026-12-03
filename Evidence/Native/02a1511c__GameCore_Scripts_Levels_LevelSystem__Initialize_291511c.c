/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$Initialize
void _GameCore_Scripts_Levels_LevelSystem__Initialize (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$Initialize
   void _GameCore_Scripts_Levels_LevelSystem__Initialize (_GameCore_Scripts_Levels_LevelSystem_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelSystem__Initialize_291511c(long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_060728f0;
  if ((bRam000000000646d8a9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060728f0);
    FUN_028c25b8(PTR_DAT_060730f0);
    bRam000000000646d8a9 = 1;
  }
  lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_060730f0;
  if (lVar3 != 0) {
                    /* try { // try from 02a15168 to 02b1516f has its CatchHandler @ 02a151a8 */
    _GameCore_Scripts_Levels_LevelsCollection__Initialize_29151cc();
                    /* try { // try from 02a15178 to 02b1517f has its CatchHandler @ 02a151a4 */
    _GameCore_Scripts_Levels_LevelSystem__RepairCorruptedGrandModeState_29139cc(param_1);
    _GameCore_Scripts_Levels_LevelSystem__ValidateLevelIndex_2915500(param_1,1);
    uVar2 = UnityEngine_PlayerPrefs__GetInt_586283c(*(undefined8 *)puVar1,0);
    *(undefined4 *)(param_1 + 0x4c) = uVar2;
    _GameCore_Scripts_Levels_LevelSystem__UpdateLevelCollectionsAsync_2915910(param_1);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15178 with catch @ 02a151a4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15168 with catch @ 02a151a8
                        */
    lVar3 = _GameCore_Scripts_Levels_LevelSystem__get_LevelFetchingSystem_29143d8(param_1);
    if (lVar3 != 0) {
                    /* try { // try from 02a151b0 to 02b151b7 has its CatchHandler @ 02a151c0 */
      _GameCore_Scripts_Levels_LevelFetchingSystem__Initialize_29159b0();
      _GameCore_Scripts_Levels_LevelSystem__LogUserProperties_2915a50();
                    /* try { // try from 02a151b8 to 02b151c3 has its CatchHandler @ 02a15114 */
      *(undefined1 *)(param_1 + 0x30) = 1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a151b0 with catch @ 02a151c0
                        */
                    /* try { // try from 02a151c4 to 02b151eb has its CatchHandler @ 02a151c4
                       catch(type#1 @ 00000000) { ... } // from try @ 02a151c4 with catch @ 02a151c4
                       catch(type#1 @ 00000000) { ... } // from try @ 02a15234 with catch @ 02a151c4
                        */
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

