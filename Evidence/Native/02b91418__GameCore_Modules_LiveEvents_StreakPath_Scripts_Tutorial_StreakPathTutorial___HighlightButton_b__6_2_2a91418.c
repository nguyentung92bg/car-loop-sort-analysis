/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.Tutorial.StreakPathTutorial$$<HighlightButton>b__6_2
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_Tutorial_StreakPathTutorial___HighlightButton_b__6_2 (_GameCore_Modules_LiveEvents_StreakPath_Scripts_Tutorial_StreakPathTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.Tutorial.StreakPathTutorial$$<HighlightButton>b__6_2
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_Tutorial_StreakPathTutorial___HighlightButton_b__6_2
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_Tutorial_StreakPathTutorial_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_Tutorial_StreakPathTutorial___HighlightButton_b__6_2_2a91418
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_0607bf58;
  if ((bRam000000000646e5ad & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bbf8);
    FUN_028c25b8(PTR_DAT_0607bf58);
    bRam000000000646e5ad = 1;
  }
  lVar2 = _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorial_object__Int32Enum__object___get_LiveEvent_371a628
                    (param_1,*(undefined8 *)puVar1);
  if ((lVar2 != 0) && (plVar3 = *(long **)(lVar2 + 0x28), plVar3 != (long *)0x0)) {
    plVar3 = (long *)(**(code **)(*plVar3 + 0x1b8))(plVar3,*(undefined8 *)(*plVar3 + 0x1c0));
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b91494. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x338))(plVar3,*(undefined8 *)(*plVar3 + 0x340));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

