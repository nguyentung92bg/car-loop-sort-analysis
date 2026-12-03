/* IL2CPP: _GameCore.Scripts.Loading.SceneLoader$$.ctor
void _GameCore_Scripts_Loading_SceneLoader___ctor (_GameCore_Scripts_Loading_SceneLoader_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Loading.SceneLoader$$.ctor
   void _GameCore_Scripts_Loading_SceneLoader___ctor (_GameCore_Scripts_Loading_SceneLoader_o*
   __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_Loading_SceneLoader___ctor_290f1c8(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  puVar3 = PTR_DAT_06072f50;
  puVar2 = PTR_DAT_06072f48;
  puVar1 = PTR_DAT_06072f40;
                    /* catch() { ... } // from try @ 02a0f174 with catch @ 02a0f1d4 */
                    /* catch() { ... } // from try @ 02a0f24c with catch @ 02a0f1ec */
  if ((bRam000000000646d878 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072f50);
    FUN_028c25b8(PTR_DAT_06072f48);
    FUN_028c25b8(PTR_DAT_06072f40);
    bRam000000000646d878 = 1;
  }
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)puVar1;
  thunk_FUN_028d9024();
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)puVar2;
  thunk_FUN_028d9024();
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02a0f248 to 02b0f24b has its CatchHandler @ 02a0f260 */
  uVar4 = *(undefined8 *)puVar3;
                    /* try { // try from 02a0f24c to 02b0f2cf has its CatchHandler @ 02a0f1ec */
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_1;
  return auVar5;
}

