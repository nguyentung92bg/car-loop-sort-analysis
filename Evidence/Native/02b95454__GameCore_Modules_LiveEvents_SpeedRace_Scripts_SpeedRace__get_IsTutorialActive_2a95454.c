/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_IsTutorialActive
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_IsTutorialActive (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_IsTutorialActive
   bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_IsTutorialActive
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_IsTutorialActive_2a95454(void)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  ulong uVar4;
  long lStack_18;
  
  puVar1 = PTR_DAT_06076c98;
                    /* try { // try from 02b95464 to 02c9546b has its CatchHandler @ 02b954d4 */
  if ((bRam000000000646e5dd & 1) == 0) {
                    /* try { // try from 02b95478 to 02c9547b has its CatchHandler @ 02b954d0 */
    FUN_028c25b8(PTR_DAT_0607c088);
    FUN_028c25b8(PTR_DAT_0607c090);
    FUN_028c25b8(PTR_DAT_06076c98);
                    /* try { // try from 02b95498 to 02c9549f has its CatchHandler @ 02b954bc */
    bRam000000000646e5dd = 1;
  }
  puVar2 = PTR_DAT_0607c090;
  lStack_18 = 0;
                    /* try { // try from 02b954b0 to 02c954b3 has its CatchHandler @ 02b954d8 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02b954b4 to 02c954b7 has its CatchHandler @ 02b954cc */
    FUN_028c272c();
  }
                    /* try { // try from 02b954b8 to 02c954bb has its CatchHandler @ 02b954c8 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b95498 with catch @ 02b954bc
                       try { // try from 02b954bc to 02c954f3 has its CatchHandler @ 02b95364 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b95410 with catch @ 02b954c0
                        */
  uVar4 = _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__TryGetTutorial_object__32462bc
                    (&lStack_18,*(undefined8 *)puVar2);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b953e8 with catch @ 02b954c4
                        */
  if ((uVar4 & 1) == 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b95434 with catch @ 02b954e0
                        */
    bVar3 = false;
  }
  else {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b954b8 with catch @ 02b954c8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b954b4 with catch @ 02b954cc
                        */
    if (lStack_18 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b95478 with catch @ 02b954d0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b95464 with catch @ 02b954d4
                        */
    bVar3 = *(char *)(lStack_18 + 0x38) != '\0';
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b954b0 with catch @ 02b954d8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b95450 with catch @ 02b954dc
                        */
  }
  return bVar3;
}

