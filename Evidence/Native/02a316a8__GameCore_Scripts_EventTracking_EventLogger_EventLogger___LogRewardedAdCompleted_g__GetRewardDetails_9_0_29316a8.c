/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$<LogRewardedAdCompleted>g__GetRewardDetails|9_0
System_Collections_Generic_List_RewardDetails__o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger___LogRewardedAdCompleted_g__GetRewardDetails_9_0 (_GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass9_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$<LogRewardedAdCompleted>g__GetRewardDetails|9_0
   System_Collections_Generic_List_RewardDetails__o*
   _GameCore_Scripts_EventTracking_EventLogger_EventLogger___LogRewardedAdCompleted_g__GetRewardDetails_9_0
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass9_0_o* , const
   MethodInfo* method); */

long _GameCore_Scripts_EventTracking_EventLogger_EventLogger___LogRewardedAdCompleted_g__GetRewardDetails_9_0_29316a8
               (long *param_1)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  ulong uVar15;
  long *plVar16;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  puVar4 = PTR_DAT_06073e00;
  puVar3 = PTR_DAT_06073df8;
  if ((bRam000000000646da95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073e08);
    FUN_028c25b8(PTR_DAT_06073e10);
    FUN_028c25b8(PTR_DAT_06073e18);
    FUN_028c25b8(PTR_DAT_06073e20);
    FUN_028c25b8(PTR_DAT_06073e28);
    FUN_028c25b8(PTR_DAT_06073d90);
    FUN_028c25b8(PTR_DAT_060723e0);
    FUN_028c25b8(PTR_DAT_06073e30);
    FUN_028c25b8(PTR_DAT_06073e38);
    FUN_028c25b8(PTR_DAT_06073e00);
    FUN_028c25b8(PTR_DAT_06073df8);
    bRam000000000646da95 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_RewardDetails____ctor_35db498(lVar7,*(undefined8 *)puVar4);
  *param_1 = lVar7;
  thunk_FUN_028d9024(param_1,lVar7);
  puVar6 = PTR_DAT_06073e30;
  puVar5 = PTR_DAT_06073e20;
  puVar4 = PTR_DAT_06073e10;
  puVar3 = PTR_DAT_06073e08;
  lVar7 = param_1[1];
  if (lVar7 == 0) {
LAB_02a31aa0:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (0 < (int)*(ulong *)(lVar7 + 0x18)) {
    uVar15 = 0;
    uVar10 = *(ulong *)(lVar7 + 0x18) & 0xffffffff;
    plVar14 = (long *)PTR_DAT_060723e0;
    do {
      if (uVar10 <= uVar15) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      plVar16 = *(long **)(lVar7 + uVar15 * 8 + 0x20);
      if (plVar16 != (long *)0x0) {
        lVar11 = *plVar16;
        bVar1 = *(byte *)(*(long *)puVar4 + 0x130);
        if ((*(byte *)(lVar11 + 0x130) < bVar1) ||
           (*(long *)(*(long *)(lVar11 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)puVar4)) {
          bVar1 = *(byte *)(*plVar14 + 0x130);
          if ((bVar1 <= *(byte *)(lVar11 + 0x130)) &&
             (*(long *)(*(long *)(lVar11 + 200) + (ulong)bVar1 * 8 + -8) == *plVar14)) {
            lVar11 = *param_1;
            uStack_98 = *(undefined8 *)PTR_DAT_06073d90;
            uStack_90 = 0xffffffffffffffff;
            uStack_88 = (undefined4)plVar16[2];
            uVar8 = System_Enum__ToString_4ee9418(&uStack_98,0);
            uStack_a8 = 0;
            uStack_a0 = 0;
            _GameCore_Scripts_EventTracking_EventLogger_RewardDetails___ctor_29605a0
                      (&uStack_a8,uVar8,*(undefined4 *)((long)plVar16 + 0x14),(int)plVar16[3],0);
            if (lVar11 == 0) goto LAB_02a31aa0;
            lVar12 = *(long *)(lVar11 + 0x10);
            lVar13 = *(long *)puVar6;
            *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
            if (lVar12 == 0) goto LAB_02a31aa0;
            uVar2 = *(uint *)(lVar11 + 0x18);
            if (uVar2 < *(uint *)(lVar12 + 0x18)) {
              lVar12 = lVar12 + (long)(int)uVar2 * 0x10;
              *(uint *)(lVar11 + 0x18) = uVar2 + 1;
              puVar9 = (undefined8 *)(lVar12 + 0x20);
              *puVar9 = uStack_a8;
              *(undefined8 *)(lVar12 + 0x28) = uStack_a0;
              thunk_FUN_028d9024(puVar9,0);
              plVar14 = (long *)PTR_DAT_060723e0;
            }
            else {
              System_Collections_Generic_List_RewardDetails___AddWithResize_35dbd18
                        (lVar11,uStack_a8,uStack_a0,
                         *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
              plVar14 = (long *)PTR_DAT_060723e0;
            }
          }
        }
        else {
          if (plVar16[3] == 0) goto LAB_02a31aa0;
          System_Collections_Generic_List_object___GetEnumerator_35b4388
                    (&uStack_98,plVar16[3],*(undefined8 *)PTR_DAT_06073e38);
          lStack_70 = CONCAT44(uStack_84,uStack_88);
          uStack_78 = uStack_90;
          uStack_80 = uStack_98;
          while (uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                    (&uStack_80,*(undefined8 *)puVar5), lVar11 = lStack_70,
                (uVar10 & 1) != 0) {
            if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uStack_98 = *(undefined8 *)puVar3;
            lVar12 = *param_1;
            uStack_90 = 0xffffffffffffffff;
            uStack_88 = *(undefined4 *)(lStack_70 + 0x10);
            uVar8 = System_Enum__ToString_4ee9418(&uStack_98,0);
            uStack_a8 = 0;
            uStack_a0 = 0;
            _GameCore_Scripts_EventTracking_EventLogger_RewardDetails___ctor_29605a0
                      (&uStack_a8,uVar8,0,*(undefined4 *)(lVar11 + 0x14),0);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar11 = *(long *)(lVar12 + 0x10);
            lVar13 = *(long *)puVar6;
            *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
            if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar2 = *(uint *)(lVar12 + 0x18);
            if (uVar2 < *(uint *)(lVar11 + 0x18)) {
              lVar11 = lVar11 + (long)(int)uVar2 * 0x10;
              *(uint *)(lVar12 + 0x18) = uVar2 + 1;
              puVar9 = (undefined8 *)(lVar11 + 0x20);
              *puVar9 = uStack_a8;
              *(undefined8 *)(lVar11 + 0x28) = uStack_a0;
              thunk_FUN_028d9024(puVar9,0);
            }
            else {
              System_Collections_Generic_List_RewardDetails___AddWithResize_35dbd18
                        (lVar12,uStack_a8,uStack_a0,
                         *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
            }
          }
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_80,*(undefined8 *)PTR_DAT_06073e18);
          plVar14 = (long *)PTR_DAT_060723e0;
        }
      }
      uVar10 = (ulong)*(uint *)(lVar7 + 0x18);
      uVar15 = uVar15 + 1;
    } while ((long)uVar15 < (long)(int)*(uint *)(lVar7 + 0x18));
  }
  return *param_1;
}

