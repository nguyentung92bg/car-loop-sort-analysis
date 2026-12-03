/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_IsLastPlayedGameIncomplete
bool _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_IsLastPlayedGameIncomplete (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_IsLastPlayedGameIncomplete
   bool _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_IsLastPlayedGameIncomplete (const
   MethodInfo* method); */

undefined1
_GameCore_Scripts_Gameplay_Data_GameplayHistory__get_IsLastPlayedGameIncomplete_292a30c(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06071148;
                    /* try { // try from 02a2a318 to 02b2a32f has its CatchHandler @ 02a2a334 */
  if ((bRam000000000646d957 & 1) == 0) {
                    /* try { // try from 02a2a330 to 02b2a397 has its CatchHandler @ 02a2a1a0 */
    FUN_028c25b8(PTR_DAT_06071148);
                    /* catch() { ... } // from try @ 02a2a318 with catch @ 02a2a334 */
                    /* catch() { ... } // from try @ 02a2a300 with catch @ 02a2a338 */
    bRam000000000646d957 = 1;
  }
                    /* catch() { ... } // from try @ 02a2a2c8 with catch @ 02a2a33c */
  lVar2 = *(long *)puVar1;
                    /* catch() { ... } // from try @ 02a2a2b0 with catch @ 02a2a344 */
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined1 *)(*(long *)(lVar2 + 0xb8) + 9);
}

