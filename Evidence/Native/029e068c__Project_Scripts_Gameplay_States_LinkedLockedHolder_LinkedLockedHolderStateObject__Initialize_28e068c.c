/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolderStateObject$$Initialize
void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__Initialize (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject_o* __this, _Project_Scripts_Gameplay_Items_States_HolderState_o* state, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_HolderState__o* stateHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolderStateObject$$Initialize
   void 
   _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__Initialize
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject_o* __this,
   _Project_Scripts_Gameplay_Items_States_HolderState_o* state,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_HolderState__o* stateHolder, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__Initialize_28e068c
               (long param_1,long *param_2,undefined8 param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  long lVar8;
  long *plVar9;
  
  if ((bRam000000000646d694 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071c88);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d694 = 1;
  }
  _Project_Scripts_Gameplay_States_HolderStateObject__Initialize_28cb0ec(param_1,param_2,param_3,0);
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071c88 + 0x130);
    if ((*(byte *)(*param_2 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06071c88))
    {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(param_2);
    }
    plVar9 = (long *)(param_1 + 0x68);
    *plVar9 = param_2[6];
    thunk_FUN_028d9024(plVar9);
    lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if ((*plVar9 != 0) &&
       (uVar5 = UnityEngine_Component__get_transform_58657bc(*plVar9,0), lVar4 != 0)) {
      UnityEngine_Transform__SetParent_58745ac(lVar4,uVar5,0);
      lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      puVar2 = PTR_DAT_0606f198;
      if (lVar4 != 0) {
        puVar7 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
        UnityEngine_Transform__set_localPosition_5873194(*puVar7,puVar7[1],puVar7[2],lVar4,0);
        lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        if (lVar4 != 0) {
          puVar7 = *(undefined4 **)(*(long *)puVar2 + 0xb8);
          UnityEngine_Transform__set_localEulerAngles_5873f5c(*puVar7,puVar7[1],puVar7[2],lVar4,0);
          lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
          if (cRam000000000646d551 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d551 = '\x01';
          }
          puVar3 = PTR_DAT_06070f10;
          if (lVar4 != 0) {
            lVar8 = *(long *)(*(long *)puVar2 + 0xb8);
            UnityEngine_Transform__set_localScale_5874388
                      (*(undefined4 *)(lVar8 + 0xc),*(undefined4 *)(lVar8 + 0x10),
                       *(undefined4 *)(lVar8 + 0x14),lVar4,0);
            _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__SetupIdleVisualAsync_28e08d8
                      (param_1);
            if (**(long **)(*(long *)puVar3 + 0xb8) != 0) {
              uVar6 = _GameCore_Scripts_GameManager__get_IsLevelEditorScene_2cfef60
                                (**(long **)(*(long *)puVar3 + 0xb8),0);
              if ((uVar6 & 1) != 0) {
                return;
              }
              if (((*plVar9 != 0) && (lVar4 = *(long *)(*plVar9 + 0x28), lVar4 != 0)) &&
                 (lVar4 = UnityEngine_Component__get_gameObject_58657f8(lVar4,0), lVar4 != 0)) {
                if (pcRam00000000064806b0 == (code *)0x0) {
                  pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
                }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam00000000064806b0)(lVar4,0);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

