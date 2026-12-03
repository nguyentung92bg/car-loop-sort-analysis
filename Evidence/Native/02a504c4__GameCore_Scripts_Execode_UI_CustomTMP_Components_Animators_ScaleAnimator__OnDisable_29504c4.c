/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Animators.ScaleAnimator$$OnDisable
void _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__OnDisable (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Animators.ScaleAnimator$$OnDisable
   void _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__OnDisable
   (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__OnDisable_29504c4
               (long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dac4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075098);
                    /* try { // try from 02a504f8 to 02b5051f has its CatchHandler @ 02a506d8 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060750a0);
    bRam000000000646dac4 = 1;
  }
  *(undefined1 *)(param_1 + 0x60) = 0;
  uVar2 = _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__get_Text_294ffbc
                    (param_1);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar2,0);
  if ((uVar3 & 1) != 0) {
    plVar4 = (long *)_GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__get_Text_294ffbc
                               (param_1);
                    /* try { // try from 02a5055c to 02b50583 has its CatchHandler @ 02a506dc */
    uVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075098);
    System_Action_object____ctor_3688f8c(uVar2,param_1,*(undefined8 *)PTR_DAT_060750a0,0);
    if (plVar4 != (long *)0x0) {
                    /* try { // try from 02a50584 to 02b5060f has its CatchHandler @ 02a500f4 */
                    /* WARNING: Could not recover jumptable at 0x02a505a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 0x618))(plVar4,uVar2,*(undefined8 *)(*plVar4 + 0x620));
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

