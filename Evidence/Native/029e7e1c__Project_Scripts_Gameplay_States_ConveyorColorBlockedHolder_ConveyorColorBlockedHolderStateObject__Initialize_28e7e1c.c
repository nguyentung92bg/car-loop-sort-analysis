/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorColorBlockedHolder.ConveyorColorBlockedHolderStateObject$$Initialize
void _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__Initialize (_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject_o* __this, _Project_Scripts_Gameplay_Items_States_HolderState_o* state, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_HolderState__o* stateHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorColorBlockedHolder.ConveyorColorBlockedHolderStateObject$$Initialize
   void 
   _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__Initialize
   (_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject_o*
   __this, _Project_Scripts_Gameplay_Items_States_HolderState_o* state,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_HolderState__o* stateHolder, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__Initialize_28e7e1c
               (long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined4 auStack_80 [16];
  
  if ((bRam000000000646d6eb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071730);
    bRam000000000646d6eb = 1;
  }
  _Project_Scripts_Gameplay_States_HolderStateObject__Initialize_28cb0ec(param_1,param_2,param_3,0);
  lVar4 = _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__get_ConveyorColorBlockedHolder_28e7d98
                    (param_1);
  lVar5 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (((lVar4 != 0) && (*(long *)(lVar4 + 0x30) != 0)) &&
     (uVar6 = UnityEngine_Component__get_transform_58657bc(*(long *)(lVar4 + 0x30),0), lVar5 != 0))
  {
    UnityEngine_Transform__SetParent_58745ac(lVar5,uVar6,0);
    lVar5 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    puVar2 = PTR_DAT_0606f198;
    if (lVar5 != 0) {
      puVar7 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
      UnityEngine_Transform__set_localPosition_5873194(*puVar7,puVar7[1],puVar7[2],lVar5,0);
      lVar5 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      puVar3 = PTR_DAT_06071730;
      if (lVar5 != 0) {
        puVar7 = *(undefined4 **)(*(long *)puVar2 + 0xb8);
        UnityEngine_Transform__set_localEulerAngles_5873f5c(*puVar7,puVar7[1],puVar7[2],lVar5,0);
        lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                          (*(undefined8 *)puVar3);
        if (lVar5 != 0) {
          lVar5 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__GetColorData_2d18ac4
                            (lVar5,*(undefined4 *)(lVar4 + 0x44),0);
          _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__SetMaterial_28e7fa0
                    (param_1,lVar5);
          uVar1 = *(undefined4 *)(lVar4 + 0x48);
          if ((bRam000000000646d6ed & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06070f10);
            bRam000000000646d6ed = 1;
          }
          lVar4 = _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__get_ConveyorColorBlockedHolder_28e7d98
                            (param_1);
          if (((((lVar4 != 0) && (lVar4 = *(long *)(lVar4 + 0x38), lVar4 != 0)) &&
               ((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0 &&
                ((lVar8 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x40),
                 lVar8 != 0 && (lVar8 = *(long *)(lVar8 + 0x40), lVar8 != 0)))))) &&
              (lVar8 = *(long *)(lVar8 + 0x28), lVar8 != 0)) &&
             (lVar8 = *(long *)(lVar8 + 0x28), lVar8 != 0)) {
            Dreamteck_Splines_SplineComputer__Evaluate_2d93bc8
                      (auStack_80,
                       (double)((*(float *)(lVar4 + 0x10) + *(float *)(lVar4 + 0x14)) * 0.5),lVar8,0
                      );
            if (*(long *)(param_1 + 0x40) != 0) {
              lVar4 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x40),0);
              if (((*(long *)(param_1 + 0x40) != 0) &&
                  (lVar8 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x40),0)
                  , lVar4 != 0)) &&
                 (UnityEngine_Transform__get_position_5873c08(lVar4,0), lVar8 != 0)) {
                UnityEngine_Transform__set_position_5873ca8(auStack_80[0],lVar8,0);
                if ((*(long *)(param_1 + 0x48) != 0) &&
                   (_GameCore_Scripts_Utilities_WorldRotationSetter__ApplyWorldRotation_2d0748c
                              (*(long *)(param_1 + 0x48),0), lVar5 != 0)) {
                  lVar4 = *(long *)(param_1 + 0x40);
                  uVar6 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog_ColorData__GetIcon_2d18c60
                                    (lVar5,uVar1,0);
                  if (lVar4 != 0) {
                    UnityEngine_SpriteRenderer__set_sprite_5875b78(lVar4,uVar6,0);
                    return;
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

