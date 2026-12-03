/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateObject$$SetDurabilityTextPositionAndRotation
void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__SetDurabilityTextPositionAndRotation (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateObject$$SetDurabilityTextPositionAndRotation
   void 
   _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__SetDurabilityTextPositionAndRotation
   (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject_o*
   __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__SetDurabilityTextPositionAndRotation_28eab30
               (undefined8 param_1)

{
  long lVar1;
  long lVar2;
  undefined4 auStack_90 [6];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  
  if ((bRam000000000646d708 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d708 = 1;
  }
  lVar1 = _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__get_ConveyorBlockedHolder_28ea970
                    (param_1);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eaac4 with catch @ 029eab74
                        */
  if (((((lVar1 != 0) && (lVar1 = *(long *)(lVar1 + 0x38), lVar1 != 0)) &&
       (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0)) &&
      ((lVar2 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x40), lVar2 != 0 &&
       (lVar2 = *(long *)(lVar2 + 0x40), lVar2 != 0)))) &&
     ((lVar2 = *(long *)(lVar2 + 0x28), lVar2 != 0 && (lVar2 = *(long *)(lVar2 + 0x28), lVar2 != 0))
     )) {
                    /* try { // try from 029eabc4 to 02aeabc7 has its CatchHandler @ 029eabc8 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eabc4 with catch @ 029eabc8
                        */
                    /* try { // try from 029eabcc to 02aeabcf has its CatchHandler @ 029eabd8 */
                    /* try { // try from 029eabd0 to 02aeabdb has its CatchHandler @ 029eaa64 */
    Dreamteck_Splines_SplineComputer__Evaluate_2d93bc8
              (auStack_90,(double)((*(float *)(lVar1 + 0x10) + *(float *)(lVar1 + 0x14)) * 0.5),
               lVar2,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eabcc with catch @ 029eabd8
                        */
                    /* try { // try from 029eabe4 to 02aeac43 has its CatchHandler @ 029eabe4
                       catch(type#1 @ 00000000) { ... } // from try @ 029eabe4 with catch @ 029eabe4
                       catch(type#1 @ 00000000) { ... } // from try @ 029eac7c with catch @ 029eabe4
                       catch(type#1 @ 00000000) { ... } // from try @ 029ead50 with catch @ 029eabe4
                        */
    lVar1 = _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__get_DurabilityTextParent_28ea948
                      (param_1);
    if (lVar1 != 0) {
      lVar1 = UnityEngine_Transform__get_parent_5873b00(lVar1,0);
      lVar2 = _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__get_DurabilityTextParent_28ea948
                        (param_1);
      if (((lVar2 != 0) && (lVar2 = UnityEngine_Transform__get_parent_5873b00(lVar2,0), lVar2 != 0))
         && (UnityEngine_Transform__get_position_5873c08(lVar2,0), lVar1 != 0)) {
        UnityEngine_Transform__set_position_5873ca8(auStack_90[0],lVar1,0);
        lVar1 = _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__get_DurabilityTextParent_28ea948
                          (param_1);
        if (lVar1 != 0) {
                    /* try { // try from 029eac44 to 02aeac7b has its CatchHandler @ 029eacf4 */
          lVar1 = UnityEngine_Transform__get_parent_5873b00(lVar1,0);
          if (cRam000000000646d328 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d328 = '\x01';
          }
                    /* try { // try from 029eac7c to 02aead43 has its CatchHandler @ 029eabe4 */
          lVar2 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Quaternion__LookRotation_585cd70
                    (uStack_78,uStack_74,uStack_70,*(undefined4 *)(lVar2 + 0x18),
                     *(undefined4 *)(lVar2 + 0x1c),*(undefined4 *)(lVar2 + 0x20),0);
          if (lVar1 != 0) {
            UnityEngine_Transform__set_rotation_5873e80(lVar1,0);
            lVar1 = _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__get_DurabilityTextParent_28ea948
                              (param_1);
            UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(0,0,0,0);
            if (lVar1 != 0) {
              UnityEngine_Transform__set_rotation_5873e80(lVar1,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eac44 with catch @ 029eacf4
                        */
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

