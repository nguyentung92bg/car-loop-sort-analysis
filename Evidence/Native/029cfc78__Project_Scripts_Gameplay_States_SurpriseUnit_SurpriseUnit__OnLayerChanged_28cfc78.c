/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnit$$OnLayerChanged
void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit__OnLayerChanged (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit_o* __this, int32_t layer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnit$$OnLayerChanged
   void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit__OnLayerChanged
   (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit_o* __this, int32_t layer, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit__OnLayerChanged_28cfc78
               (undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  
  lVar1 = _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit__get_StateObject_28cf438();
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

