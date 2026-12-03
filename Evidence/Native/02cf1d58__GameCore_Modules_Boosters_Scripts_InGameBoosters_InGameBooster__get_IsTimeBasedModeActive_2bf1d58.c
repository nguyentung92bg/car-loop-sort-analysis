/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_IsTimeBasedModeActive
bool _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsTimeBasedModeActive (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_IsTimeBasedModeActive
   bool _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsTimeBasedModeActive
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo*
   method); */

byte _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsTimeBasedModeActive_2bf1d58
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  ulong uVar8;
  bool bVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
  undefined8 uVar13;
  float fVar14;
  undefined1 auVar15 [16];
  
                    /* try { // try from 02cf1d68 to 02df1d6f has its CatchHandler @ 02cf2068 */
  if ((bRam000000000646f153 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
                    /* try { // try from 02cf1d7c to 02df1d9b has its CatchHandler @ 02cf2064 */
    bRam000000000646f153 = 1;
  }
  uVar8 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsUnlocked_2bf1ac4
                    (param_1);
  puVar1 = PTR_DAT_06072490;
  if ((uVar8 & 1) == 0) {
                    /* try { // try from 02cf1dd4 to 02df1ddf has its CatchHandler @ 02cf2050 */
    return 0;
  }
  auVar15 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_ItemID_2bf1814
                      (param_1);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02cf1db4 to 02df1db7 has its CatchHandler @ 02cf204c */
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646ef2d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080e40,auVar15._8_8_,0,0);
    FUN_028c25b8(PTR_DAT_060811d8);
    FUN_028c25b8(PTR_DAT_06080dd0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06080e48);
    bRam000000000646ef2d = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  plVar5 = (long *)_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                             (auVar15._0_8_,auVar15._8_8_);
  puVar2 = PTR_DAT_060811d8;
  puVar1 = PTR_DAT_06080dd0;
  if (plVar5 == (long *)0x0) {
    bVar4 = 0;
  }
  else {
    plVar6 = (long *)thunk_FUN_0287a254(plVar5,*(undefined8 *)PTR_DAT_06080dd0);
    if ((plVar6 == (long *)0x0) || (*(int *)((long)plVar5 + 0x14) != 1)) {
      bVar9 = false;
    }
    else {
      lVar10 = *plVar6;
      uVar8 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar8 != 0) {
        piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
            puVar7 = (undefined8 *)(lVar10 + (long)(*piVar11 + 2) * 0x10 + 0x138);
            goto LAB_02ca88b0;
          }
          uVar8 = uVar8 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar8 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,2);
LAB_02ca88b0:
      fVar14 = (float)(*(code *)*puVar7)(plVar6,puVar7[1]);
      bVar9 = 0.0 < fVar14;
    }
    lVar10 = *plVar5;
    lVar12 = *(long *)puVar2;
    bVar4 = bVar9;
    if (((*(byte *)(lVar12 + 0x130) <= *(byte *)(lVar10 + 0x130)) &&
        (bVar3 = *(long *)(*(long *)(lVar10 + 200) + (ulong)*(byte *)(lVar12 + 0x130) * 8 + -8) !=
                 lVar12, bVar4 = bVar3 & bVar9, !bVar3)) && (bVar9 == true)) {
      auVar15 = (**(code **)(lVar10 + 0x188))(plVar5,*(undefined8 *)(lVar10 + 400));
      lVar12 = *(long *)PTR_DAT_06080e40;
      lVar10 = *(long *)(lVar12 + 0x38);
      if (lVar10 == 0) {
        FUN_028afdac(lVar12);
        lVar10 = *(long *)(lVar12 + 0x38);
      }
      lVar10 = *(long *)(lVar10 + 0x10);
      if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = FUN_028afd50();
      }
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar10 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
      if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = FUN_028afd50();
      }
      uVar13 = **(undefined8 **)(lVar10 + 0xb8);
      if (*(int *)(*(long *)PTR_DAT_06080e48 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06080e48);
      }
      bVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Tracking_InventoryTracking__IsUsed_2ba66e8
                        (auVar15._0_8_,auVar15._8_8_,uVar13);
      bVar4 = bVar4 ^ 1;
    }
  }
  return bVar4 & 1;
}

