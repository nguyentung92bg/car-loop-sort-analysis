/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateObject$$ResetPose
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__ResetPose (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateObject$$ResetPose
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__ResetPose
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__ResetPose_28f5d04
               (long param_1)

{
  long lVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (*(long *)(param_1 + 0x48) != 0) {
    UnityEngine_Transform__set_localRotation_5873f8c
              (*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),
               *(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),
               *(long *)(param_1 + 0x48),0);
    if (*(long *)(param_1 + 0x50) != 0) {
      UnityEngine_Transform__set_localRotation_5873f8c
                (*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),
                 *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84),
                 *(long *)(param_1 + 0x50),0);
      lVar1 = *(long *)(param_1 + 0x40);
      if (lVar1 != 0) {
        uStack_2c = *(undefined4 *)(param_1 + 0x8c);
        uStack_28 = *(undefined4 *)(param_1 + 0x90);
        uStack_30 = *(undefined4 *)(param_1 + 0x88);
        if (pcRam0000000006480e10 == (code *)0x0) {
          pcRam0000000006480e10 = (code *)FUN_028c257c(&UNK_012939e9,0);
        }
        (*pcRam0000000006480e10)(lVar1,&uStack_30);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

