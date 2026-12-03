/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorColorBlockedHolder.ConveyorColorBlockedHolderStateObject$$SetSpriteRenderer
void _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__SetSpriteRenderer (_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject_o* __this, _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog_ColorData_o* colorData, int32_t skinType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorColorBlockedHolder.ConveyorColorBlockedHolderStateObject$$SetSpriteRenderer
   void 
   _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__SetSpriteRenderer
   (_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject_o*
   __this, _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog_ColorData_o* colorData, int32_t
   skinType, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__SetSpriteRenderer_28e8070
               (long param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 auStack_80 [16];
  
  if ((bRam000000000646d6ed & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d6ed = 1;
  }
  lVar1 = _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__get_ConveyorColorBlockedHolder_28e7d98
                    (param_1);
  if (((((lVar1 != 0) && (lVar1 = *(long *)(lVar1 + 0x38), lVar1 != 0)) &&
       (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0)) &&
      ((lVar3 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x40), lVar3 != 0 &&
       (lVar3 = *(long *)(lVar3 + 0x40), lVar3 != 0)))) &&
     ((lVar3 = *(long *)(lVar3 + 0x28), lVar3 != 0 && (lVar3 = *(long *)(lVar3 + 0x28), lVar3 != 0))
     )) {
    Dreamteck_Splines_SplineComputer__Evaluate_2d93bc8
              (auStack_80,(double)((*(float *)(lVar1 + 0x10) + *(float *)(lVar1 + 0x14)) * 0.5),
               lVar3,0);
    if (*(long *)(param_1 + 0x40) != 0) {
      lVar1 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x40),0);
      if (((*(long *)(param_1 + 0x40) != 0) &&
          (lVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x40),0),
          lVar1 != 0)) && (UnityEngine_Transform__get_position_5873c08(lVar1,0), lVar3 != 0)) {
        UnityEngine_Transform__set_position_5873ca8(auStack_80[0],lVar3,0);
        if ((*(long *)(param_1 + 0x48) != 0) &&
           (_GameCore_Scripts_Utilities_WorldRotationSetter__ApplyWorldRotation_2d0748c
                      (*(long *)(param_1 + 0x48),0), param_2 != 0)) {
          lVar1 = *(long *)(param_1 + 0x40);
          uVar2 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog_ColorData__GetIcon_2d18c60
                            (param_2,param_3,0);
          if (lVar1 != 0) {
            UnityEngine_SpriteRenderer__set_sprite_5875b78(lVar1,uVar2,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

