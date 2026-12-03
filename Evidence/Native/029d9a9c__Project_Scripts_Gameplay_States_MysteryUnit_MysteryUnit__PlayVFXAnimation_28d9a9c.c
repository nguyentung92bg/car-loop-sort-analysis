/* IL2CPP: _Project.Scripts.Gameplay.States.MysteryUnit.MysteryUnit$$PlayVFXAnimation
void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit__PlayVFXAnimation (_Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.States.MysteryUnit.MysteryUnit$$PlayVFXAnimation
   void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit__PlayVFXAnimation
   (_Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit__PlayVFXAnimation_28d9a9c
               (undefined1 param_1 [16],float param_2,long *param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  
  if ((bRam000000000646d644 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071828);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d644 = 1;
  }
  lVar2 = (**(code **)(*param_3 + 0x218))(param_3,*(undefined8 *)(*param_3 + 0x220));
  puVar1 = PTR_DAT_0606d8f8;
  if (lVar2 == 0) {
LAB_029d9c40:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(char *)(lVar2 + 0x28) != '\0') {
    uVar3 = _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit__get_StateObject_28d9554
                      (param_3);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
    if ((uVar4 & 1) != 0) {
      if ((**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) &&
         (lVar2 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                            (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),
                             *(undefined4 *)(lVar2 + 0x2c),0,0,0,0,0,*(undefined8 *)PTR_DAT_06071828
                            ), lVar2 != 0)) {
        lVar5 = UnityEngine_Component__get_transform_58657bc(lVar2,0);
        lVar6 = _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit__get_StateObject_28d9554
                          (param_3);
        if ((lVar6 != 0) &&
           (_Project_Scripts_Gameplay_States_MysteryUnit_MysteryGameUnitStateObject__get_ParticlePosition_28d929c
                      (), lVar5 != 0)) {
          UnityEngine_Transform__set_position_5873ca8(lVar5,0);
          lVar2 = UnityEngine_Component__get_transform_58657bc(lVar2,0);
          if ((param_3[4] != 0) &&
             (lVar5 = UnityEngine_Component__get_transform_58657bc(param_3[4],0), lVar5 != 0)) {
            UnityEngine_Transform__get_eulerAngles_5873dc8(lVar5,0);
            UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(0,param_2 * _UNK_012b5bf8,0,0);
            if (lVar2 != 0) {
              UnityEngine_Transform__set_localRotation_5873f8c(lVar2,0);
              plVar7 = (long *)_Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit__get_StateObject_28d9554
                                         (param_3);
              if (plVar7 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x029d9c30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(*plVar7 + 0x208))(plVar7,0,*(undefined8 *)(*plVar7 + 0x210));
                return;
              }
            }
          }
        }
      }
      goto LAB_029d9c40;
    }
  }
  return;
}

