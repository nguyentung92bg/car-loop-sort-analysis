/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$Save
void _GameCore_Scripts_Gameplay_Data_GameplayHistory__Save (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$Save
   void _GameCore_Scripts_Gameplay_Data_GameplayHistory__Save (const MethodInfo* method); */

void _GameCore_Scripts_Gameplay_Data_GameplayHistory__Save_292b2b4(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar2 = PTR_DAT_06071148;
                    /* try { // try from 02a2b2b8 to 02b2b31f has its CatchHandler @ 02a2b130 */
                    /* catch() { ... } // from try @ 02a2b2a0 with catch @ 02a2b2bc */
                    /* catch() { ... } // from try @ 02a2b288 with catch @ 02a2b2c0 */
                    /* catch() { ... } // from try @ 02a2b250 with catch @ 02a2b2c4 */
                    /* catch() { ... } // from try @ 02a2b238 with catch @ 02a2b2cc */
  if ((bRam000000000646d971 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06073b28);
    bRam000000000646d971 = 1;
  }
  lVar4 = *(long *)puVar2;
                    /* catch() { ... } // from try @ 02a2b1a0 with catch @ 02a2b304
                       catch() { ... } // from try @ 02a2b268 with catch @ 02a2b304 */
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  puVar1 = PTR_DAT_06071070;
  if (*(long *)(*(long *)(lVar4 + 0xb8) + 0x10) != 0) {
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar3 = PTR_DAT_06073b28;
    uVar5 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__SerializedGameplayData_292c214();
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0(*(undefined8 *)puVar3,uVar5,0);
    lVar4 = *(long *)puVar2;
  }
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  *(undefined1 *)(*(long *)(lVar4 + 0xb8) + 8) = 0;
  return;
}

