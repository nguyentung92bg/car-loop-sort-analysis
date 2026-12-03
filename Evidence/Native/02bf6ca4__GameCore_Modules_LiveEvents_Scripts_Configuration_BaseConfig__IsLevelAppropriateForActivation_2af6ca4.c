/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Configuration.BaseConfig$$IsLevelAppropriateForActivation
bool _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig__IsLevelAppropriateForActivation (_GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Configuration.BaseConfig$$IsLevelAppropriateForActivation
   bool 
   _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig__IsLevelAppropriateForActivation
   (_GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig__IsLevelAppropriateForActivation_2af6ca4
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  
                    /* try { // try from 02bf6cac to 02cf6cb7 has its CatchHandler @ 02bf6ccc */
  uVar6 = _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig__CalculatedMinActivationLevel_2af6d40
                    ();
  uVar7 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68(uVar6,0);
  puVar2 = PTR_DAT_06071070;
  if ((uVar7 & 1) == 0) {
                    /* catch() { ... } // from try @ 02bf6c94 with catch @ 02bf6cd0 */
    bVar4 = false;
                    /* catch() { ... } // from try @ 02bf6c20 with catch @ 02bf6cd4 */
  }
  else {
                    /* try { // try from 02bf6cbc to 02cf6cbf has its CatchHandler @ 02bf6cec */
    iVar1 = *(int *)(param_1 + 0x40);
                    /* try { // try from 02bf6cc0 to 02cf6cc3 has its CatchHandler @ 02bf6cf4 */
    if (iVar1 != 0) {
      if ((bRam000000000646d8b3 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06071070,0);
        FUN_028c25b8(PTR_DAT_06073090);
        bRam000000000646d8b3 = 1;
      }
      puVar3 = PTR_DAT_06073090;
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      iVar5 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetInt_2d0223c(*(undefined8 *)puVar3,0,0);
      return iVar5 + 1 <= iVar1;
    }
                    /* catch() { ... } // from try @ 02bf6c38 with catch @ 02bf6cd8 */
    bVar4 = true;
  }
                    /* catch() { ... } // from try @ 02bf6cc4 with catch @ 02bf6cdc */
                    /* catch() { ... } // from try @ 02bf6c24 with catch @ 02bf6ce0 */
  return bVar4;
}

