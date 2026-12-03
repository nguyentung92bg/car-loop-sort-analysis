/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$get_ReadyToShowResults
bool _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__get_ReadyToShowResults (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$get_ReadyToShowResults
   bool _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__get_ReadyToShowResults
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const
   MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__get_ReadyToShowResults_2af9140
                (long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  
  if ((bRam000000000646e91c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d840);
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e91c = 1;
  }
  if (param_1 != (long *)0x0) {
    lVar6 = *param_1;
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607d840 + 0x130);
    if (((bVar1 <= *(byte *)(lVar6 + 0x130)) &&
        (*(long *)(*(long *)(lVar6 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607d840)) &&
       (uVar3 = (**(code **)(lVar6 + 0x198))(param_1,*(undefined8 *)(lVar6 + 0x1a0)),
       (uVar3 & 0xfffffffe) == 2)) {
      lVar6 = *param_1;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_06075638) {
            puVar5 = (undefined8 *)(lVar6 + (long)(*piVar8 + 0x17) * 0x10 + 0x138);
            goto LAB_02bf922c;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06075638,0x17);
LAB_02bf922c:
      iVar4 = (*(code *)*puVar5)(param_1,puVar5[1]);
      if (iVar4 == 3) {
        if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        puVar2 = PTR_DAT_0606d950;
        if ((bRam000000000646f808 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606d950);
          FUN_028c25b8(PTR_DAT_06073320);
          FUN_028c25b8(PTR_DAT_060727c8);
          bRam000000000646f808 = 1;
        }
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar7 = UnityEngine_Application__get_internetReachability_582fb30(0);
        puVar2 = PTR_DAT_060727c8;
        if ((int)uVar7 != 0) {
          if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646d987 == '\0') {
            FUN_028c25b8(PTR_DAT_060727c8);
            cRam000000000646d987 = '\x01';
          }
          lVar6 = *(long *)puVar2;
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar6 = *(long *)puVar2;
          }
          lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
          if ((lVar6 == 0) ||
             (lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)PTR_DAT_06073320),
             lVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar7 = (ulong)(*(char *)(lVar6 + 0x18) != '\0');
        }
        return uVar7;
      }
    }
  }
  return 0;
}

