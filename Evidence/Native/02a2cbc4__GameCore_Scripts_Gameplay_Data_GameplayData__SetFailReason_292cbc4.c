/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayData$$SetFailReason
void _GameCore_Scripts_Gameplay_Data_GameplayData__SetFailReason (_GameCore_Scripts_Gameplay_Data_GameplayData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayData$$SetFailReason
   void _GameCore_Scripts_Gameplay_Data_GameplayData__SetFailReason
   (_GameCore_Scripts_Gameplay_Data_GameplayData_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Gameplay_Data_GameplayData__SetFailReason_292cbc4(long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uStack_18;
  
  if ((bRam000000000646d97e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073ad8);
    FUN_028c25b8(PTR_DAT_06073ae8);
    FUN_028c25b8(PTR_DAT_06073c00);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d97e = 1;
  }
  puVar1 = PTR_DAT_06070f10;
  lVar2 = *(long *)(param_1 + 0x20);
  if (lVar2 != 0) {
    lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                      (lVar2,*(int *)(lVar2 + 0x18) + -1,*(undefined8 *)PTR_DAT_06073ae8);
    if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
      uVar3 = 2;
    }
    else {
      lVar4 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40);
      if (lVar4 == 0) goto LAB_02a2cc94;
      uVar3 = *(undefined4 *)(lVar4 + 0xbc);
    }
    uStack_18 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58(&uStack_18,uVar3,*(undefined8 *)PTR_DAT_06073c00);
    if (lVar2 != 0) {
      *(undefined8 *)(lVar2 + 0x24) = uStack_18;
      return;
    }
  }
LAB_02a2cc94:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

