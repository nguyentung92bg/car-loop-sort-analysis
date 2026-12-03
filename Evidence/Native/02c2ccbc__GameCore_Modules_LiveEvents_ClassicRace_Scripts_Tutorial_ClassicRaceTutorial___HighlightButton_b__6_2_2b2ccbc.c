/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.Tutorial.ClassicRaceTutorial$$<HighlightButton>b__6_2
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial___HighlightButton_b__6_2 (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.Tutorial.ClassicRaceTutorial$$<HighlightButton>b__6_2
   void 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial___HighlightButton_b__6_2
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial___HighlightButton_b__6_2_2b2ccbc
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_0607e690;
                    /* try { // try from 02c2ccc4 to 02d2cccb has its CatchHandler @ 02c2cd80 */
                    /* try { // try from 02c2cccc to 02d2cd0f has its CatchHandler @ 02c2cb28 */
  if ((bRam000000000646eae4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e6a8);
    FUN_028c25b8(PTR_DAT_0607e690);
    bRam000000000646eae4 = 1;
  }
  lVar2 = _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorial_object__Int32Enum__object___get_LiveEvent_371a628
                    (param_1,*(undefined8 *)puVar1);
                    /* try { // try from 02c2cd10 to 02d2cd17 has its CatchHandler @ 02c2cd88 */
  if ((lVar2 != 0) && (plVar3 = *(long **)(lVar2 + 0x28), plVar3 != (long *)0x0)) {
    plVar3 = (long *)(**(code **)(*plVar3 + 0x1b8))(plVar3,*(undefined8 *)(*plVar3 + 0x1c0));
                    /* try { // try from 02c2cd20 to 02d2cd23 has its CatchHandler @ 02c2cd84 */
    if (plVar3 != (long *)0x0) {
                    /* try { // try from 02c2cd24 to 02d2cd57 has its CatchHandler @ 02c2cb28 */
                    /* WARNING: Could not recover jumptable at 0x02c2cd38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x338))(plVar3,*(undefined8 *)(*plVar3 + 0x340));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

