/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$GetReward
_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__GetReward (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, System_Nullable_int__o ranking, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c8ce94) */
/* WARNING: Removing unreachable block (ram,0x02c8cea0) */
/* WARNING: Removing unreachable block (ram,0x02c8ceac) */
/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$GetReward
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o*
   _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__GetReward
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this,
   System_Nullable_int__o ranking, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__GetReward_2afb460
          (long *param_1,ulong param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06075638;
  if ((bRam000000000646e926 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646e926 = 1;
  }
  lVar4 = *param_1;
  lVar3 = *(long *)puVar1;
  uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == lVar3) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar7 + 3) * 0x10 + 0x138);
        goto LAB_02bfb504;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar3,3);
LAB_02bfb504:
  lVar4 = (*(code *)*puVar2)(param_1,puVar2[1]);
  lVar3 = lVar4;
  if ((param_2 & 0xff) != 0) {
    lVar3 = 0;
  }
  if ((param_2 & 0xff) == 0) {
    lVar5 = *param_1;
    lVar4 = *(long *)puVar1;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == lVar4) {
          puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0x10) * 0x10 + 0x138);
          goto LAB_02bfb590;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar4,0x10);
LAB_02bfb590:
    param_2 = (*(code *)*puVar2)(param_1,puVar2[1]);
    param_2 = param_2 & 0xffffffff;
    lVar4 = lVar3;
  }
  else {
    param_2 = param_2 >> 0x20;
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646ee36 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c118,param_2,0);
    FUN_028c25b8(PTR_DAT_0607c128);
    FUN_028c25b8(PTR_DAT_0607c138);
    FUN_028c25b8(PTR_DAT_0607c148);
    FUN_028c25b8(PTR_DAT_06080748);
    bRam000000000646ee36 = 1;
  }
  uStack_38 = 0;
  lVar3 = *(long *)(lVar4 + 0x18);
  if ((lVar3 != 0) && (0 < *(int *)(lVar3 + 0x18))) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,lVar3,*(undefined8 *)PTR_DAT_0607c148);
    uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&uStack_38,*(undefined8 *)PTR_DAT_0607c128);
    if ((uVar6 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_38,*(undefined8 *)PTR_DAT_0607c118);
  }
  return 0;
}

