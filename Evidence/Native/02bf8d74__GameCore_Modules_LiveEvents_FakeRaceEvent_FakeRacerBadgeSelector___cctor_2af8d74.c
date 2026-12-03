/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.FakeRacerBadgeSelector$$.cctor
void _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.FakeRacerBadgeSelector$$.cctor
   void _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector___cctor (const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector___cctor_2af8d74(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  
  puVar4 = PTR_DAT_0606ff50;
  if ((bRam000000000646e917 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607da30);
    FUN_028c25b8(PTR_DAT_0606ff50);
    FUN_028c25b8(PTR_DAT_0607dae8);
    bRam000000000646e917 = 1;
  }
  lVar7 = FUN_028c269c(*(undefined8 *)puVar4,2);
  if (lVar7 != 0) {
    if ((*(int *)(lVar7 + 0x18) != 0) &&
       (*(undefined4 *)(lVar7 + 0x20) = 0x41200000, puVar5 = PTR_DAT_0607da30,
       *(int *)(lVar7 + 0x18) != 1)) {
      *(undefined4 *)(lVar7 + 0x24) = 0x41c80000;
      **(long **)(*(long *)puVar5 + 0xb8) = lVar7;
      thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar5 + 0xb8));
      lVar7 = FUN_028c269c(*(undefined8 *)puVar4,2);
      if (lVar7 == 0) goto LAB_02bf8ea0;
      if ((*(int *)(lVar7 + 0x18) != 0) &&
         (*(undefined4 *)(lVar7 + 0x20) = 0x3d23d70a, *(int *)(lVar7 + 0x18) != 1)) {
        *(undefined4 *)(lVar7 + 0x24) = 0x3be56042;
        puVar6 = PTR_DAT_0607dae8;
        *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 8) = lVar7;
        thunk_FUN_028d9024();
        uVar8 = FUN_028c269c(*(undefined8 *)puVar4,5);
        System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
                  (uVar8,*(undefined8 *)puVar6,0);
        puVar9 = (undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x10);
        *puVar9 = uVar8;
        if (iRam0000000006698fc8 != 0) {
          puVar1 = (ulong *)(((ulong)puVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar3) {
              *puVar1 = *puVar1 | 1L << ((ulong)puVar9 >> 0xc & 0x3f);
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
LAB_02bf8ea0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

