/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$PlayVFXAnimation
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__PlayVFXAnimation (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$PlayVFXAnimation
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__PlayVFXAnimation
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__PlayVFXAnimation_28f4f90
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               long *param_5)

{
  undefined4 uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 uVar10;
  
  puVar2 = PTR_DAT_06071438;
  if ((bRam000000000646d774 & 1) == 0) {
                    /* try { // try from 029f4fb8 to 02af4fc7 has its CatchHandler @ 029f5048 */
    FUN_028c25b8(PTR_DAT_06072300);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d774 = 1;
  }
  lVar6 = **(long **)(*(long *)puVar2 + 0xb8);
  lVar3 = (**(code **)(*param_5 + 0x218))(param_5,*(undefined8 *)(*param_5 + 0x220));
  if (((lVar3 != 0) && (lVar6 != 0)) &&
     (lVar3 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                        (lVar6,*(undefined4 *)(lVar3 + 0x2c),0,0,0,0,0,
                         *(undefined8 *)PTR_DAT_06072300), lVar3 != 0)) {
                    /* try { // try from 029f5034 to 02af503f has its CatchHandler @ 029f5044 */
    lVar6 = UnityEngine_Component__get_transform_58657bc(lVar3,0);
                    /* try { // try from 029f5040 to 02af505b has its CatchHandler @ 029f4f2c */
                    /* catch() { ... } // from try @ 029f5034 with catch @ 029f5044 */
                    /* catch() { ... } // from try @ 029f4fb8 with catch @ 029f5048 */
    if ((param_5[6] != 0) &&
       (lVar4 = UnityEngine_Component__get_transform_58657bc(param_5[6],0), lVar4 != 0)) {
      uVar7 = UnityEngine_Transform__get_position_5873c08(lVar4,0);
      if (param_5[4] != 0) {
        uVar8 = param_2;
        lVar4 = UnityEngine_Component__get_transform_58657bc(param_5[4],0);
        fVar9 = (float)uVar8;
        if (lVar4 != 0) {
          UnityEngine_Transform__get_eulerAngles_5873dc8(lVar4,0);
          uVar10 = 0;
          uVar5 = (ulong)(uint)(fVar9 * _UNK_012b5bf8);
          uVar8 = UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(0,uVar5,0,0);
          if (lVar6 != 0) {
            UnityEngine_Transform__SetPositionAndRotation_587473c
                      (uVar7,param_2,param_3,uVar8,uVar5,uVar10,param_4,lVar6,0);
            puVar2 = PTR_DAT_06071730;
            if (param_5[7] != 0) {
              uVar1 = *(undefined4 *)(param_5[7] + 0x1c);
              if ((bRam000000000646d777 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060711c8);
                FUN_028c25b8(PTR_DAT_0606d8f8);
                FUN_028c25b8(PTR_DAT_06071730);
                bRam000000000646d777 = 1;
              }
              lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                                (*(undefined8 *)puVar2);
              if ((lVar6 != 0) &&
                 (lVar6 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__GetColorData_2d18ac4
                                    (lVar6,uVar1,0), puVar2 = PTR_DAT_0606d8f8, lVar6 != 0)) {
                uVar7 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog_ColorData__GetStateMaterial_2d18d6c
                                  (lVar6,0x16,0);
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar2);
                }
                uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
                puVar2 = PTR_DAT_060711c8;
                if ((uVar5 & 1) == 0) {
                  return;
                }
                lVar6 = *(long *)(lVar3 + 0x28);
                if (lVar6 != 0) {
                  uVar5 = 0;
                  do {
                    if ((long)(int)*(uint *)(lVar6 + 0x18) <= (long)uVar5) {
                      return;
                    }
                    if (*(uint *)(lVar6 + 0x18) <= uVar5) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c2854();
                    }
                    uVar8 = *(undefined8 *)(lVar6 + uVar5 * 8 + 0x20);
                    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                      FUN_028c272c();
                    }
                    _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterial_2d0b098
                              (uVar8,uVar7,0);
                    lVar6 = *(long *)(lVar3 + 0x28);
                    uVar5 = uVar5 + 1;
                  } while (lVar6 != 0);
                }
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

