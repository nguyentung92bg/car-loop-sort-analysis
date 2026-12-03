/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolder$$RemoveStateObject
void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__RemoveStateObject (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolder$$RemoveStateObject
   void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__RemoveStateObject
   (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__RemoveStateObject_28edc74
               (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d72a & 1) == 0) {
                    /* try { // try from 029edc98 to 02aedc9b has its CatchHandler @ 029edc9c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029edc98 with catch @ 029edc9c
                        */
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 029edca0 to 02aedca3 has its CatchHandler @ 029edcac */
                    /* try { // try from 029edca4 to 02aedcaf has its CatchHandler @ 029edb38 */
    bRam000000000646d72a = 1;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029edca0 with catch @ 029edcac
                        */
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 029edcb8 to 02aedd17 has its CatchHandler @ 029edcb8
                       catch(type#1 @ 00000000) { ... } // from try @ 029edcb8 with catch @ 029edcb8
                       catch(type#1 @ 00000000) { ... } // from try @ 029edd50 with catch @ 029edcb8
                       catch(type#1 @ 00000000) { ... } // from try @ 029ede68 with catch @ 029edcb8
                        */
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
  if ((uVar2 & 1) != 0) {
    plVar4 = *(long **)(param_1 + 0x30);
    _Project_Scripts_Gameplay_States_BaseState__RemoveStateObject_28cab5c(param_1,0);
    if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x029edcf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 0x3a8))(plVar4,*(undefined8 *)(*plVar4 + 0x3b0));
      return;
    }
  }
  return;
}

