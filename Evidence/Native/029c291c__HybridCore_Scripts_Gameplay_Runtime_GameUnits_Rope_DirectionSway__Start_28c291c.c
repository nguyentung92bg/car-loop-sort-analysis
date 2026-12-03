/* IL2CPP: _HybridCore.Scripts.Gameplay.Runtime.GameUnits.Rope.DirectionSway$$Start
void _HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway__Start (_HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _HybridCore.Scripts.Gameplay.Runtime.GameUnits.Rope.DirectionSway$$Start
   void _HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway__Start
   (_HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway_o* __this, const MethodInfo*
   method); */

void _HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway__Start_28c291c
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
               long param_5)

{
  long lVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  
                    /* catch() { ... } // from try @ 029c28fc with catch @ 029c292c */
  if (*(long *)(param_5 + 0x78) != 0) {
    uVar3 = UnityEngine_Transform__get_localRotation_5873f04(*(long *)(param_5 + 0x78),0);
    *(undefined4 *)(param_5 + 0x80) = uVar3;
    *(undefined4 *)(param_5 + 0x84) = param_2;
                    /* catch() { ... } // from try @ 029c28c4 with catch @ 029c2940 */
    *(undefined4 *)(param_5 + 0x88) = param_3;
    *(undefined4 *)(param_5 + 0x8c) = param_4;
    if (*(long *)(param_5 + 0x78) != 0) {
      uVar3 = UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_5 + 0x78),0);
      *(undefined4 *)(param_5 + 0x90) = uVar3;
      *(undefined4 *)(param_5 + 0x94) = param_2;
      *(undefined4 *)(param_5 + 0x98) = param_3;
      lVar1 = UnityEngine_Component__get_transform_58657bc(param_5,0);
      if (lVar1 != 0) {
        uVar3 = UnityEngine_Transform__get_position_5873c08(lVar1,0);
        *(undefined4 *)(param_5 + 0x9c) = uVar3;
        *(undefined4 *)(param_5 + 0xa0) = param_2;
        *(undefined4 *)(param_5 + 0xa4) = param_3;
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        lVar1 = *(long *)PTR_DAT_0606f198;
        puVar2 = *(undefined8 **)(lVar1 + 0xb8);
        uVar3 = *(undefined4 *)(puVar2 + 1);
        *(undefined8 *)(param_5 + 0xa8) = *puVar2;
        *(undefined4 *)(param_5 + 0xb0) = uVar3;
        puVar2 = *(undefined8 **)(lVar1 + 0xb8);
        uVar3 = *(undefined4 *)(puVar2 + 1);
        *(undefined8 *)(param_5 + 0xb4) = *puVar2;
        *(undefined4 *)(param_5 + 0xbc) = uVar3;
        uVar3 = UnityEngine_Time__get_time_5871350(0);
        *(undefined4 *)(param_5 + 0xc0) = uVar3;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

