/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_Current
_GameCore_Scripts_SROptions_SROptions_o* _GameCore_Scripts_SROptions_SROptions__get_Current (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_Current
   _GameCore_Scripts_SROptions_SROptions_o* _GameCore_Scripts_SROptions_SROptions__get_Current
   (const MethodInfo* method); */

undefined8 _GameCore_Scripts_SROptions_SROptions__get_Current_29043ec(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_060728c0;
  if ((bRam000000000646d7f9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060728c0);
                    /* try { // try from 02a04414 to 02b04417 has its CatchHandler @ 02a0441c */
                    /* try { // try from 02a04418 to 02b04433 has its CatchHandler @ 02a042ec */
    bRam000000000646d7f9 = 1;
  }
                    /* catch() { ... } // from try @ 02a04364 with catch @ 02a0441c
                       catch() { ... } // from try @ 02a04414 with catch @ 02a0441c */
  return **(undefined8 **)(*(long *)puVar1 + 0xb8);
}

