/* IL2CPP: _GameCore.Modules.FakeRace.RacerGroups.RacerGroupCollection$$GetRandomGroup
_GameCore_Modules_FakeRace_RacerGroups_RacerGroup_o* _GameCore_Modules_FakeRace_RacerGroups_RacerGroupCollection__GetRandomGroup (_GameCore_Modules_FakeRace_RacerGroups_RacerGroupCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.RacerGroups.RacerGroupCollection$$GetRandomGroup
   _GameCore_Modules_FakeRace_RacerGroups_RacerGroup_o*
   _GameCore_Modules_FakeRace_RacerGroups_RacerGroupCollection__GetRandomGroup
   (_GameCore_Modules_FakeRace_RacerGroups_RacerGroupCollection_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_FakeRace_RacerGroups_RacerGroupCollection__GetRandomGroup_2b8d7ac
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long *plVar10;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646ee3c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080778);
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646ee3c = 1;
  }
  puVar2 = PTR_DAT_06080778;
  plVar10 = *(long **)(param_1 + 0x18);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = *(long *)puVar2;
  if (*(long *)(lVar5 + 0x38) == 0) {
    FUN_028afdac(lVar5);
  }
  if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = *(long *)(*(long *)(lVar5 + 0x38) + 8);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_028afd50(lVar6);
  }
  lVar7 = *plVar10;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == lVar6) {
        puVar4 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
        goto LAB_0324d8ec;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(plVar10,lVar6,0);
LAB_0324d8ec:
  uVar3 = (*(code *)*puVar4)(plVar10,puVar4[1]);
  uVar3 = UnityEngine_Random__Range_58631a8(0,uVar3,0);
  lVar5 = **(long **)(lVar5 + 0x38);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_028afd50(lVar5);
  }
  lVar6 = *plVar10;
  uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == lVar5) {
        puVar4 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
        goto LAB_0324d970;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(plVar10,lVar5,0);
LAB_0324d970:
                    /* WARNING: Could not recover jumptable at 0x0324d984. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(plVar10,uVar3,puVar4[1]);
  return;
}

