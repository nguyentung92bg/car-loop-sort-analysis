/* IL2CPP: _Project.Scripts.LoadingScene.LoadingSceneController$$.ctor
void _Project_Scripts_LoadingScene_LoadingSceneController___ctor (_Project_Scripts_LoadingScene_LoadingSceneController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.LoadingScene.LoadingSceneController$$.ctor
   void _Project_Scripts_LoadingScene_LoadingSceneController___ctor
   (_Project_Scripts_LoadingScene_LoadingSceneController_o* __this, const MethodInfo* method); */

undefined1  [16] _Project_Scripts_LoadingScene_LoadingSceneController___ctor_28c3fc0(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_06070fb0;
                    /* catch() { ... } // from try @ 029c3f90 with catch @ 029c3fc8 */
                    /* try { // try from 029c3fdc to 02ac4087 has its CatchHandler @ 029c3fdc
                       catch() { ... } // from try @ 029c3fdc with catch @ 029c3fdc
                       catch() { ... } // from try @ 029c4130 with catch @ 029c3fdc
                       catch() { ... } // from try @ 029c41ac with catch @ 029c3fdc
                       catch() { ... } // from try @ 029c4214 with catch @ 029c3fdc */
  if ((bRam000000000646d578 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070fb0);
    bRam000000000646d578 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uVar3 = *(undefined8 *)puVar2;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

