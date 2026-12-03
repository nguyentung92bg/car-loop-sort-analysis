/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$get_MainRacerRanking
int32_t _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__get_MainRacerRanking (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$get_MainRacerRanking
   int32_t
   _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__get_MainRacerRanking
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const
   MethodInfo* method); */

int _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__get_MainRacerRanking_2af8f4c
              (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  
  puVar1 = PTR_DAT_0607c040;
  if ((bRam000000000646e91a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c040);
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_0607c558);
    bRam000000000646e91a = 1;
  }
  lVar6 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
        goto LAB_02bf8fe4;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02bf8fe4:
  lVar6 = (*(code *)*puVar3)(param_1,puVar3[1]);
  if (lVar6 != 0) {
    lVar7 = *param_1;
    lVar6 = *(long *)(lVar6 + 0x28);
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06075638) {
          puVar3 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0xe) * 0x10 + 0x138);
          goto LAB_02bf9050;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06075638,0xe);
LAB_02bf9050:
    uVar4 = (*(code *)*puVar3)(param_1,puVar3[1]);
    if (lVar6 != 0) {
      iVar2 = System_Collections_Generic_List_object___IndexOf_35b4530
                        (lVar6,uVar4,*(undefined8 *)PTR_DAT_0607c558);
      iVar5 = 1;
      if (1 < iVar2 + 1) {
        iVar5 = iVar2 + 1;
      }
      return iVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

