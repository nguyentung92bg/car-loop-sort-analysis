/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateObject$$ApplyMaterial
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__ApplyMaterial (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o* __this, int32_t carrierColor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateObject$$ApplyMaterial
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__ApplyMaterial
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o* __this, int32_t
   carrierColor, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__ApplyMaterial_28f5830
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  
  puVar1 = PTR_DAT_06071730;
  if ((bRam000000000646d77c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072308);
    FUN_028c25b8(PTR_DAT_06072310);
    FUN_028c25b8(PTR_DAT_06071730);
    bRam000000000646d77c = 1;
  }
  lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if ((lVar3 != 0) &&
     (lVar3 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__GetColorData_2d18ac4
                        (lVar3,param_2,0), lVar3 != 0)) {
    uVar4 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog_ColorData__GetStateMaterial_2d18d6c
                      (lVar3,0x16,0);
    puVar2 = PTR_DAT_06072310;
    puVar1 = PTR_DAT_060711c8;
    lVar3 = *(long *)(param_1 + 0x38);
    if (lVar3 != 0) {
      iVar6 = 0;
      do {
        if (*(int *)(lVar3 + 0x18) <= iVar6) {
                    /* try { // try from 029f5930 to 02af5947 has its CatchHandler @ 029f59c4 */
          return;
        }
        uVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar3,iVar6,*(undefined8 *)puVar2);
                    /* try { // try from 029f58fc to 02af592f has its CatchHandler @ 029f58fc
                       catch() { ... } // from try @ 029f58fc with catch @ 029f58fc
                       catch() { ... } // from try @ 029f5948 with catch @ 029f58fc */
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterial_2d0b098(uVar5,uVar4,0);
        lVar3 = *(long *)(param_1 + 0x38);
        iVar6 = iVar6 + 1;
      } while (lVar3 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

