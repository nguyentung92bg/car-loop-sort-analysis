/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$get_AvatarFrameID
System_String_o* _GameCore_Modules_FakeRace_FakeRacer__get_AvatarFrameID (_GameCore_Modules_FakeRace_FakeRacer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$get_AvatarFrameID
   System_String_o* _GameCore_Modules_FakeRace_FakeRacer__get_AvatarFrameID
   (_GameCore_Modules_FakeRace_FakeRacer_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Modules_FakeRace_FakeRacer__get_AvatarFrameID_2b8c17c(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_06071070;
                    /* catch() { ... } // from try @ 02c8c060 with catch @ 02c8c17c
                       catch() { ... } // from try @ 02c8c150 with catch @ 02c8c17c */
                    /* catch() { ... } // from try @ 02c8c08c with catch @ 02c8c180 */
  if (*(char *)(param_1 + 0x14) == '\0') {
                    /* catch() { ... } // from try @ 02c8c140 with catch @ 02c8c18c */
                    /* catch() { ... } // from try @ 02c8becc with catch @ 02c8c190 */
    return *(undefined8 *)(param_1 + 0x38);
  }
  if ((bRam000000000646f7d7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_060878e8);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646f7d7 = 1;
  }
  puVar3 = PTR_DAT_060878e8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar3,0);
  puVar1 = PTR_DAT_0606e300;
  if ((uVar4 & 1) != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = *(undefined8 *)puVar3;
    uVar6 = *(undefined8 *)puVar1;
    if (pcRam00000000064804a8 == (code *)0x0) {
      pcRam00000000064804a8 = (code *)FUN_028c257c(&UNK_0129535d);
    }
                    /* WARNING: Could not recover jumptable at 0x05962a30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*pcRam00000000064804a8)(uVar5,uVar6);
    return uVar5;
  }
  return **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
}

