/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_LevelIndex
int32_t _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_LevelIndex
   int32_t _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

int _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  
  puVar2 = PTR_DAT_060710f8;
                    /* try { // try from 02a2ff68 to 02b2ff73 has its CatchHandler @ 02a30010 */
  if ((bRam000000000646d9bd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06070f10);
                    /* try { // try from 02a2ff8c to 02b2ff93 has its CatchHandler @ 02a30008 */
    bRam000000000646d9bd = 1;
  }
  puVar1 = PTR_DAT_06070f10;
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
                    /* try { // try from 02a2ffa8 to 02b2ffb3 has its CatchHandler @ 02a3000c */
    iVar3 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4
                      (**(long **)(*(long *)puVar2 + 0xb8),0);
                    /* try { // try from 02a2ffb4 to 02b2ffe7 has its CatchHandler @ 02a2fee8 */
    if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
      uVar4 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                        (**(long **)(*(long *)puVar1 + 0xb8),0x400,0);
                    /* try { // try from 02a2ffe8 to 02b2fffb has its CatchHandler @ 02a3000c */
      return iVar3 + (~uVar4 & 1);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

