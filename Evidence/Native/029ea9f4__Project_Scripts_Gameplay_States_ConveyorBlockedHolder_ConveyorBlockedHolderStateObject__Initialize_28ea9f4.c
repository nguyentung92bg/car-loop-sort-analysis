/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateObject$$Initialize
void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__Initialize (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject_o* __this, _Project_Scripts_Gameplay_Items_States_HolderState_o* state, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_HolderState__o* stateHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateObject$$Initialize
   void 
   _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__Initialize
   (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject_o*
   __this, _Project_Scripts_Gameplay_Items_States_HolderState_o* state,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_HolderState__o* stateHolder, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__Initialize_28ea9f4
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  long lVar5;
  long *plVar6;
  undefined4 auStack_90 [6];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ea944 with catch @ 029ea9f4
                        */
  _Project_Scripts_Gameplay_States_HolderStateObject__Initialize_28cb0ec();
  lVar2 = _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__get_ConveyorBlockedHolder_28ea970
                    (param_1);
  if (lVar2 != 0) {
    plVar6 = (long *)(param_1 + 0x50);
    *plVar6 = *(long *)(lVar2 + 0x30);
    thunk_FUN_028d9024(plVar6);
    _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__SetDurability_28e8d5c
              (param_1,*(undefined4 *)(lVar2 + 0x44));
                    /* try { // try from 029eaa44 to 02aeaa47 has its CatchHandler @ 029eaa48 */
    lVar2 = UnityEngine_Component__get_transform_58657bc(param_1,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eaa44 with catch @ 029eaa48
                        */
                    /* try { // try from 029eaa4c to 02aeaa4f has its CatchHandler @ 029eaa58 */
                    /* try { // try from 029eaa50 to 02aeaa5b has its CatchHandler @ 029ea8e4 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eaa4c with catch @ 029eaa58
                        */
    if ((*plVar6 != 0) &&
       (uVar3 = UnityEngine_Component__get_transform_58657bc(*plVar6,0), lVar2 != 0)) {
                    /* try { // try from 029eaa64 to 02aeaac3 has its CatchHandler @ 029eaa64
                       catch(type#1 @ 00000000) { ... } // from try @ 029eaa64 with catch @ 029eaa64
                       catch(type#1 @ 00000000) { ... } // from try @ 029eaafc with catch @ 029eaa64
                       catch(type#1 @ 00000000) { ... } // from try @ 029eabd0 with catch @ 029eaa64
                        */
      UnityEngine_Transform__SetParent_58745ac(lVar2,uVar3,0);
      lVar2 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      puVar1 = PTR_DAT_0606f198;
      if (lVar2 != 0) {
        puVar4 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
                    /* try { // try from 029eaac4 to 02aeaafb has its CatchHandler @ 029eab74 */
        UnityEngine_Transform__set_localPosition_5873194(*puVar4,puVar4[1],puVar4[2],lVar2,0);
        lVar2 = UnityEngine_Component__get_transform_58657bc(param_1,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        if (lVar2 != 0) {
                    /* try { // try from 029eaafc to 02aeabc3 has its CatchHandler @ 029eaa64 */
          puVar4 = *(undefined4 **)(*(long *)puVar1 + 0xb8);
          UnityEngine_Transform__set_localEulerAngles_5873f5c(*puVar4,puVar4[1],puVar4[2],lVar2,0);
          if ((bRam000000000646d708 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06070f10);
            bRam000000000646d708 = 1;
          }
          lVar2 = _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__get_ConveyorBlockedHolder_28ea970
                            (param_1);
          if (((((lVar2 != 0) && (lVar2 = *(long *)(lVar2 + 0x38), lVar2 != 0)) &&
               (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0)) &&
              ((lVar5 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x40), lVar5 != 0
               && (lVar5 = *(long *)(lVar5 + 0x40), lVar5 != 0)))) &&
             ((lVar5 = *(long *)(lVar5 + 0x28), lVar5 != 0 &&
              (lVar5 = *(long *)(lVar5 + 0x28), lVar5 != 0)))) {
            Dreamteck_Splines_SplineComputer__Evaluate_2d93bc8
                      (auStack_90,
                       (double)((*(float *)(lVar2 + 0x10) + *(float *)(lVar2 + 0x14)) * 0.5),lVar5,0
                      );
            lVar2 = _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__get_DurabilityTextParent_28ea948
                              (param_1);
            if (lVar2 != 0) {
              lVar2 = UnityEngine_Transform__get_parent_5873b00(lVar2,0);
              lVar5 = _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__get_DurabilityTextParent_28ea948
                                (param_1);
              if (((lVar5 != 0) &&
                  (lVar5 = UnityEngine_Transform__get_parent_5873b00(lVar5,0), lVar5 != 0)) &&
                 (UnityEngine_Transform__get_position_5873c08(lVar5,0), lVar2 != 0)) {
                UnityEngine_Transform__set_position_5873ca8(auStack_90[0],lVar2,0);
                lVar2 = _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__get_DurabilityTextParent_28ea948
                                  (param_1);
                if (lVar2 != 0) {
                  lVar2 = UnityEngine_Transform__get_parent_5873b00(lVar2,0);
                  if (cRam000000000646d328 == '\0') {
                    FUN_028c25b8(PTR_DAT_0606f198);
                    cRam000000000646d328 = '\x01';
                  }
                  lVar5 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
                  UnityEngine_Quaternion__LookRotation_585cd70
                            (uStack_78,uStack_74,uStack_70,*(undefined4 *)(lVar5 + 0x18),
                             *(undefined4 *)(lVar5 + 0x1c),*(undefined4 *)(lVar5 + 0x20),0);
                  if (lVar2 != 0) {
                    UnityEngine_Transform__set_rotation_5873e80(lVar2,0);
                    lVar2 = _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__get_DurabilityTextParent_28ea948
                                      (param_1);
                    UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(0,0,0,0);
                    if (lVar2 != 0) {
                      UnityEngine_Transform__set_rotation_5873e80(lVar2,0);
                      return;
                    }
                  }
                }
              }
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

