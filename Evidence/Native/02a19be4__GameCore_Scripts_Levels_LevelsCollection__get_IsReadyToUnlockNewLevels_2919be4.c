/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$get_IsReadyToUnlockNewLevels
bool _GameCore_Scripts_Levels_LevelsCollection__get_IsReadyToUnlockNewLevels (_GameCore_Scripts_Levels_LevelsCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$get_IsReadyToUnlockNewLevels
   bool _GameCore_Scripts_Levels_LevelsCollection__get_IsReadyToUnlockNewLevels
   (_GameCore_Scripts_Levels_LevelsCollection_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Levels_LevelsCollection__get_IsReadyToUnlockNewLevels_2919be4(void)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_060724a0;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d8d1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02a19c14 to 02b19c37 has its CatchHandler @ 02a19a48 */
    FUN_028c25b8(PTR_DAT_060729b8);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_0606d970);
                    /* try { // try from 02a19c38 to 02b19c4b has its CatchHandler @ 02a19c88 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_060724a0);
    bRam000000000646d8d1 = 1;
  }
                    /* try { // try from 02a19c64 to 02b19c6b has its CatchHandler @ 02a19c70 */
                    /* try { // try from 02a19c6c to 02b19cb3 has its CatchHandler @ 02a19a48 */
                    /* catch() { ... } // from try @ 02a19c64 with catch @ 02a19c70 */
  uVar6 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02a19c38 with catch @ 02a19c88 */
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
  if ((uVar3 & 1) != 0) {
    if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
LAB_02a19e38:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* catch() { ... } // from try @ 02a19b6c with catch @ 02a19ca4 */
    lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Config_2b84df0
                      (**(long **)(*(long *)puVar2 + 0xb8),0);
    puVar1 = PTR_DAT_060727c8;
                    /* catch() { ... } // from try @ 02a19b0c with catch @ 02a19ca8 */
    if (lVar4 == 0) {
      return false;
    }
                    /* catch() { ... } // from try @ 02a19b50 with catch @ 02a19cac */
                    /* try { // try from 02a19cb4 to 02b19cbb has its CatchHandler @ 02a19cc0 */
                    /* catch() { ... } // from try @ 02a19cb4 with catch @ 02a19cc0 */
                    /* catch() { ... } // from try @ 02a19af0 with catch @ 02a19cc4 */
    if (((0 < *(long *)(lVar4 + 0x10)) && (*(long *)(lVar4 + 0x20) != 0)) &&
       (0 < *(int *)(*(long *)(lVar4 + 0x20) + 0x18))) {
                    /* try { // try from 02a19ccc to 02b19cd3 has its CatchHandler @ 02a19cd8 */
                    /* try { // try from 02a19cd4 to 02b19cef has its CatchHandler @ 02a19a48 */
                    /* catch() { ... } // from try @ 02a19ccc with catch @ 02a19cd8 */
                    /* catch() { ... } // from try @ 02a19abc with catch @ 02a19cdc */
      if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02a19bd8 with catch @ 02a19ce0 */
        FUN_028c272c();
      }
                    /* catch() { ... } // from try @ 02a19b90 with catch @ 02a19ce4 */
                    /* catch() { ... } // from try @ 02a19ab0 with catch @ 02a19ce8 */
      uVar3 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
      if ((uVar3 & 1) != 0) {
                    /* try { // try from 02a19cf0 to 02b19cf7 has its CatchHandler @ 02a19cfc */
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02a19cf0 with catch @ 02a19cfc */
          FUN_028c272c();
        }
                    /* catch() { ... } // from try @ 02a19aa8 with catch @ 02a19d00
                       catch() { ... } // from try @ 02a19ad4 with catch @ 02a19d00
                       catch() { ... } // from try @ 02a19b34 with catch @ 02a19d00
                       catch() { ... } // from try @ 02a19b8c with catch @ 02a19d00 */
                    /* try { // try from 02a19d04 to 02b19d0b has its CatchHandler @ 02a19d14 */
        if (cRam000000000646d886 == '\0') {
                    /* try { // try from 02a19d0c to 02b19d17 has its CatchHandler @ 02a19a48 */
                    /* catch() { ... } // from try @ 02a19d04 with catch @ 02a19d14 */
          FUN_028c25b8(PTR_DAT_060727c8);
                    /* catch() { ... } // from try @ 02a19d68 with catch @ 02a19d18 */
          cRam000000000646d886 = '\x01';
        }
        lVar4 = *(long *)puVar1;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
        if ((lVar4 != 0) &&
           (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_060729b8),
           lVar4 != 0)) {
          if (*(char *)(lVar4 + 0x20) == '\0') {
            return false;
          }
                    /* try { // try from 02a19d64 to 02b19d67 has its CatchHandler @ 02a19d78 */
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02a19d68 to 02b19dab has its CatchHandler @ 02a19d18 */
            FUN_028c272c();
          }
          if (cRam000000000646d987 == '\0') {
                    /* catch() { ... } // from try @ 02a19d64 with catch @ 02a19d78 */
            FUN_028c25b8(PTR_DAT_060727c8);
            cRam000000000646d987 = '\x01';
          }
          lVar4 = *(long *)puVar1;
          if (*(int *)(lVar4 + 0xe0) == 0) {
            FUN_028c272c();
            lVar4 = *(long *)puVar1;
          }
          lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
          if ((lVar4 != 0) &&
             (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06073320),
             lVar4 != 0)) {
            uVar6 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar4,0);
            if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
              FUN_028c272c(*(long *)PTR_DAT_060711c8);
            }
            lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds_2d09300
                              (uVar6,0);
            if ((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
               (lVar5 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Config_2b84df0
                                  (**(long **)(*(long *)puVar2 + 0xb8),0), lVar5 != 0)) {
              return *(long *)(lVar5 + 0x10) < lVar4;
            }
          }
        }
        goto LAB_02a19e38;
      }
    }
  }
  return false;
}

