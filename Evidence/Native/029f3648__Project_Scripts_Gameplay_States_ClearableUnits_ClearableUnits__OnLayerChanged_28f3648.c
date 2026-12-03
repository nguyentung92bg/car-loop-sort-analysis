/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$OnLayerChanged
void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__OnLayerChanged (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, int32_t layer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$OnLayerChanged
   void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__OnLayerChanged
   (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, int32_t layer, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__OnLayerChanged_28f3648
               (undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f355c with catch @ 029f3648
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f35b4 with catch @ 029f364c
                        */
  lVar1 = _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__get_StateObject_28f23d4();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3518 with catch @ 029f3654
                        */
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((*(long *)(lVar1 + 0x38) != 0) &&
     (lVar1 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(lVar1 + 0x38),0), lVar1 != 0))
  {
    if (pcRam00000000064806a8 == (code *)0x0) {
      pcRam00000000064806a8 = (code *)FUN_028c257c(&UNK_0129f828);
    }
                    /* WARNING: Could not recover jumptable at 0x05968b74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806a8)(lVar1,param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

