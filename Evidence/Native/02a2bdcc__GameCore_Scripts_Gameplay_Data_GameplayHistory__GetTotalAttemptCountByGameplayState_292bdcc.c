/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$GetTotalAttemptCountByGameplayState
int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__GetTotalAttemptCountByGameplayState (int32_t state, int32_t attemptCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$GetTotalAttemptCountByGameplayState
   int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__GetTotalAttemptCountByGameplayState
   (int32_t state, int32_t attemptCount, const MethodInfo* method); */

int _GameCore_Scripts_Gameplay_Data_GameplayHistory__GetTotalAttemptCountByGameplayState_292bdcc
              (undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  puVar2 = PTR_DAT_06073b90;
  if ((bRam000000000646d96c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073b98);
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06073ba0);
    FUN_028c25b8(PTR_DAT_06073b90);
    bRam000000000646d96c = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar2 = PTR_DAT_06073b98;
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar5 + 0x10) = param_1;
  puVar3 = PTR_DAT_06073ba0;
  puVar1 = PTR_DAT_06071148;
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Func_object__int____ctor_4a60db4(lVar6,lVar5,*(undefined8 *)puVar3,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_06071148;
  if ((bRam000000000646d96f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06073ad8);
    FUN_028c25b8(PTR_DAT_06073030);
    FUN_028c25b8(PTR_DAT_06073ae8);
    FUN_028c25b8(PTR_DAT_06073038);
    bRam000000000646d96f = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
  puVar3 = PTR_DAT_06073ae8;
  puVar1 = PTR_DAT_06073038;
  if (lVar5 != 0) {
    iVar10 = *(int *)(lVar5 + 0x18);
    iVar9 = 0;
    while( true ) {
      iVar10 = iVar10 + -1;
      if (iVar10 < 0) {
        return iVar9;
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar5 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
      if (((lVar5 == 0) ||
          (lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                             (lVar5,iVar10,*(undefined8 *)puVar1), lVar5 == 0)) ||
         (lVar5 = *(long *)(lVar5 + 0x20), lVar5 == 0)) break;
      if ((-1 < *(int *)(lVar5 + 0x18) + -1) && (0 < param_2)) {
        iVar11 = *(int *)(lVar5 + 0x18) + -2;
        do {
          lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar5,iVar11 + 1,*(undefined8 *)puVar3);
          if (lVar7 == 0) goto LAB_02a2c048;
          if (10.0 <= *(float *)(lVar7 + 0x20)) {
            uVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                              (lVar5,iVar11 + 1,*(undefined8 *)puVar3);
            if (lVar6 == 0) goto LAB_02a2c048;
            iVar4 = (**(code **)(lVar6 + 0x18))
                              (*(undefined8 *)(lVar6 + 0x40),uVar8,*(undefined8 *)(lVar6 + 0x28));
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

