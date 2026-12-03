/* IL2CPP: _Project.Scripts.LoadingScene.LoadingSceneController$$GetNextScene
int32_t _Project_Scripts_LoadingScene_LoadingSceneController__GetNextScene (_Project_Scripts_LoadingScene_LoadingSceneController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.LoadingScene.LoadingSceneController$$GetNextScene
   int32_t _Project_Scripts_LoadingScene_LoadingSceneController__GetNextScene
   (_Project_Scripts_LoadingScene_LoadingSceneController_o* __this, const MethodInfo* method); */

undefined4 _Project_Scripts_LoadingScene_LoadingSceneController__GetNextScene_28c3b64(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined4 uVar4;
  
  puVar1 = PTR_DAT_06070f10;
                    /* catch() { ... } // from try @ 029c3b48 with catch @ 029c3b70 */
                    /* catch() { ... } // from try @ 029c3b1c with catch @ 029c3b74 */
  if ((bRam000000000646d574 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d574 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar2 = _GameCore_Scripts_GameManager__get_MaxNextLevelWithoutMenu_2cfef94
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    uVar3 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrLessThanLimit_2916ce8(uVar2,0);
    uVar4 = 2;
    if ((uVar3 & 1) != 0) {
      uVar4 = 3;
    }
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

