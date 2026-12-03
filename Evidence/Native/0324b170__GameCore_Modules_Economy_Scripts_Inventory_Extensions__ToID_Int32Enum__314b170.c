/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Extensions$$ToID<Int32Enum>
_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_Int32Enum_ (int32_t itemType, int32_t enumValue, const MethodInfo_314B170* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Extensions$$ToID<Int32Enum>
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o
   _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_Int32Enum_ (int32_t itemType,
   int32_t enumValue, const MethodInfo_314B170* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_Int32Enum__314b170
               (undefined4 param_1,undefined4 param_2,long param_3)

{
  undefined8 uVar1;
  long *plVar2;
  long alStack_38 [2];
  undefined4 uStack_28;
  
  plVar2 = *(long **)(param_3 + 0x38);
  if (plVar2 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_06072770);
    plVar2 = *(long **)(param_3 + 0x38);
    if (plVar2 == (long *)0x0) {
      FUN_028afdac(param_3);
      plVar2 = *(long **)(param_3 + 0x38);
    }
  }
  alStack_38[0] = *plVar2;
  if ((*(byte *)(alStack_38[0] + 0x135) & 1) == 0) {
    alStack_38[0] = FUN_028afd50();
  }
  alStack_38[1] = 0xffffffffffffffff;
  uStack_28 = param_2;
  uVar1 = System_Enum__ToString_4ee9418(alStack_38,0);
  if (*(int *)(*(long *)PTR_DAT_06072770 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_06072770);
  }
  _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(param_1,uVar1,0);
  return;
}

