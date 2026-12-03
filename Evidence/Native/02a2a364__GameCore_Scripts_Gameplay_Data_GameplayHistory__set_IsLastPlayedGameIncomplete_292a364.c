/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$set_IsLastPlayedGameIncomplete
void _GameCore_Scripts_Gameplay_Data_GameplayHistory__set_IsLastPlayedGameIncomplete (bool value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$set_IsLastPlayedGameIncomplete
   void _GameCore_Scripts_Gameplay_Data_GameplayHistory__set_IsLastPlayedGameIncomplete (bool value,
   const MethodInfo* method); */

void _GameCore_Scripts_Gameplay_Data_GameplayHistory__set_IsLastPlayedGameIncomplete_292a364
               (byte param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06071148;
                    /* catch() { ... } // from try @ 02a2a214 with catch @ 02a2a37c
                       catch() { ... } // from try @ 02a2a2e0 with catch @ 02a2a37c */
  if ((bRam000000000646d958 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    bRam000000000646d958 = 1;
  }
                    /* catch() { ... } // from try @ 02a2a498 with catch @ 02a2a398
                       catch() { ... } // from try @ 02a2a4e8 with catch @ 02a2a398
                       catch() { ... } // from try @ 02a2a524 with catch @ 02a2a398 */
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  *(byte *)(*(long *)(lVar2 + 0xb8) + 9) = param_1 & 1;
  return;
}

