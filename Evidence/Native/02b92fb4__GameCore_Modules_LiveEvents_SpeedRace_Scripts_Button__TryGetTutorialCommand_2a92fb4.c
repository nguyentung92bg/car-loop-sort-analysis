/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Button$$TryGetTutorialCommand
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button__TryGetTutorialCommand (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button_o* __this, _GameCore_Scripts_Commands_Commands_TutorialCommand_o** command, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Button$$TryGetTutorialCommand
   bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button__TryGetTutorialCommand
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button_o* __this,
   _GameCore_Scripts_Commands_Commands_TutorialCommand_o** command, const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button__TryGetTutorialCommand_2a92fb4
               (long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  uint auStack_58 [2];
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_06070f10;
                    /* try { // try from 02b92fc8 to 02c92fcf has its CatchHandler @ 02b93000 */
                    /* try { // try from 02b92fe0 to 02c92feb has its CatchHandler @ 02b92ffc */
  if ((bRam000000000646e5ba & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
                    /* try { // try from 02b92ff0 to 02c92ff3 has its CatchHandler @ 02b93040 */
                    /* try { // try from 02b92ff4 to 02c92ff7 has its CatchHandler @ 02b93038 */
                    /* try { // try from 02b92ff8 to 02c92ffb has its CatchHandler @ 02b93028 */
    FUN_028c25b8(PTR_DAT_0607b9e0);
                    /* catch() { ... } // from try @ 02b92fe0 with catch @ 02b92ffc
                       try { // try from 02b92ffc to 02c9306f has its CatchHandler @ 02b92b40 */
                    /* catch() { ... } // from try @ 02b92fc8 with catch @ 02b93000 */
                    /* catch() { ... } // from try @ 02b92ca0 with catch @ 02b93004 */
    FUN_028c25b8(PTR_DAT_0607bfd0);
                    /* catch() { ... } // from try @ 02b92cbc with catch @ 02b93008 */
                    /* catch() { ... } // from try @ 02b92c34 with catch @ 02b9300c */
    bRam000000000646e5ba = 1;
  }
                    /* catch() { ... } // from try @ 02b92c74 with catch @ 02b93010 */
                    /* catch() { ... } // from try @ 02b92cdc with catch @ 02b93014 */
                    /* catch() { ... } // from try @ 02b92cc0 with catch @ 02b93018 */
                    /* catch() { ... } // from try @ 02b92f00 with catch @ 02b9301c */
                    /* catch() { ... } // from try @ 02b92eb4 with catch @ 02b93020 */
                    /* catch() { ... } // from try @ 02b92f64 with catch @ 02b93024 */
                    /* catch() { ... } // from try @ 02b92ff8 with catch @ 02b93028 */
                    /* catch() { ... } // from try @ 02b92cfc with catch @ 02b9302c
                       catch() { ... } // from try @ 02b92fa8 with catch @ 02b9302c */
  if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
      (lVar5 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar5 != 0)) &&
     (lVar5 = *(long *)(lVar5 + 0x38), lVar5 != 0)) {
                    /* catch() { ... } // from try @ 02b92f0c with catch @ 02b93034 */
                    /* catch() { ... } // from try @ 02b92ff4 with catch @ 02b93038 */
                    /* catch() { ... } // from try @ 02b92e48 with catch @ 02b9303c */
    _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryGetLiveEventTutorial_2c8ea80
              (auStack_58,lVar5,*(undefined4 *)(param_1 + 0x20),0);
    uVar2 = auStack_58[0];
                    /* catch() { ... } // from try @ 02b92ff0 with catch @ 02b93040 */
    if ((auStack_58[0] & 1) == 0) {
                    /* catch() { ... } // from try @ 02b92ec0 with catch @ 02b9304c */
      uVar4 = 0;
                    /* catch() { ... } // from try @ 02b92e84 with catch @ 02b93050 */
      *param_2 = 0;
                    /* catch() { ... } // from try @ 02b92c54 with catch @ 02b93054
                       catch() { ... } // from try @ 02b92db4 with catch @ 02b93054 */
    }
    else {
                    /* try { // try from 02b93070 to 02c93087 has its CatchHandler @ 02b930d0 */
      auStack_58[0] = 1;
      uVar3 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0607bfd0,auStack_58);
                    /* try { // try from 02b9308c to 02c9308f has its CatchHandler @ 02b930c8 */
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b9e0);
                    /* try { // try from 02b93090 to 02c930ab has its CatchHandler @ 02b92b40 */
      _GameCore_Scripts_Commands_Commands_TutorialCommand___ctor_29880ec
                (uVar4,uStack_50,uVar3,uStack_48,1,0);
                    /* try { // try from 02b930ac to 02c930bb has its CatchHandler @ 02b930d0 */
      *param_2 = uVar4;
    }
    thunk_FUN_028d9024(param_2,uVar4);
                    /* try { // try from 02b930c0 to 02c930c3 has its CatchHandler @ 02b930c4 */
                    /* catch() { ... } // from try @ 02b930c0 with catch @ 02b930c4 */
                    /* catch() { ... } // from try @ 02b9308c with catch @ 02b930c8 */
                    /* catch() { ... } // from try @ 02b93070 with catch @ 02b930d0
                       catch() { ... } // from try @ 02b930ac with catch @ 02b930d0 */
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02b930d8 to 02c930db has its CatchHandler @ 02b93164 */
  FUN_028c284c();
}

