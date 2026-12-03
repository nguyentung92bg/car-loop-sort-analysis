/* IL2CPP: _Project.Scripts.Gameplay.States.HiddenUnit.HiddenUnit$$PlayVFXAnimation
void _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnit__PlayVFXAnimation (_Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.States.HiddenUnit.HiddenUnit$$PlayVFXAnimation
   void _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnit__PlayVFXAnimation
   (_Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnit_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnit__PlayVFXAnimation_28e227c(long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  float fVar7;
  
  if ((bRam000000000646d6ac & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071828);
    FUN_028c25b8(PTR_DAT_06071e78);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d6ac = 1;
  }
  lVar3 = (**(code **)(*param_1 + 0x218))(param_1,*(undefined8 *)(*param_1 + 0x220));
  puVar2 = PTR_DAT_06071438;
  if (lVar3 != 0) {
    if (*(char *)(lVar3 + 0x28) == '\0') {
      return;
    }
    if (**(long **)(*(long *)PTR_DAT_06071e78 + 0xb8) != 0) {
      fVar7 = 1.0;
      _GameCore_Scripts_Audio_AudioSystem__PlaySoundEffectOneShot_298a1f0
                (0x3f800000,0x3f800000,**(long **)(*(long *)PTR_DAT_06071e78 + 0xb8),0xb,0);
      if ((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
         (lVar3 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                            (**(long **)(*(long *)puVar2 + 0xb8),0xdad,0,0,0,0,0,
                             *(undefined8 *)PTR_DAT_06071828), lVar3 != 0)) {
        lVar4 = UnityEngine_Component__get_transform_58657bc(lVar3,0);
        lVar5 = _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnit__get_StateObject_28e1ddc
                          (param_1);
        if ((lVar5 != 0) &&
           (_Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitGameUnitStateObject__get_ParticlePosition_28e2420
                      (), lVar4 != 0)) {
          UnityEngine_Transform__set_position_5873ca8(lVar4,0);
          lVar3 = UnityEngine_Component__get_transform_58657bc(lVar3,0);
          if ((param_1[4] != 0) &&
             (lVar4 = UnityEngine_Component__get_transform_58657bc(param_1[4],0), lVar4 != 0)) {
            UnityEngine_Transform__get_eulerAngles_5873dc8(lVar4,0);
            UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(0,fVar7 * _UNK_012b5bf8,0,0);
            if (lVar3 != 0) {
              UnityEngine_Transform__set_localRotation_5873f8c(lVar3,0);
              plVar6 = (long *)_Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnit__get_StateObject_28e1ddc
                                         (param_1);
              if (plVar6 != (long *)0x0) {
                (**(code **)(*plVar6 + 0x208))(plVar6,0,*(undefined8 *)(*plVar6 + 0x210));
                lVar3 = param_1[7];
                if (lVar3 != 0) {
                  if ((bRam000000000646d6ae & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_06071818);
                    FUN_028c25b8(PTR_DAT_06071718);
                    bRam000000000646d6ae = 1;
                  }
                  lVar3 = *(long *)(lVar3 + 0x30);
                  if (lVar3 != 0) {
                    plVar6 = *(long **)(lVar3 + 0x30);
                    if (plVar6 != (long *)0x0) {
                      lVar3 = *plVar6;
                      bVar1 = *(byte *)(*(long *)PTR_DAT_06071718 + 0x130);
                      if ((bVar1 <= *(byte *)(lVar3 + 0x130)) &&
                         (*(long *)(*(long *)(lVar3 + 200) + (ulong)bVar1 * 8 + -8) ==
                          *(long *)PTR_DAT_06071718)) {
                    /* WARNING: Could not recover jumptable at 0x029e24e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (**(code **)(lVar3 + 0x718))(plVar6,0,*(undefined8 *)(lVar3 + 0x720));
                        return;
                      }
                    }
                    return;
                  }
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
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

