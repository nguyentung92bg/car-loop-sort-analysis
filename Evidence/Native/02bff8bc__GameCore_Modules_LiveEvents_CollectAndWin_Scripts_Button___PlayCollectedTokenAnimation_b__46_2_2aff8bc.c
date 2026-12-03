/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$<PlayCollectedTokenAnimation>b__46_2
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button___PlayCollectedTokenAnimation_b__46_2 (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$<PlayCollectedTokenAnimation>b__46_2
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button___PlayCollectedTokenAnimation_b__46_2
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button___PlayCollectedTokenAnimation_b__46_2_2aff8bc
               (long param_1)

{
  long lVar1;
  
  if ((*(long *)(param_1 + 0xf0) != 0) &&
     (lVar1 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xf0),0), lVar1 != 0
     )) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar1,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

