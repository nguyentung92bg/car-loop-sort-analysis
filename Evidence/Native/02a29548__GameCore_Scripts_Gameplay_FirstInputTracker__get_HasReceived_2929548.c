/* IL2CPP: _GameCore.Scripts.Gameplay.FirstInputTracker$$get_HasReceived
bool _GameCore_Scripts_Gameplay_FirstInputTracker__get_HasReceived (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.FirstInputTracker$$get_HasReceived
   bool _GameCore_Scripts_Gameplay_FirstInputTracker__get_HasReceived (const MethodInfo* method); */

undefined1 _GameCore_Scripts_Gameplay_FirstInputTracker__get_HasReceived_2929548(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_060730b0;
  if ((bRam000000000646d950 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060730b0);
    bRam000000000646d950 = 1;
  }
                    /* catch() { ... } // from try @ 02a29434 with catch @ 02a29578
                       catch() { ... } // from try @ 02a29484 with catch @ 02a29578
                       catch() { ... } // from try @ 02a294d4 with catch @ 02a29578 */
  return **(undefined1 **)(*(long *)puVar1 + 0xb8);
}

