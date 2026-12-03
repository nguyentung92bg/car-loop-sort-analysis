/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.StandardHolder.States.SecretParkCoveredHolderState.SecretParkCoveredHolderState$$PlayReveal
Cysharp_Threading_Tasks_UniTaskVoid_o _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState__PlayReveal (_Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState_o* __this, System_Action_o* onImpact, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.StandardHolder.States.SecretParkCoveredHolderState.SecretParkCoveredHolderState$$PlayReveal
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState__PlayReveal
   (_Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState_o*
   __this, System_Action_o* onImpact, const MethodInfo* method); */

undefined8
_Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState__PlayReveal_2ce910c
          (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_06089138;
  if ((bRam000000000646f9ff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089138);
    bRam000000000646f9ff = 1;
  }
                    /* try { // try from 02de9154 to 02ee9163 has its CatchHandler @ 02de9164 */
                    /* catch() { ... } // from try @ 02de9070 with catch @ 02de9164
                       catch() { ... } // from try @ 02de9154 with catch @ 02de9164 */
  uStack_50 = 0;
                    /* try { // try from 02de9168 to 02ee916b has its CatchHandler @ 02de9174 */
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
                    /* try { // try from 02de916c to 02ee9177 has its CatchHandler @ 02de8bf8 */
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_60 = param_1;
                    /* catch() { ... } // from try @ 02de9168 with catch @ 02de9174 */
  thunk_FUN_028d9024(&uStack_60,param_1);
                    /* try { // try from 02de9184 to 02ee92df has its CatchHandler @ 02de9184
                       catch() { ... } // from try @ 02de9184 with catch @ 02de9184
                       catch() { ... } // from try @ 02de9ae0 with catch @ 02de9184
                       catch() { ... } // from try @ 02de9cac with catch @ 02de9184
                       catch() { ... } // from try @ 02de9dc8 with catch @ 02de9184
                       catch() { ... } // from try @ 02de9ec4 with catch @ 02de9184 */
  uStack_58 = param_2;
  thunk_FUN_028d9024(&uStack_58,param_2);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_SecretParkCoveredHolderState__PlayReveal_d__35__30e69ac
            ((ulong)&uStack_70 | 8,&uStack_70,*(undefined8 *)puVar1);
  return 0;
}

