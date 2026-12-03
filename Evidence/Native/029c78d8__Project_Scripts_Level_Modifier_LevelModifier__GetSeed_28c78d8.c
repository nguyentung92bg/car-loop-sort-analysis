/* IL2CPP: _Project.Scripts.Level.Modifier.LevelModifier$$GetSeed
int32_t _Project_Scripts_Level_Modifier_LevelModifier__GetSeed (_Project_Scripts_Level_Modifier_LevelModifier_o* __this, System_String_o* levelID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Level.Modifier.LevelModifier$$GetSeed
   int32_t _Project_Scripts_Level_Modifier_LevelModifier__GetSeed
   (_Project_Scripts_Level_Modifier_LevelModifier_o* __this, System_String_o* levelID, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Level_Modifier_LevelModifier__GetSeed_28c78d8
          (undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 uStack_14;
  
                    /* try { // try from 029c78d8 to 02ac7917 has its CatchHandler @ 029c78d8
                       catch() { ... } // from try @ 029c78d8 with catch @ 029c78d8
                       catch() { ... } // from try @ 029c791c with catch @ 029c78d8 */
  if ((bRam000000000646d589 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071118);
    FUN_028c25b8(PTR_DAT_06071140);
    FUN_028c25b8(PTR_DAT_060710f8);
                    /* try { // try from 029c7918 to 02ac791b has its CatchHandler @ 029c79b0 */
    bRam000000000646d589 = 1;
  }
                    /* try { // try from 029c791c to 02ac79c3 has its CatchHandler @ 029c78d8 */
  uStack_14 = 0;
  uVar4 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  if ((uVar4 & 1) != 0) {
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) goto LAB_029c79c4;
    param_2 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520
                        (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
  }
  uVar4 = System_Int32__TryParse_4eb08fc(param_2,&uStack_14,0);
  if ((uVar4 & 1) != 0) {
    lVar5 = _Project_Scripts_Level_Modifier_LevelModifier__get_RemoteLevelDetails_28c79c8();
    if (lVar5 == 0) {
LAB_029c79c4:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar5 = _Project_Scripts_Level_RemoteLevelDetails__TryGetSeedList_28c7498(lVar5,uStack_14);
    if (lVar5 == 0) {
      return 0;
    }
    if (0 < *(int *)(lVar5 + 0x18)) {
      iVar3 = _Project_Scripts_Level_Modifier_LevelModifier__get_LastPlayedLevelTryCount_28c7a1c();
      iVar1 = *(int *)(lVar5 + 0x18);
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = iVar3 / iVar1;
      }
      uVar6 = System_Collections_Generic_List_int___get_Item_358b24c
                        (lVar5,iVar3 - iVar2 * iVar1,*(undefined8 *)PTR_DAT_06071140);
      return uVar6;
                    /* catch() { ... } // from try @ 029c7918 with catch @ 029c79b0 */
    }
  }
  return 0;
}

