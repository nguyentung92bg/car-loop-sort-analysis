/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_OriginalLevelIndex
int32_t _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_OriginalLevelIndex
   int32_t _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

undefined4
_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4(void)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uStack_18;
  
  puVar1 = PTR_DAT_06070f10;
                    /* try { // try from 02a2fffc to 02b30007 has its CatchHandler @ 02a30008 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a2ff34 with catch @ 02a30008
                       catch(type#1 @ 00000000) { ... } // from try @ 02a2ff8c with catch @ 02a30008
                       catch(type#1 @ 00000000) { ... } // from try @ 02a2fffc with catch @ 02a30008
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a2ffa8 with catch @ 02a3000c
                       catch(type#1 @ 00000000) { ... } // from try @ 02a2ffe8 with catch @ 02a3000c
                        */
  if ((bRam000000000646d9bf & 1) == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a2ff68 with catch @ 02a30010
                        */
                    /* try { // try from 02a30014 to 02b3001f has its CatchHandler @ 02a30040 */
    FUN_028c25b8(PTR_DAT_060710f8);
                    /* try { // try from 02a30020 to 02b3002b has its CatchHandler @ 02a2fee8 */
    FUN_028c25b8(PTR_DAT_06070f10);
                    /* try { // try from 02a3002c to 02b3003f has its CatchHandler @ 02a30040 */
    bRam000000000646d9bf = 1;
  }
  puVar2 = PTR_DAT_060710f8;
  uStack_18 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a30014 with catch @ 02a30040
                       catch(type#1 @ 00000000) { ... } // from try @ 02a3002c with catch @ 02a30040
                        */
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
                    /* try { // try from 02a30044 to 02b3007b has its CatchHandler @ 02a30044
                       catch(type#1 @ 00000000) { ... } // from try @ 02a30044 with catch @ 02a30044
                       catch(type#1 @ 00000000) { ... } // from try @ 02a30088 with catch @ 02a30044
                       catch(type#1 @ 00000000) { ... } // from try @ 02a300dc with catch @ 02a30044
                        */
    uVar3 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)puVar1 + 0xb8),0x400,0);
    lVar5 = **(long **)(*(long *)puVar2 + 0xb8);
    if (lVar5 != 0) {
      if ((uVar3 & 1) == 0) {
        uVar4 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520(lVar5,0);
        uVar3 = System_Int32__TryParse_4eb08fc(uVar4,&uStack_18,0);
        uStack_18._4_4_ = (undefined4)uStack_18;
      }
      else {
        uVar4 = _GameCore_Scripts_Levels_LevelSystem__get_LastCompletedUniqueLevelID_29149c8
                          (lVar5,0);
                    /* try { // try from 02a3007c to 02b30087 has its CatchHandler @ 02a300f0 */
        uVar3 = System_Int32__TryParse_4eb08fc(uVar4,(long)&uStack_18 + 4,0);
                    /* try { // try from 02a30088 to 02b300c7 has its CatchHandler @ 02a30044 */
      }
      if ((uVar3 & 1) == 0) {
        uStack_18._4_4_ = 0xffffffff;
      }
      return uStack_18._4_4_;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

