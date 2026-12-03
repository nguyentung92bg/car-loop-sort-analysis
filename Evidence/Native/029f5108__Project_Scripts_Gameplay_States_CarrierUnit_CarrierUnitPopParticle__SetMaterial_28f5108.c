/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitPopParticle$$SetMaterial
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitPopParticle__SetMaterial (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitPopParticle_o* __this, int32_t color, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitPopParticle$$SetMaterial
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitPopParticle__SetMaterial
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitPopParticle_o* __this, int32_t color,
   const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitPopParticle__SetMaterial_28f5108
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_06071730;
  if ((bRam000000000646d777 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071730);
    bRam000000000646d777 = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if ((lVar2 != 0) &&
     (lVar2 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__GetColorData_2d18ac4
                        (lVar2,param_2,0), puVar1 = PTR_DAT_0606d8f8, lVar2 != 0)) {
    uVar3 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog_ColorData__GetStateMaterial_2d18d6c
                      (lVar2,0x16,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
    puVar1 = PTR_DAT_060711c8;
    if ((uVar4 & 1) == 0) {
      return;
    }
    lVar2 = *(long *)(param_1 + 0x28);
    if (lVar2 != 0) {
      uVar4 = 0;
      do {
        if ((long)(int)*(uint *)(lVar2 + 0x18) <= (long)uVar4) {
          return;
        }
        if (*(uint *)(lVar2 + 0x18) <= uVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        uVar5 = *(undefined8 *)(lVar2 + uVar4 * 8 + 0x20);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterial_2d0b098(uVar5,uVar3,0);
        lVar2 = *(long *)(param_1 + 0x28);
        uVar4 = uVar4 + 1;
      } while (lVar2 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

