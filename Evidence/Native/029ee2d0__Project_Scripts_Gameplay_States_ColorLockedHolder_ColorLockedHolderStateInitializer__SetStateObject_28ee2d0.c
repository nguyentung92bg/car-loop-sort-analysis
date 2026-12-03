/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolderStateInitializer$$SetStateObject
void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateInitializer__SetStateObject (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder_o* colorLockedHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolderStateInitializer$$SetStateObject
   void 
   _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateInitializer__SetStateObject
   (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder,
   _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder_o* colorLockedHolder, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateInitializer__SetStateObject_28ee2d0
               (long *param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  
                    /* try { // try from 029ee2dc to 02aee2df has its CatchHandler @ 029ee2e0 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ee2dc with catch @ 029ee2e0
                        */
                    /* try { // try from 029ee2e4 to 02aee2e7 has its CatchHandler @ 029ee2f0 */
                    /* try { // try from 029ee2e8 to 02aee2f3 has its CatchHandler @ 029ee17c */
  plVar1 = (long *)(**(code **)(*param_1 + 0x188))();
  if (param_3 != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ee2e4 with catch @ 029ee2f0
                        */
    *(long *)(param_3 + 0x20) = (long)plVar1;
                    /* try { // try from 029ee2fc to 02aee35b has its CatchHandler @ 029ee2fc
                       catch(type#1 @ 00000000) { ... } // from try @ 029ee2fc with catch @ 029ee2fc
                       catch(type#1 @ 00000000) { ... } // from try @ 029ee394 with catch @ 029ee2fc
                       catch(type#1 @ 00000000) { ... } // from try @ 029ee468 with catch @ 029ee2fc
                        */
    thunk_FUN_028d9024((long *)(param_3 + 0x20),plVar1);
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x029ee328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x218))(plVar1,param_3,param_2,*(undefined8 *)(*plVar1 + 0x220));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

