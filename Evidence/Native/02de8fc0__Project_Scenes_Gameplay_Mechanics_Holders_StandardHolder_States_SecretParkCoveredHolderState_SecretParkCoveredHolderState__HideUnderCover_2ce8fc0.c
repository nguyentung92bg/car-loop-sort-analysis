/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.StandardHolder.States.SecretParkCoveredHolderState.SecretParkCoveredHolderState$$HideUnderCover
void _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState__HideUnderCover (_Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.StandardHolder.States.SecretParkCoveredHolderState.SecretParkCoveredHolderState$$HideUnderCover
   void 
   _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState__HideUnderCover
   (_Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState_o*
   __this, const MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState__HideUnderCover_2ce8fc0
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,long param_4)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_06070f10;
                    /* try { // try from 02de8fc4 to 02ee8fcf has its CatchHandler @ 02de900c */
  if ((bRam000000000646f9fe & 1) == 0) {
                    /* try { // try from 02de8fe8 to 02ee8feb has its CatchHandler @ 02de9044 */
                    /* try { // try from 02de8fec to 02ee8fef has its CatchHandler @ 02de9040 */
    FUN_028c25b8(PTR_DAT_06070f10);
                    /* try { // try from 02de8ff0 to 02ee8ff3 has its CatchHandler @ 02de9038 */
                    /* try { // try from 02de8ff4 to 02ee8ff7 has its CatchHandler @ 02de9054 */
    bRam000000000646f9fe = 1;
  }
                    /* try { // try from 02de8ff8 to 02ee8ffb has its CatchHandler @ 02de9030 */
                    /* try { // try from 02de8ffc to 02ee8fff has its CatchHandler @ 02de9050 */
                    /* try { // try from 02de9000 to 02ee9003 has its CatchHandler @ 02de9028 */
                    /* try { // try from 02de9004 to 02ee9007 has its CatchHandler @ 02de9024 */
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
                    /* try { // try from 02de9008 to 02ee900b has its CatchHandler @ 02de9020 */
                    /* catch() { ... } // from try @ 02de8fc4 with catch @ 02de900c
                       try { // try from 02de900c to 02ee906f has its CatchHandler @ 02de8bf8 */
    uVar2 = _GameCore_Scripts_GameManager__get_IsLevelEditorScene_2cfef60
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
                    /* catch() { ... } // from try @ 02de8fac with catch @ 02de9010 */
    if ((uVar2 & 1) != 0) {
                    /* catch() { ... } // from try @ 02de8d78 with catch @ 02de9014 */
                    /* catch() { ... } // from try @ 02de8d80 with catch @ 02de9018 */
                    /* catch() { ... } // from try @ 02de8d50 with catch @ 02de901c */
                    /* catch() { ... } // from try @ 02de9008 with catch @ 02de9020 */
      return;
    }
                    /* catch() { ... } // from try @ 02de9004 with catch @ 02de9024 */
                    /* catch() { ... } // from try @ 02de9000 with catch @ 02de9028 */
    if (*(long *)(param_4 + 0x30) != 0) {
                    /* catch() { ... } // from try @ 02de8cc8 with catch @ 02de902c */
                    /* catch() { ... } // from try @ 02de8ff8 with catch @ 02de9030 */
                    /* catch() { ... } // from try @ 02de8cb4 with catch @ 02de9034 */
      _Project_Scripts_Gameplay_Items_Holder_Holder__SetColliderEnabled_2b73104
                (*(long *)(param_4 + 0x30),0,0);
                    /* catch() { ... } // from try @ 02de8ff0 with catch @ 02de9038 */
                    /* catch() { ... } // from try @ 02de8c90 with catch @ 02de903c */
                    /* catch() { ... } // from try @ 02de8fec with catch @ 02de9040 */
                    /* catch() { ... } // from try @ 02de8fe8 with catch @ 02de9044 */
                    /* catch() { ... } // from try @ 02de8ce8 with catch @ 02de9048 */
      if ((*(long *)(param_4 + 0x30) != 0) &&
         (lVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_4 + 0x30),0),
         lVar3 != 0)) {
                    /* catch() { ... } // from try @ 02de8e7c with catch @ 02de904c */
                    /* catch() { ... } // from try @ 02de8d14 with catch @ 02de9050
                       catch() { ... } // from try @ 02de8ffc with catch @ 02de9050 */
        uVar4 = UnityEngine_Transform__get_position_5873c08(lVar3,0);
                    /* catch() { ... } // from try @ 02de8ca0 with catch @ 02de9054
                       catch() { ... } // from try @ 02de8ff4 with catch @ 02de9054 */
                    /* catch() { ... } // from try @ 02de8da0 with catch @ 02de9058 */
        if ((*(long *)(param_4 + 0x30) != 0) &&
           (lVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_4 + 0x30),0),
           lVar3 != 0)) {
                    /* try { // try from 02de9070 to 02ee9087 has its CatchHandler @ 02de9164 */
          UnityEngine_Transform__set_position_5873ca8(uVar4,_UNK_012b5b80,param_3,lVar3,0);
                    /* try { // try from 02de9088 to 02ee9153 has its CatchHandler @ 02de8bf8 */
          if ((*(long *)(param_4 + 0x30) != 0) &&
             (lVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_4 + 0x30),0),
             lVar3 != 0)) {
            if (pcRam0000000006480e40 == (code *)0x0) {
              pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
            }
            (*pcRam0000000006480e40)(lVar3,&stack0xffffffffffffffd0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

