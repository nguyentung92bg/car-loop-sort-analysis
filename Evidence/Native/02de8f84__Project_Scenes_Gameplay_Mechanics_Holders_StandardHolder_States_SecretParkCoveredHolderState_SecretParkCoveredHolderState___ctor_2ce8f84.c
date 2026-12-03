/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.StandardHolder.States.SecretParkCoveredHolderState.SecretParkCoveredHolderState$$.ctor
void _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState___ctor (_Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, int32_t stateType, _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState_o* stateData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.StandardHolder.States.SecretParkCoveredHolderState.SecretParkCoveredHolderState$$.ctor
   void 
   _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState___ctor
   (_Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState_o*
   __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, int32_t stateType,
   _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState_o*
   stateData, const MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState___ctor_2ce8f84
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,long param_4,
               undefined8 param_5,undefined8 param_6,long param_7)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  _Project_Scripts_Gameplay_Items_States_HolderState___ctor_2b685a8();
  if (param_7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02de8fac to 02ee8fb3 has its CatchHandler @ 02de9010 */
  *(undefined4 *)(param_4 + 0x38) = *(undefined4 *)(param_7 + 0x38);
  *(undefined4 *)(param_4 + 0x3c) = 1;
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646f9fe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646f9fe = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar2 = _GameCore_Scripts_GameManager__get_IsLevelEditorScene_2cfef60
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    if ((uVar2 & 1) != 0) {
      return;
    }
    if (*(long *)(param_4 + 0x30) != 0) {
      _Project_Scripts_Gameplay_Items_Holder_Holder__SetColliderEnabled_2b73104
                (*(long *)(param_4 + 0x30),0,0);
      if ((*(long *)(param_4 + 0x30) != 0) &&
         (lVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_4 + 0x30),0),
         lVar3 != 0)) {
        uVar4 = UnityEngine_Transform__get_position_5873c08(lVar3,0);
        if ((*(long *)(param_4 + 0x30) != 0) &&
           (lVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_4 + 0x30),0),
           lVar3 != 0)) {
          UnityEngine_Transform__set_position_5873ca8(uVar4,_UNK_012b5b80,param_3,lVar3,0);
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

