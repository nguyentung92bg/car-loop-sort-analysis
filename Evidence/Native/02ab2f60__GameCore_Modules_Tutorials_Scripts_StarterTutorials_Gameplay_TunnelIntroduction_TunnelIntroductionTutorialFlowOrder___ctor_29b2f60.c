/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.TunnelIntroduction.TunnelIntroductionTutorialFlowOrder$$.ctor
void _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorialFlowOrder___ctor (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorialFlowOrder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.TunnelIntroduction.TunnelIntroductionTutorialFlowOrder$$.ctor
   void 
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorialFlowOrder___ctor
   (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorialFlowOrder_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorialFlowOrder___ctor_29b2f60
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_06077518;
  if ((bRam000000000646de65 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077518);
    bRam000000000646de65 = 1;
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

