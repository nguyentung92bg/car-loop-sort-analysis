/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Animators.ScaleAnimator$$OnEnable
void _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__OnEnable (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Animators.ScaleAnimator$$OnEnable
   void _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__OnEnable
   (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__OnEnable_29500a4
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dac3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075098);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060750a0);
    bRam000000000646dac3 = 1;
  }
                    /* try { // try from 02a500f4 to 02b501e3 has its CatchHandler @ 02a500f4
                       catch() { ... } // from try @ 02a500f4 with catch @ 02a500f4
                       catch() { ... } // from try @ 02a50584 with catch @ 02a500f4
                       catch() { ... } // from try @ 02a506ac with catch @ 02a500f4
                       catch() { ... } // from try @ 02a50784 with catch @ 02a500f4
                       catch() { ... } // from try @ 02a50828 with catch @ 02a500f4
                       catch() { ... } // from try @ 02a508bc with catch @ 02a500f4
                       catch() { ... } // from try @ 02a50968 with catch @ 02a500f4 */
  uVar2 = _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__get_Text_294ffbc
                    (param_1);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar2,0);
  if ((uVar3 & 1) != 0) {
    _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__ResetCharacterScales_2950198
              (param_1);
    plVar4 = (long *)_GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__get_Text_294ffbc
                               (param_1);
    uVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075098);
    System_Action_object____ctor_3688f8c(uVar2,param_1,*(undefined8 *)PTR_DAT_060750a0,0);
    if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a50184. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 0x618))(plVar4,uVar2,*(undefined8 *)(*plVar4 + 0x620));
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

