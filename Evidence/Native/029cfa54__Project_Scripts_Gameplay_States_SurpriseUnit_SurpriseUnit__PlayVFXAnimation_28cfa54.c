/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnit$$PlayVFXAnimation
void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit__PlayVFXAnimation (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnit$$PlayVFXAnimation
   void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit__PlayVFXAnimation
   (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit__PlayVFXAnimation_28cfa54
               (undefined1 param_1 [16],float param_2,long *param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  if ((bRam000000000646d5db & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071720);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d5db = 1;
  }
  lVar3 = (**(code **)(*param_3 + 0x218))(param_3,*(undefined8 *)(*param_3 + 0x220));
  if (lVar3 != 0) {
    if (*(char *)(lVar3 + 0x28) == '\0') {
      return;
    }
    if ((**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) &&
       (lVar3 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                          (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),
                           *(undefined4 *)(lVar3 + 0x2c),0,0,0,0,0,*(undefined8 *)PTR_DAT_06071720),
       lVar3 != 0)) {
      lVar4 = UnityEngine_Component__get_transform_58657bc(lVar3,0);
      if ((param_3[6] != 0) &&
         ((lVar5 = UnityEngine_Component__get_transform_58657bc(param_3[6],0), lVar5 != 0 &&
          (UnityEngine_Transform__get_position_5873c08(lVar5,0), lVar4 != 0)))) {
        UnityEngine_Transform__set_position_5873ca8(lVar4,0);
        lVar4 = UnityEngine_Component__get_transform_58657bc(lVar3,0);
        if ((param_3[4] != 0) &&
           (lVar5 = UnityEngine_Component__get_transform_58657bc(param_3[4],0), lVar5 != 0)) {
          UnityEngine_Transform__get_eulerAngles_5873dc8(lVar5,0);
          UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(0,param_2 * _UNK_012b5bf8,0,0);
          if (lVar4 != 0) {
            UnityEngine_Transform__set_localRotation_5873f8c(lVar4,0);
            if (param_3[8] != 0) {
              uVar1 = *(undefined4 *)(param_3[8] + 0x1c);
              if ((bRam000000000646d5de & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060711c8);
                bRam000000000646d5de = 1;
              }
              lVar4 = _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitPopParticle__GetParticleVisual_28cffb4
                                (lVar3,uVar1);
              puVar2 = PTR_DAT_060711c8;
              if ((lVar4 != 0) && (lVar5 = *(long *)(lVar3 + 0x28), lVar5 != 0)) {
                uVar6 = *(undefined8 *)(lVar4 + 0x18);
                uVar8 = 0;
                do {
                  if ((long)(int)*(uint *)(lVar5 + 0x18) <= (long)uVar8) {
                    return;
                  }
                  if (*(uint *)(lVar5 + 0x18) <= uVar8) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c2854();
                  }
                  uVar7 = *(undefined8 *)(lVar5 + uVar8 * 8 + 0x20);
                  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterial_2d0b098
                            (uVar7,uVar6,0);
                  lVar5 = *(long *)(lVar3 + 0x28);
                  uVar8 = uVar8 + 1;
                } while (lVar5 != 0);
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

