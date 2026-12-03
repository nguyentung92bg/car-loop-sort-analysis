/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Extensions$$ToID<__Il2CppFullySharedGenericStructType>
_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID___Il2CppFullySharedGenericStructType_ (int32_t itemType, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericStructType_o enumValue, const MethodInfo_314B218* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Extensions$$ToID<__Il2CppFullySharedGenericStructType>
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o
   _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID___Il2CppFullySharedGenericStructType_
   (int32_t itemType, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericStructType_o enumValue, const
   MethodInfo_314B218* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID___Il2CppFullySharedGenericStructType__314b218
               (undefined4 param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 uStack_50;
  long lStack_48;
  
  lVar3 = tpidr_el0;
  lStack_48 = *(long *)(lVar3 + 0x28);
  plVar6 = *(long **)(param_3 + 0x38);
  if (plVar6 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_06072770);
    plVar6 = *(long **)(param_3 + 0x38);
    if (plVar6 == (long *)0x0) {
      FUN_028afdac(param_3);
      plVar6 = *(long **)(param_3 + 0x38);
    }
  }
  lVar5 = *plVar6;
  uVar2 = *(ushort *)(lVar5 + 0x135);
  lVar4 = lVar5;
  if ((uVar2 & 1) == 0) {
    lVar5 = FUN_028afd50(lVar5);
    plVar6 = *(long **)(param_3 + 0x38);
    uVar2 = *(ushort *)(*plVar6 + 0x135);
    lVar4 = *plVar6;
  }
  iVar1 = *(int *)(lVar5 + 0xfc);
  if ((uVar2 & 1) == 0) {
    lVar4 = FUN_028afd50(lVar4);
    plVar6 = *(long **)(param_3 + 0x38);
  }
  FUN_028c3110(lVar4,plVar6[1],(long)&uStack_50 - ((ulong)(iVar1 + 0x10) + 0xf & 0x1fffffff0),
               param_2,0,&uStack_50);
  if (*(int *)(*(long *)PTR_DAT_06072770 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(param_1,uStack_50,0);
  if (*(long *)(lVar3 + 0x28) != lStack_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

