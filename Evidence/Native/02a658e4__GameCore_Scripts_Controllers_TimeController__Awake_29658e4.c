/* IL2CPP: _GameCore.Scripts.Controllers.TimeController$$Awake
void _GameCore_Scripts_Controllers_TimeController__Awake (_GameCore_Scripts_Controllers_TimeController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.TimeController$$Awake
   void _GameCore_Scripts_Controllers_TimeController__Awake
   (_GameCore_Scripts_Controllers_TimeController_o* __this, const MethodInfo* method); */

ulong _GameCore_Scripts_Controllers_TimeController__Awake_29658e4(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar3 = PTR_DAT_06075ad8;
  puVar2 = PTR_DAT_06072e88;
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02a658f4 to 02b6591f has its CatchHandler @ 02a6596c */
  if ((bRam000000000646db86 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02a65928 to 02b6592b has its CatchHandler @ 02a65964 */
    FUN_028c25b8(PTR_DAT_06075ad8);
    FUN_028c25b8(PTR_DAT_06072e88);
    bRam000000000646db86 = 1;
  }
                    /* try { // try from 02a6594c to 02b6594f has its CatchHandler @ 02a6597c */
  _GameCore_Scripts_Utilities_Singleton_object___Awake_39a6834(param_1,*(undefined8 *)puVar3);
                    /* try { // try from 02a65950 to 02b65953 has its CatchHandler @ 02a65978 */
                    /* try { // try from 02a65954 to 02b65957 has its CatchHandler @ 02a65974 */
                    /* try { // try from 02a65958 to 02b6595b has its CatchHandler @ 02a6598c */
                    /* try { // try from 02a6595c to 02b6595f has its CatchHandler @ 02a65970 */
                    /* try { // try from 02a65960 to 02b65963 has its CatchHandler @ 02a65968 */
  uVar5 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
                    /* catch() { ... } // from try @ 02a65928 with catch @ 02a65964
                       try { // try from 02a65964 to 02b659a7 has its CatchHandler @ 02a65590 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02a65960 with catch @ 02a65968 */
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02a658f4 with catch @ 02a6596c */
                    /* catch() { ... } // from try @ 02a6595c with catch @ 02a65970 */
                    /* catch() { ... } // from try @ 02a65954 with catch @ 02a65974 */
                    /* catch() { ... } // from try @ 02a65950 with catch @ 02a65978 */
  uVar4 = UnityEngine_Object__op_Equality_58695f4(uVar5,param_1,0);
                    /* catch() { ... } // from try @ 02a6594c with catch @ 02a6597c */
  if ((uVar4 & 1) != 0) {
                    /* catch() { ... } // from try @ 02a65770 with catch @ 02a65980 */
                    /* catch() { ... } // from try @ 02a65854 with catch @ 02a65984 */
    _GameCore_Scripts_Controllers_TimeController__CheckElapsedTimeSinceLastSession_29659ac(param_1);
    puVar1 = PTR_DAT_06075ae8;
                    /* catch() { ... } // from try @ 02a65704 with catch @ 02a65988 */
                    /* catch() { ... } // from try @ 02a6579c with catch @ 02a6598c
                       catch() { ... } // from try @ 02a65958 with catch @ 02a6598c */
                    /* catch() { ... } // from try @ 02a65888 with catch @ 02a65990 */
                    /* catch() { ... } // from try @ 02a657d8 with catch @ 02a65994 */
    if ((bRam000000000646db8b & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06075ae8);
      bRam000000000646db8b = 1;
    }
    uStack_48 = 0;
    uStack_50 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
    uStack_50 = param_1;
    thunk_FUN_028d9024(&uStack_50,param_1);
    uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
    Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_TimeController__TimerTick_d__18__30e726c
              ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
    return 0;
  }
                    /* try { // try from 02a659a8 to 02b659ab has its CatchHandler @ 02a659c4 */
  return uVar4;
}

