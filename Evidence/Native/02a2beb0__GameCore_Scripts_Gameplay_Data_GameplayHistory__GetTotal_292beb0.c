/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$GetTotal
int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__GetTotal (int32_t attemptCount, System_Func_Attempt__int__o* func, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$GetTotal
   int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__GetTotal (int32_t attemptCount,
   System_Func_Attempt__int__o* func, const MethodInfo* method); */

int _GameCore_Scripts_Gameplay_Data_GameplayHistory__GetTotal_292beb0(int param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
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
  lVar5 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
  puVar3 = PTR_DAT_06073ae8;
  puVar2 = PTR_DAT_06073038;
  if (lVar5 != 0) {
    iVar9 = *(int *)(lVar5 + 0x18);
    iVar8 = 0;
    while( true ) {
      iVar9 = iVar9 + -1;
      if (iVar9 < 0) {
        return iVar8;
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar5 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
      if (((lVar5 == 0) ||
          (lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                             (lVar5,iVar9,*(undefined8 *)puVar2), lVar5 == 0)) ||
         (lVar5 = *(long *)(lVar5 + 0x20), lVar5 == 0)) break;
      if ((-1 < *(int *)(lVar5 + 0x18) + -1) && (0 < param_1)) {
        iVar10 = *(int *)(lVar5 + 0x18) + -2;
        do {
          lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar5,iVar10 + 1,*(undefined8 *)puVar3);
          if (lVar6 == 0) goto LAB_02a2c048;
          if (10.0 <= *(float *)(lVar6 + 0x20)) {
            uVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                              (lVar5,iVar10 + 1,*(undefined8 *)puVar3);
            if (param_2 == 0) goto LAB_02a2c048;
            iVar4 = (**(code **)(param_2 + 0x18))
                              (*(undefined8 *)(param_2 + 0x40),uVar7,*(undefined8 *)(param_2 + 0x28)
                              );
            iVar8 = iVar4 + iVar8;
            if (param_1 < 2) {
              return iVar8;
            }
            param_1 = param_1 + -1;
          }
        } while ((-1 < iVar10) && (iVar10 = iVar10 + -1, 0 < param_1));
      }
      if (param_1 < 1) {
        return iVar8;
      }
    }
  }
LAB_02a2c048:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

