/* IL2CPP: _Project.Scripts.Gameplay.States.CoveredLockedHolder.CoveredLockedHolderStateObject$$SetDurabilityTextRotation
void _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateObject__SetDurabilityTextRotation (_Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.CoveredLockedHolder.CoveredLockedHolderStateObject$$SetDurabilityTextRotation
   void 
   _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateObject__SetDurabilityTextRotation
   (_Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateObject_o* __this,
   const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateObject__SetDurabilityTextRotation_28e5380
               (long param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_s3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((*(long *)(param_1 + 0x48) != 0) &&
     (lVar1 = TMPro_TextMeshPro__get_transform_5751dfc(*(long *)(param_1 + 0x48),0), lVar1 != 0)) {
    lVar1 = UnityEngine_Transform__get_parent_5873b00(lVar1,0);
    uVar2 = 0;
    uVar3 = 0;
    uStack_30 = UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(0,0);
    if (lVar1 != 0) {
      uStack_2c = uVar2;
      uStack_28 = uVar3;
      uStack_24 = in_s3;
      if (pcRam0000000006480e20 == (code *)0x0) {
        pcRam0000000006480e20 = (code *)FUN_028c257c(&UNK_012b1acd,0);
      }
      (*pcRam0000000006480e20)(lVar1,&uStack_30);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

