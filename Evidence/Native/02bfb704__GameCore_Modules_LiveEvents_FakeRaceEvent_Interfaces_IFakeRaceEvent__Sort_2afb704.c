/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$Sort
System_ValueTuple_bool__List_FakeRacer___o _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__Sort (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, System_Nullable_int__o mainRacerScore, System_Nullable_DateTime__o mainRacerScoreDate, System_Collections_Generic_List_FakeRacer__o* racers, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$Sort
   System_ValueTuple_bool__List_FakeRacer___o
   _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__Sort
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this,
   System_Nullable_int__o mainRacerScore, System_Nullable_DateTime__o mainRacerScoreDate,
   System_Collections_Generic_List_FakeRacer__o* racers, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__Sort_2afb704
          (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  byte bVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_0607db48;
  if ((bRam000000000646e928 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607db50);
    FUN_028c25b8(PTR_DAT_0607db58);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607c040);
    FUN_028c25b8(PTR_DAT_0607db60);
    FUN_028c25b8(PTR_DAT_0607db48);
    FUN_028c25b8(PTR_DAT_0607db68);
    bRam000000000646e928 = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar7,0);
  if (lVar7 != 0) {
    *(undefined8 *)(lVar7 + 0x10) = param_2;
    *(undefined8 *)(lVar7 + 0x18) = param_3;
    *(undefined8 *)(lVar7 + 0x20) = param_4;
    if (param_5 == 0) {
      lVar10 = *param_1;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_0607c040) {
            puVar8 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
            goto LAB_02bfb814;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607c040,0);
LAB_02bfb814:
      lVar10 = (*(code *)*puVar8)(param_1,puVar8[1]);
      if (lVar10 == 0) goto LAB_02bfb8c4;
      param_5 = *(long *)(lVar10 + 0x28);
    }
    puVar5 = PTR_DAT_0607db68;
    puVar4 = PTR_DAT_0607db60;
    puVar3 = PTR_DAT_0607db58;
    puVar2 = PTR_DAT_060711c8;
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607db50);
    System_Comparison_object____ctor_459da58(uVar9,lVar7,*(undefined8 *)puVar4,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    bVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__SortBy_object__31511bc
                      (param_5,uVar9,*(undefined8 *)puVar3);
    *(byte *)(lVar7 + 0x28) = bVar6 & 1;
    uStack_50 = 0;
    uStack_48 = 0;
    System_ValueTuple_bool__object____ctor_3df817c
              (&uStack_50,bVar6 & 1,param_5,*(undefined8 *)puVar5);
    auVar1._8_8_ = uStack_48;
    auVar1._0_8_ = uStack_50;
    return auVar1;
  }
LAB_02bfb8c4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

