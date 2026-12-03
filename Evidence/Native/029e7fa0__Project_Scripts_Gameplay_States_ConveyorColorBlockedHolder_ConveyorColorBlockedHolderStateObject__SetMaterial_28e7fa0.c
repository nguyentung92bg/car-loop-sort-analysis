/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorColorBlockedHolder.ConveyorColorBlockedHolderStateObject$$SetMaterial
void _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__SetMaterial (_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject_o* __this, _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog_ColorData_o* colorData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorColorBlockedHolder.ConveyorColorBlockedHolderStateObject$$SetMaterial
   void 
   _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__SetMaterial
   (_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject_o*
   __this, _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog_ColorData_o* colorData, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__SetMaterial_28e7fa0
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  if ((bRam000000000646d6ec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646d6ec = 1;
  }
  if (param_2 != 0) {
    uVar4 = *(undefined8 *)(param_2 + 0x18);
    lVar2 = _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__GetSplineMesh_28e81d0
                      (param_1);
    puVar1 = PTR_DAT_060711c8;
    if ((lVar2 != 0) && (lVar2 = *(long *)(lVar2 + 0x38), lVar2 != 0)) {
      if (0 < (int)*(ulong *)(lVar2 + 0x18)) {
        uVar6 = 0;
        uVar3 = *(ulong *)(lVar2 + 0x18) & 0xffffffff;
        do {
          if (uVar3 <= uVar6) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          uVar5 = *(undefined8 *)(lVar2 + 0x20 + uVar6 * 8);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                    (uVar5,uVar4,2,0);
          uVar3 = (ulong)*(uint *)(lVar2 + 0x18);
          uVar6 = uVar6 + 1;
        } while ((long)uVar6 < (long)(int)*(uint *)(lVar2 + 0x18));
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

