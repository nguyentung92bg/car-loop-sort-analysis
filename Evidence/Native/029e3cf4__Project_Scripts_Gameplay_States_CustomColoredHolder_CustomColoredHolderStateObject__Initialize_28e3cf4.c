/* IL2CPP: _Project.Scripts.Gameplay.States.CustomColoredHolder.CustomColoredHolderStateObject$$Initialize
void _Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject__Initialize (_Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject_o* __this, _Project_Scripts_Gameplay_Items_States_HolderState_o* state, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_HolderState__o* stateHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scripts.Gameplay.States.CustomColoredHolder.CustomColoredHolderStateObject$$Initialize
   void 
   _Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject__Initialize
   (_Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject_o* __this,
   _Project_Scripts_Gameplay_Items_States_HolderState_o* state,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_HolderState__o* stateHolder, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject__Initialize_28e3cf4
               (long param_1,long *param_2,undefined8 param_3)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  long *plVar6;
  
  if ((bRam000000000646d6c1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071ec8);
    bRam000000000646d6c1 = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071ec8 + 0x130);
    if ((*(byte *)(*param_2 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06071ec8))
    {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(param_2);
    }
    plVar6 = (long *)(param_1 + 0x50);
    *plVar6 = param_2[6];
    thunk_FUN_028d9024(plVar6);
    _Project_Scripts_Gameplay_States_HolderStateObject__Initialize_28cb0ec
              (param_1,param_2,param_3,0);
    _Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject__SetVisualReferences_28e3e90
              (param_1);
    _Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject__SetColor_28e3f3c
              (param_1);
    lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if ((*plVar6 != 0) &&
       (uVar4 = UnityEngine_Component__get_transform_58657bc(*plVar6,0), lVar3 != 0)) {
      UnityEngine_Transform__SetParent_58745ac(lVar3,uVar4,0);
      lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      puVar2 = PTR_DAT_0606f198;
      if (lVar3 != 0) {
        puVar5 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
        UnityEngine_Transform__set_localPosition_5873194(*puVar5,puVar5[1],puVar5[2],lVar3,0);
        lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        if (lVar3 != 0) {
          UnityEngine_Quaternion__Internal_FromEulerRad_585cb84
                    (**(float **)(*(long *)puVar2 + 0xb8) * _UNK_012b5bf8,0,0);
          if (pcRam0000000006480e30 == (code *)0x0) {
            pcRam0000000006480e30 = (code *)FUN_028c257c(&UNK_0129ac7b);
          }
          (*pcRam0000000006480e30)(lVar3,&stack0xffffffffffffffd0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

