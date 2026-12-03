/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateObject$$CacheBonePose
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__CacheBonePose (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateObject$$CacheBonePose
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__CacheBonePose
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__CacheBonePose_28f56dc
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
               long param_5)

{
  long lVar1;
  undefined4 uVar2;
  
  if (*(long *)(param_5 + 0x48) != 0) {
    uVar2 = UnityEngine_Transform__get_localRotation_5873f04(*(long *)(param_5 + 0x48),0);
    *(undefined4 *)(param_5 + 0x68) = uVar2;
    *(undefined4 *)(param_5 + 0x6c) = param_2;
    *(undefined4 *)(param_5 + 0x70) = param_3;
    *(undefined4 *)(param_5 + 0x74) = param_4;
    if (*(long *)(param_5 + 0x50) != 0) {
      uVar2 = UnityEngine_Transform__get_localRotation_5873f04(*(long *)(param_5 + 0x50),0);
      *(undefined4 *)(param_5 + 0x78) = uVar2;
      *(undefined4 *)(param_5 + 0x7c) = param_2;
      *(undefined4 *)(param_5 + 0x80) = param_3;
      *(undefined4 *)(param_5 + 0x84) = param_4;
      if (*(long *)(param_5 + 0x40) != 0) {
        uVar2 = UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_5 + 0x40),0);
        *(undefined4 *)(param_5 + 0x88) = uVar2;
        *(undefined4 *)(param_5 + 0x8c) = param_2;
        *(undefined4 *)(param_5 + 0x90) = param_3;
        if ((*(long *)(param_5 + 0x60) != 0) &&
           (lVar1 = *(long *)(*(long *)(param_5 + 0x60) + 0xe8), lVar1 != 0)) {
          uVar2 = UnityEngine_Transform__get_localPosition_5873108(lVar1,0);
          *(undefined4 *)(param_5 + 0x94) = uVar2;
          *(undefined4 *)(param_5 + 0x98) = param_2;
          *(undefined4 *)(param_5 + 0x9c) = param_3;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

