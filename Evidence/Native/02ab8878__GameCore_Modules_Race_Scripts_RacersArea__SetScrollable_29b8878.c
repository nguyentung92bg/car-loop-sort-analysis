/* IL2CPP: _GameCore.Modules.Race.Scripts.RacersArea$$SetScrollable
void _GameCore_Modules_Race_Scripts_RacersArea__SetScrollable (_GameCore_Modules_Race_Scripts_RacersArea_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Race.Scripts.RacersArea$$SetScrollable
   void _GameCore_Modules_Race_Scripts_RacersArea__SetScrollable
   (_GameCore_Modules_Race_Scripts_RacersArea_o* __this, bool isActive, const MethodInfo* method);
    */

void _GameCore_Modules_Race_Scripts_RacersArea__SetScrollable_29b8878(long param_1,uint param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x28);
  if (lVar1 != 0) {
    if (pcRam00000000064805c8 == (code *)0x0) {
      pcRam00000000064805c8 = (code *)FUN_028c257c(&UNK_0129539d);
    }
                    /* WARNING: Could not recover jumptable at 0x05964d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064805c8)(lVar1,param_2 & 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

