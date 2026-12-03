/* IL2CPP: _GameCore.Scripts.Gameplay.FirstInputTracker$$set_HasReceived
void _GameCore_Scripts_Gameplay_FirstInputTracker__set_HasReceived (bool value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.FirstInputTracker$$set_HasReceived
   void _GameCore_Scripts_Gameplay_FirstInputTracker__set_HasReceived (bool value, const MethodInfo*
   method); */

void _GameCore_Scripts_Gameplay_FirstInputTracker__set_HasReceived_2929590(byte param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_060730b0;
                    /* catch() { ... } // from try @ 02a2969c with catch @ 02a29594
                       catch() { ... } // from try @ 02a296ec with catch @ 02a29594
                       catch() { ... } // from try @ 02a2973c with catch @ 02a29594
                       catch() { ... } // from try @ 02a29778 with catch @ 02a29594 */
  if ((bRam000000000646d951 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060730b0);
    bRam000000000646d951 = 1;
  }
  **(byte **)(*(long *)puVar1 + 0xb8) = param_1 & 1;
  return;
}

