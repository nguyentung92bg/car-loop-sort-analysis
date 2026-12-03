/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Tutorial.SpeedRaceTutorial$$<HighlightButton>b__8_2
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial___HighlightButton_b__8_2 (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Tutorial.SpeedRaceTutorial$$<HighlightButton>b__8_2
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial___HighlightButton_b__8_2
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial___HighlightButton_b__8_2_2ab2750
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_0607c720;
                    /* try { // try from 02bb2754 to 02cb275b has its CatchHandler @ 02bb2d2c */
                    /* try { // try from 02bb276c to 02cb2783 has its CatchHandler @ 02bb2d68 */
  if ((bRam000000000646e6c4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bfb8);
                    /* try { // try from 02bb2784 to 02cb2787 has its CatchHandler @ 02bb2d28 */
    FUN_028c25b8(PTR_DAT_0607c720);
    bRam000000000646e6c4 = 1;
  }
  lVar2 = _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorial_object__Int32Enum__object___get_LiveEvent_371a628
                    (param_1,*(undefined8 *)puVar1);
                    /* try { // try from 02bb27a4 to 02cb27ab has its CatchHandler @ 02bb2d64 */
  if ((lVar2 != 0) && (plVar3 = *(long **)(lVar2 + 0x28), plVar3 != (long *)0x0)) {
                    /* try { // try from 02bb27b0 to 02cb27b7 has its CatchHandler @ 02bb2d60 */
    plVar3 = (long *)(**(code **)(*plVar3 + 0x1b8))(plVar3,*(undefined8 *)(*plVar3 + 0x1c0));
    if (plVar3 != (long *)0x0) {
                    /* try { // try from 02bb27bc to 02cb27c3 has its CatchHandler @ 02bb2d20 */
                    /* try { // try from 02bb27c8 to 02cb27cf has its CatchHandler @ 02bb2d5c */
                    /* WARNING: Could not recover jumptable at 0x02bb27cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x338))(plVar3,*(undefined8 *)(*plVar3 + 0x340));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

