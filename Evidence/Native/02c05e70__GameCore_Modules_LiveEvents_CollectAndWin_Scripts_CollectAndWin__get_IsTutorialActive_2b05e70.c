/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$get_IsTutorialActive
bool _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_IsTutorialActive (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$get_IsTutorialActive
   bool _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_IsTutorialActive
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_IsTutorialActive_2b05e70
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  ulong uVar4;
  long lStack_18;
  
  puVar1 = PTR_DAT_06076c98;
  if ((bRam000000000646e960 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dd08);
    FUN_028c25b8(PTR_DAT_0607dd10);
                    /* try { // try from 02c05ea4 to 02d05ea7 has its CatchHandler @ 02c0624c */
    FUN_028c25b8(PTR_DAT_06076c98);
    bRam000000000646e960 = 1;
  }
  puVar2 = PTR_DAT_0607dd10;
  lStack_18 = 0;
                    /* try { // try from 02c05ec0 to 02d05ec7 has its CatchHandler @ 02c061c8 */
                    /* try { // try from 02c05ecc to 02d05ed7 has its CatchHandler @ 02c061e8 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__TryGetTutorial_object__32462bc
                    (&lStack_18,*(undefined8 *)puVar2);
  if ((uVar4 & 1) == 0) {
    bVar3 = false;
  }
  else {
    if (lStack_18 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02c05eec to 02d05f0b has its CatchHandler @ 02c061e4 */
    bVar3 = *(char *)(lStack_18 + 0x38) != '\0';
  }
  return bVar3;
}

