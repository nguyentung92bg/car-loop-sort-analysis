/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$get_PassType
int32_t _GameCore_Modules_FakeRace_FakeRacer__get_PassType (_GameCore_Modules_FakeRace_FakeRacer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$get_PassType
   int32_t _GameCore_Modules_FakeRace_FakeRacer__get_PassType
   (_GameCore_Modules_FakeRace_FakeRacer_o* __this, const MethodInfo* method); */

undefined4 _GameCore_Modules_FakeRace_FakeRacer__get_PassType_2b8c194(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  
                    /* catch() { ... } // from try @ 02c8bf70 with catch @ 02c8c194 */
                    /* catch() { ... } // from try @ 02c8be50 with catch @ 02c8c198
                       catch() { ... } // from try @ 02c8c144 with catch @ 02c8c198 */
  if ((bRam000000000646ee2a & 1) == 0) {
                    /* try { // try from 02c8c1b0 to 02d8c1c7 has its CatchHandler @ 02c8c2a4 */
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_06072460);
                    /* try { // try from 02c8c1c8 to 02d8c293 has its CatchHandler @ 02c8bdb0 */
    bRam000000000646ee2a = 1;
  }
  if (*(char *)(param_1 + 0x14) != '\0') {
    if ((**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) != 0) &&
       (lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                          (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),
                           *(undefined8 *)PTR_DAT_06074708), lVar2 != 0)) {
      if ((bRam000000000646e6ec & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06074720,0);
        bRam000000000646e6ec = 1;
      }
      if (*(long *)(lVar2 + 0x20) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)(*(long *)(lVar2 + 0x20) + 0x5c);
      }
      return uVar1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return *(undefined4 *)(param_1 + 0x4c);
}

