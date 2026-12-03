/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.Tutorial.TutorialFlowOrder$$.ctor
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_Tutorial_TutorialFlowOrder___ctor (_GameCore_Modules_LiveEvents_StreakPath_Scripts_Tutorial_TutorialFlowOrder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.Tutorial.TutorialFlowOrder$$.ctor
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_Tutorial_TutorialFlowOrder___ctor
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_Tutorial_TutorialFlowOrder_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_Tutorial_TutorialFlowOrder___ctor_2a92864
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_0607bf98;
                    /* try { // try from 02b9287c to 02c928f3 has its CatchHandler @ 02b9287c
                       catch() { ... } // from try @ 02b9287c with catch @ 02b9287c
                       catch() { ... } // from try @ 02b92a30 with catch @ 02b9287c
                       catch() { ... } // from try @ 02b92a6c with catch @ 02b9287c
                       catch() { ... } // from try @ 02b92ad8 with catch @ 02b9287c
                       catch() { ... } // from try @ 02b92b28 with catch @ 02b9287c */
  if ((bRam000000000646e5b3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bf98);
    bRam000000000646e5b3 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uVar3 = *(undefined8 *)puVar2;
  if ((bRam00000000064807c0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam00000000064807c0 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  System_Object___ctor_4ef61b4(param_1,0);
  if (pcRam00000000064807c8 == (code *)0x0) {
    pcRam00000000064807c8 = (code *)FUN_028c257c(&UNK_012b18c6);
  }
                    /* WARNING: Could not recover jumptable at 0x0596a330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064807c8)(param_1);
  return;
}

