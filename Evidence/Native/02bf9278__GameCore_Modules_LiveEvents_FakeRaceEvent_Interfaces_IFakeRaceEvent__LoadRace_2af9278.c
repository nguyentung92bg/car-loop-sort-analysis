/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$LoadRace
void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__LoadRace (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$LoadRace
   void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__LoadRace
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__LoadRace_2af9278
               (long *param_1)

{
  long *plVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  undefined8 uVar11;
  
  puVar2 = PTR_DAT_0607c040;
  if ((bRam000000000646e91d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c040);
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_0607c478);
    FUN_028c25b8(PTR_DAT_0607c488);
    FUN_028c25b8(PTR_DAT_0607daf0);
    FUN_028c25b8(PTR_DAT_0607daf8);
    bRam000000000646e91d = 1;
  }
  lVar7 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
        puVar4 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
        goto LAB_02bf933c;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02bf933c:
  lVar7 = (*(code *)*puVar4)(param_1,puVar4[1]);
  puVar2 = PTR_DAT_0607daf8;
  if (lVar7 != 0) {
    lVar7 = *(long *)(lVar7 + 0x28);
    if (lVar7 == 0) {
      uVar11 = 0;
      plVar6 = param_1;
      plVar1 = (long *)PTR_DAT_06075638;
    }
    else {
      lVar5 = *(long *)PTR_DAT_0607daf8;
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar2;
      }
      puVar3 = PTR_DAT_0607c478;
      lVar10 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
      if (lVar10 == 0) {
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar2;
        }
        uVar11 = **(undefined8 **)(lVar5 + 0xb8);
        lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607c488);
        System_Predicate_object____ctor_3873ed0(lVar10,uVar11,*(undefined8 *)PTR_DAT_0607daf0,0);
        plVar6 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
        *plVar6 = lVar10;
        thunk_FUN_028d9024(plVar6,lVar10);
      }
      uVar11 = System_Collections_Generic_List_object___Find_35b3e58
                         (lVar7,lVar10,*(undefined8 *)puVar3);
      plVar6 = (long *)0x0;
      plVar1 = (long *)PTR_DAT_06075638;
      if (lVar7 != 0) {
        plVar6 = param_1;
      }
    }
    PTR_DAT_06075638 = (undefined *)plVar1;
    if (param_1 != (long *)0x0) {
      lVar7 = *param_1;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *plVar1) {
            puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0xf) * 0x10 + 0x138);
            goto LAB_02bf9464;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_1,*plVar1,0xf);
LAB_02bf9464:
      (*(code *)*puVar4)(plVar6,uVar11,puVar4[1]);
      lVar7 = *param_1;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *plVar1) {
            puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0x2e) * 0x10 + 0x138);
            goto LAB_02bf94c4;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_1,*plVar1,0x2e);
LAB_02bf94c4:
      (*(code *)*puVar4)(param_1,0,puVar4[1]);
      lVar7 = *param_1;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *plVar1) {
            puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0xe) * 0x10 + 0x138);
            goto LAB_02bf9524;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_1,*plVar1,0xe);
LAB_02bf9524:
      lVar7 = (*(code *)*puVar4)(param_1,puVar4[1]);
      if (lVar7 == 0) {
        return;
      }
      lVar7 = *param_1;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *plVar1) {
            puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0x11) * 0x10 + 0x138);
            goto LAB_02bf9598;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_1,*plVar1,0x11);
LAB_02bf9598:
      uVar11 = (*(code *)*puVar4)(param_1,puVar4[1]);
      lVar7 = *param_1;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *plVar1) {
            puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0x13) * 0x10 + 0x138);
            goto LAB_02bf95f8;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_1,*plVar1,0x13);
LAB_02bf95f8:
                    /* WARNING: Could not recover jumptable at 0x02bf9614. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar4)(param_1,uVar11,puVar4[1]);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

