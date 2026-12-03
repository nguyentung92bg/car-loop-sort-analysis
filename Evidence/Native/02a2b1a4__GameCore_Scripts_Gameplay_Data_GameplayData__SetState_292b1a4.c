/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayData$$SetState
void _GameCore_Scripts_Gameplay_Data_GameplayData__SetState (_GameCore_Scripts_Gameplay_Data_GameplayData_o* __this, int32_t targetState, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayData$$SetState
   void _GameCore_Scripts_Gameplay_Data_GameplayData__SetState
   (_GameCore_Scripts_Gameplay_Data_GameplayData_o* __this, int32_t targetState, const MethodInfo*
   method); */

void _GameCore_Scripts_Gameplay_Data_GameplayData__SetState_292b1a4(long param_1,int param_2)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  undefined4 uVar12;
  float fVar13;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  
  if ((bRam000000000646d97c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073ad8);
    FUN_028c25b8(PTR_DAT_06073ae8);
    bRam000000000646d97c = 1;
  }
  puVar5 = PTR_DAT_06073bf0;
  if (param_2 == 3) {
    lVar10 = *(long *)(param_1 + 0x20);
    if ((lVar10 != 0) &&
       (lVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar10,*(int *)(lVar10 + 0x18) + -1,*(undefined8 *)PTR_DAT_06073ae8),
       lVar10 != 0)) {
                    /* try { // try from 02a2b22c to 02b2b237 has its CatchHandler @ 02a2b130 */
      *(undefined4 *)(lVar10 + 0x10) = 3;
                    /* try { // try from 02a2b238 to 02b2b23f has its CatchHandler @ 02a2b2cc */
      _GameCore_Scripts_Gameplay_Data_GameplayData__SetDuration_292cb24(param_1);
      _GameCore_Scripts_Gameplay_Data_GameplayData__SetFailReason_292cbc4(param_1);
      lVar10 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
      if (lVar10 != 0) {
        if ((bRam000000000646db55 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06075820,2,0,0);
          FUN_028c25b8(PTR_DAT_06075828);
          FUN_028c25b8(PTR_DAT_06075830);
          FUN_028c25b8(PTR_DAT_06075838);
          bRam000000000646db55 = 1;
        }
        puVar5 = PTR_DAT_06075838;
        plVar11 = (long *)(lVar10 + 0x10);
        lVar8 = *plVar11;
        if (lVar8 == 0) {
          lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075830);
          System_Collections_Generic_Dictionary_object__int____ctor_4742b70
                    (lVar8,*(undefined8 *)PTR_DAT_06075820);
          *plVar11 = lVar8;
          thunk_FUN_028d9024(plVar11,lVar8);
          lVar8 = *plVar11;
        }
        uStack_58 = *(undefined8 *)puVar5;
        uStack_50 = 0xffffffffffffffff;
        uStack_48 = 2;
        uVar6 = System_Enum__ToString_4ee9418(&uStack_58,0);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        System_Collections_Generic_Dictionary_object__int___set_Item_4743938
                  (lVar8,uVar6,0,*(undefined8 *)PTR_DAT_06075828);
        _GameCore_Scripts_Data_PlayerContentData__SaveData_2961050(lVar10);
        return;
      }
    }
  }
  else {
    if (param_2 != 2) {
      if (param_2 != 1) {
        return;
      }
      if ((bRam000000000646d97f & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06073bf0);
        FUN_028c25b8(PTR_DAT_06073bf8);
        bRam000000000646d97f = 1;
      }
      uVar12 = UnityEngine_Time__get_time_5871350(0);
      *(undefined4 *)(param_1 + 0x28) = uVar12;
      lVar10 = *(long *)(param_1 + 0x20);
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
      _GameCore_Scripts_Gameplay_Data_Attempt___ctor_294c8d8(uVar6,0);
      if (lVar10 != 0) {
        lVar8 = *(long *)(lVar10 + 0x10);
        lVar9 = *(long *)PTR_DAT_06073bf8;
        *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
        if (lVar8 != 0) {
          uVar2 = *(uint *)(lVar10 + 0x18);
          if (uVar2 < *(uint *)(lVar8 + 0x18)) {
            *(uint *)(lVar10 + 0x18) = uVar2 + 1;
            puVar7 = (undefined8 *)(lVar8 + (long)(int)uVar2 * 8 + 0x20);
            *puVar7 = uVar6;
          }
          else {
            uVar2 = *(uint *)(lVar10 + 0x18);
            System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                      (lVar10,uVar2 + 1,
                       *(undefined8 *)
                        (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) +
                                                      0x70) + 0x20) + 0xc0) + 0x78));
            lVar8 = *(long *)(lVar10 + 0x10);
            *(uint *)(lVar10 + 0x18) = uVar2 + 1;
            if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if (*(uint *)(lVar8 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            puVar7 = (undefined8 *)(lVar8 + (long)(int)uVar2 * 8 + 0x20);
            *puVar7 = uVar6;
          }
          if (iRam0000000006698fc8 != 0) {
            puVar1 = (ulong *)(((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar4) {
                *puVar1 = *puVar1 | 1L << ((ulong)puVar7 >> 0xc & 0x3f);
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
          }
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02a2b268 to 02b2b27b has its CatchHandler @ 02a2b304 */
    lVar10 = *(long *)(param_1 + 0x20);
                    /* try { // try from 02a2b27c to 02b2b287 has its CatchHandler @ 02a2b130 */
                    /* try { // try from 02a2b288 to 02b2b28f has its CatchHandler @ 02a2b2c0 */
    if ((lVar10 != 0) &&
       (lVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar10,*(int *)(lVar10 + 0x18) + -1,*(undefined8 *)PTR_DAT_06073ae8),
       lVar10 != 0)) {
      *(undefined4 *)(lVar10 + 0x10) = 2;
                    /* try { // try from 02a2b2a0 to 02b2b2b7 has its CatchHandler @ 02a2b2bc */
      if ((bRam000000000646d97d & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06073ad8);
        FUN_028c25b8(PTR_DAT_06073ae8);
        bRam000000000646d97d = 1;
      }
      fVar13 = (float)UnityEngine_Time__get_time_5871350(0);
      if (fVar13 - *(float *)(param_1 + 0x28) <= 1.0) {
        return;
      }
      lVar10 = *(long *)(param_1 + 0x20);
      if (lVar10 != 0) {
        lVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar10,*(int *)(lVar10 + 0x18) + -1,*(undefined8 *)PTR_DAT_06073ae8);
        fVar13 = (float)UnityEngine_Time__get_time_5871350(0);
        if (lVar10 != 0) {
          *(float *)(lVar10 + 0x20) = fVar13 - *(float *)(param_1 + 0x28);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

