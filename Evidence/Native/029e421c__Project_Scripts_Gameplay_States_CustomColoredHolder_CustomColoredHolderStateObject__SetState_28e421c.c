/* IL2CPP: _Project.Scripts.Gameplay.States.CustomColoredHolder.CustomColoredHolderStateObject$$SetState
void _Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject__SetState (_Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.CustomColoredHolder.CustomColoredHolderStateObject$$SetState
   void 
   _Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject__SetState
   (_Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject_o* __this,
   bool isActive, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject__SetState_28e421c
               (long param_1,uint param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  if ((param_2 & 1) == 0) {
    uVar2 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar2,0,0);
    if (*(long *)(param_1 + 0x58) != 0) {
      if (*(long *)(param_1 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      UnityEngine_Renderer__set_materials_5843388
                (*(long *)(param_1 + 0x38),*(long *)(param_1 + 0x58),0);
    }
  }
  lVar1 = UnityEngine_Component__get_gameObject_58657f8(param_1,0,0);
  if (lVar1 != 0) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar1,param_2 & 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

