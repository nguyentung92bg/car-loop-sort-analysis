/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$TryToManipulateCompetitiveRacers
void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__TryToManipulateCompetitiveRacers (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$TryToManipulateCompetitiveRacers
   void 
   _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__TryToManipulateCompetitiveRacers
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__TryToManipulateCompetitiveRacers_2afafa4
               (long *param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  puVar2 = PTR_DAT_06075638;
  if ((bRam000000000646e925 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607db28);
    FUN_028c25b8(PTR_DAT_0607db30);
    FUN_028c25b8(PTR_DAT_0607db38);
    FUN_028c25b8(PTR_DAT_0607c040);
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_0607db40);
    FUN_028c25b8(PTR_DAT_0607c6f0);
    bRam000000000646e925 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  lVar8 = *param_1;
  uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
        puVar7 = (undefined8 *)(lVar8 + (long)(*piVar11 + 2) * 0x10 + 0x138);
        goto LAB_02bfb084;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,2);
LAB_02bfb084:
  iVar5 = (*(code *)*puVar7)(param_1,puVar7[1]);
  if (0 < iVar5) {
    lVar8 = *param_1;
    uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
          puVar7 = (undefined8 *)(lVar8 + (long)(*piVar11 + 0x10) * 0x10 + 0x138);
          goto LAB_02bfb0e8;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0x10);
LAB_02bfb0e8:
    iVar5 = (*(code *)*puVar7)(param_1,puVar7[1]);
    puVar3 = PTR_DAT_0607c040;
    if (iVar5 == 1) {
      lVar8 = *param_1;
      uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_0607c040) {
            puVar7 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
            goto LAB_02bfb150;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607c040,0);
LAB_02bfb150:
      lVar8 = (*(code *)*puVar7)(param_1,puVar7[1]);
      puVar4 = PTR_DAT_0607c6f0;
      if (((lVar8 != 0) && (*(long *)(lVar8 + 0x28) != 0)) &&
         (lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                            (*(long *)(lVar8 + 0x28),0,*(undefined8 *)PTR_DAT_0607c6f0), lVar8 != 0)
         ) {
        lVar9 = *param_1;
        iVar5 = *(int *)(lVar8 + 0x18);
        lVar8 = *(long *)puVar3;
        uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar8) {
              puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_02bfb1d0;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(param_1,lVar8,0);
LAB_02bfb1d0:
        lVar8 = (*(code *)*puVar7)(param_1,puVar7[1]);
        if (((lVar8 != 0) && (*(long *)(lVar8 + 0x28) != 0)) &&
           (lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                              (*(long *)(lVar8 + 0x28),1,*(undefined8 *)puVar4), lVar8 != 0)) {
          lVar9 = *param_1;
          iVar1 = *(int *)(lVar8 + 0x18);
          uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar10 != 0) {
            piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
                puVar7 = (undefined8 *)(lVar9 + (long)(*piVar11 + 2) * 0x10 + 0x138);
                goto LAB_02bfb24c;
              }
              uVar10 = uVar10 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,2);
LAB_02bfb24c:
          iVar6 = (*(code *)*puVar7)(param_1,puVar7[1]);
          if (iVar5 - iVar1 < iVar6) {
            return;
          }
          lVar9 = *param_1;
          lVar8 = *(long *)puVar3;
          uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar10 != 0) {
            piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == lVar8) {
                puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
                goto LAB_02bfb2b0;
              }
              uVar10 = uVar10 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(param_1,lVar8,0);
LAB_02bfb2b0:
          lVar8 = (*(code *)*puVar7)(param_1,puVar7[1]);
          if ((lVar8 != 0) && (*(long *)(lVar8 + 0x28) != 0)) {
            System_Collections_Generic_List_object___GetEnumerator_35b4388
                      (&uStack_78,*(long *)(lVar8 + 0x28),*(undefined8 *)PTR_DAT_0607db40);
            puVar3 = PTR_DAT_0607db30;
            uStack_58 = uStack_70;
            uStack_60 = uStack_78;
            lStack_50 = lStack_68;
            do {
              do {
                uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                   (&uStack_60,*(undefined8 *)puVar3);
                lVar8 = lStack_50;
                if ((uVar10 & 1) == 0) {
                  System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                            (&uStack_60,*(undefined8 *)PTR_DAT_0607db28);
                  return;
                }
                if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
              } while ((*(char *)(lStack_50 + 0x14) != '\0') ||
                      (*(float *)(lStack_50 + 0x5c) <= 20.0));
              lVar9 = *param_1;
              iVar5 = *(int *)(lStack_50 + 0x48);
              uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
              if (uVar10 != 0) {
                piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
                    puVar7 = (undefined8 *)(lVar9 + (long)(*piVar11 + 0xe) * 0x10 + 0x138);
                    goto LAB_02bfb37c;
                  }
                  uVar10 = uVar10 - 1;
                  piVar11 = piVar11 + 4;
                } while (uVar10 != 0);
              }
              puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0xe);
LAB_02bfb37c:
              lVar9 = (*(code *)*puVar7)(param_1,puVar7[1]);
              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if (iVar5 == *(int *)(lVar9 + 0x48)) {
                *(float *)(lVar8 + 0x5c) = *(float *)(lVar8 + 0x5c) * 0.5;
              }
            } while( true );
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

