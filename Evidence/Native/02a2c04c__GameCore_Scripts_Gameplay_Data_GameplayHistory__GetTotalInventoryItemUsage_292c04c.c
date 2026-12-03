/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$GetTotalInventoryItemUsage
int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__GetTotalInventoryItemUsage (int32_t itemType, int32_t attemptCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$GetTotalInventoryItemUsage
   int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__GetTotalInventoryItemUsage (int32_t
   itemType, int32_t attemptCount, const MethodInfo* method); */

int _GameCore_Scripts_Gameplay_Data_GameplayHistory__GetTotalInventoryItemUsage_292c04c
              (undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  puVar1 = PTR_DAT_06073ba8;
  if ((bRam000000000646d96d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073b98);
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06073bb0);
    FUN_028c25b8(PTR_DAT_06073ba8);
    bRam000000000646d96d = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar7,0);
  puVar1 = PTR_DAT_06073b98;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar7 + 0x10) = param_1;
  puVar3 = PTR_DAT_06073bb0;
  puVar2 = PTR_DAT_06071148;
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Func_object__int____ctor_4a60db4(lVar8,lVar7,*(undefined8 *)puVar3,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06071148;
  if ((bRam000000000646d96f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06073ad8);
    FUN_028c25b8(PTR_DAT_06073030);
    FUN_028c25b8(PTR_DAT_06073ae8);
    FUN_028c25b8(PTR_DAT_06073038);
    bRam000000000646d96f = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar7 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
  puVar3 = PTR_DAT_06073ae8;
  puVar2 = PTR_DAT_06073038;
  if (lVar7 != 0) {
    iVar10 = *(int *)(lVar7 + 0x18);
    iVar9 = 0;
    while( true ) {
      iVar10 = iVar10 + -1;
      if (iVar10 < 0) {
        return iVar9;
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar7 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
      if (((lVar7 == 0) ||
          (lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                             (lVar7,iVar10,*(undefined8 *)puVar2), lVar7 == 0)) ||
         (lVar7 = *(long *)(lVar7 + 0x20), lVar7 == 0)) break;
      if ((-1 < *(int *)(lVar7 + 0x18) + -1) && (0 < param_2)) {
        iVar11 = *(int *)(lVar7 + 0x18) + -2;
        do {
          lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar7,iVar11 + 1,*(undefined8 *)puVar3);
          if (lVar5 == 0) goto LAB_02a2c048;
          if (10.0 <= *(float *)(lVar5 + 0x20)) {
            uVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                              (lVar7,iVar11 + 1,*(undefined8 *)puVar3);
            if (lVar8 == 0) goto LAB_02a2c048;
            iVar4 = (**(code **)(lVar8 + 0x18))
                              (*(undefined8 *)(lVar8 + 0x40),uVar6,*(undefined8 *)(lVar8 + 0x28));
            iVar9 = iVar4 + iVar9;
            if (param_2 < 2) {
              return iVar9;
            }
            param_2 = param_2 + -1;
          }
        } while ((-1 < iVar11) && (iVar11 = iVar11 + -1, 0 < param_2));
      }
      if (param_2 < 1) {
        return iVar9;
      }
    }
  }
LAB_02a2c048:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

