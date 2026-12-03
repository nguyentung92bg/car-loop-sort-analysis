/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$SetMainRacerRank
void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__SetMainRacerRank (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$SetMainRacerRank
   void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__SetMainRacerRank
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__SetMainRacerRank_2afac0c
               (long *param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  puVar2 = PTR_DAT_06075638;
  if ((bRam000000000646e924 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607db28);
    FUN_028c25b8(PTR_DAT_0607db30);
    FUN_028c25b8(PTR_DAT_0607db38);
    FUN_028c25b8(PTR_DAT_0607c040);
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_0607db40);
    bRam000000000646e924 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  lVar6 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
        puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0xe) * 0x10 + 0x138);
        goto LAB_02bface0;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0xe);
LAB_02bface0:
  lVar6 = (*(code *)*puVar5)(param_1,puVar5[1]);
  if (lVar6 != 0) {
    *(undefined4 *)(lVar6 + 0x48) = 4;
    lVar6 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_0607c040) {
          puVar5 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_02bfad4c;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607c040,0);
LAB_02bfad4c:
    lVar6 = (*(code *)*puVar5)(param_1,puVar5[1]);
    puVar4 = PTR_DAT_0607db30;
    puVar3 = PTR_DAT_0607db28;
    if ((lVar6 != 0) && (*(long *)(lVar6 + 0x28) != 0)) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_78,*(long *)(lVar6 + 0x28),*(undefined8 *)PTR_DAT_0607db40);
      uStack_58 = uStack_70;
      uStack_60 = uStack_78;
      lStack_50 = lStack_68;
      do {
        do {
          uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                            (&uStack_60,*(undefined8 *)puVar4);
          lVar6 = lStack_50;
          if ((uVar8 & 1) == 0) goto LAB_02bfaef0;
          if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar7 = *param_1;
          iVar1 = *(int *)(lStack_50 + 0x48);
          uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
                puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0xe) * 0x10 + 0x138);
                goto LAB_02bfae04;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0xe);
LAB_02bfae04:
          lVar7 = (*(code *)*puVar5)(param_1,puVar5[1]);
          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        } while (*(int *)(lVar7 + 0x48) <= iVar1);
        lVar7 = *param_1;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
              puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0xe) * 0x10 + 0x138);
              goto LAB_02bfae70;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0xe);
LAB_02bfae70:
        lVar7 = (*(code *)*puVar5)(param_1,puVar5[1]);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        *(undefined4 *)(lVar7 + 0x48) = *(undefined4 *)(lVar6 + 0x48);
        lVar6 = *param_1;
        uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
              puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0xe) * 0x10 + 0x138);
              goto LAB_02bfaed8;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0xe);
LAB_02bfaed8:
        lVar6 = (*(code *)*puVar5)(param_1,puVar5[1]);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      } while (*(int *)(lVar6 + 0x48) != 0);
LAB_02bfaef0:
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_60,*(undefined8 *)puVar3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

