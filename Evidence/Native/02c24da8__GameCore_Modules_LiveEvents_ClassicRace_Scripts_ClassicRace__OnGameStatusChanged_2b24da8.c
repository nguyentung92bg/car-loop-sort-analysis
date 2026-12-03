/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$OnGameStatusChanged
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__OnGameStatusChanged (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, int32_t gameStatus, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$OnGameStatusChanged
   void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__OnGameStatusChanged
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, int32_t gameStatus,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__OnGameStatusChanged_2b24da8
               (long *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  int extraout_var;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  int *piVar10;
  undefined1 auVar11 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
                    /* try { // try from 02c24dbc to 02d24dbf has its CatchHandler @ 02c259a0 */
  if ((bRam000000000646ea9b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e3e8);
    FUN_028c25b8(PTR_DAT_0607b660);
                    /* try { // try from 02c24dd8 to 02d24ddf has its CatchHandler @ 02c25a14 */
                    /* try { // try from 02c24de0 to 02d24de7 has its CatchHandler @ 02c25a78 */
    FUN_028c25b8(PTR_DAT_0607d768);
                    /* try { // try from 02c24dec to 02d24df3 has its CatchHandler @ 02c25a10 */
    FUN_028c25b8(PTR_DAT_06072490);
                    /* try { // try from 02c24df8 to 02d24e03 has its CatchHandler @ 02c25a0c */
    FUN_028c25b8(PTR_DAT_0607e440);
    FUN_028c25b8(PTR_DAT_0607e3d8);
                    /* try { // try from 02c24e08 to 02d24e13 has its CatchHandler @ 02c25ab8 */
    FUN_028c25b8(PTR_DAT_0607e438);
                    /* try { // try from 02c24e14 to 02d24edf has its CatchHandler @ 02c24500 */
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ea9b = 1;
  }
  uVar4 = (**(code **)(*param_1 + 0x2b8))(param_1,*(undefined8 *)(*param_1 + 0x2c0));
  puVar1 = PTR_DAT_06070f10;
  if ((uVar4 & 1) == 0) {
    iVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
                    /* try { // try from 02c24ee0 to 02d24ee7 has its CatchHandler @ 02c259f0 */
    if (((iVar3 == 3) &&
        (lVar9 = _GameCore_Modules_LiveEvents_RaceEvent_RaceEvent_object__object__object___get_RaceData_38c533c
                           (param_1,*(undefined8 *)PTR_DAT_0607e3d8), lVar9 != 0)) &&
       (*(char *)(lVar9 + 0x20) != '\0')) {
                    /* try { // try from 02c24ef8 to 02d24f03 has its CatchHandler @ 02c259ec */
      lVar9 = *(long *)PTR_DAT_0607e440;
      uStack_40 = 0;
      plStack_58 = (long *)0x0;
      uStack_60 = 0;
      uStack_48 = 0;
      uStack_50 = 0;
      uStack_68 = 0;
      uStack_70 = 0;
      thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
      plStack_58 = param_1;
      thunk_FUN_028d9024(&plStack_58,param_1);
      uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
      lVar6 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x168);
      lVar9 = *(long *)(lVar6 + 0x38);
      if (lVar9 == 0) {
        FUN_028afdac(lVar6);
        lVar9 = *(long *)(lVar6 + 0x38);
      }
      _GameCore_Modules_LiveEvents_RaceEvent_RaceEvent__TryToClaimResult_d__62_object__object__object___MoveNext_367e524
                (&uStack_70,*(undefined8 *)(lVar9 + 0x10));
      FUN_029d9c44((ulong)&uStack_70 | 8,0);
      return;
    }
                    /* try { // try from 02c24fd4 to 02d24fdf has its CatchHandler @ 02c25a9c */
    return;
  }
  if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) {
    uVar4 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0x200,0);
    if ((uVar4 & 1) == 0) {
                    /* try { // try from 02c24f1c to 02d24f23 has its CatchHandler @ 02c259e8 */
      if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
        uVar4 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                          (**(long **)(*(long *)puVar1 + 0xb8),0x10,0);
        if ((uVar4 & 1) == 0) {
          return;
        }
                    /* try { // try from 02c24f34 to 02d24f3f has its CatchHandler @ 02c259e4 */
        lVar9 = *param_1;
        uVar4 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar4 != 0) {
          piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
                    /* try { // try from 02c24f58 to 02d24f5f has its CatchHandler @ 02c25a70 */
            if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607b660) {
              puVar5 = (undefined8 *)(lVar9 + (long)(*piVar10 + 1) * 0x10 + 0x138);
              goto LAB_02c24fec;
            }
            uVar4 = uVar4 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar4 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607b660,1);
LAB_02c24fec:
        uVar2 = (*(code *)*puVar5)(param_1,puVar5[1]);
        lVar9 = *param_1;
        uVar4 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar4 != 0) {
                    /* try { // try from 02c25014 to 02d25017 has its CatchHandler @ 02c25a94 */
          piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607d768) {
              puVar5 = (undefined8 *)(lVar9 + (long)(*piVar10 + 4) * 0x10 + 0x138);
              goto LAB_02c25054;
            }
            uVar4 = uVar4 - 1;
                    /* try { // try from 02c2502c to 02d25047 has its CatchHandler @ 02c25ab4 */
            piVar10 = piVar10 + 4;
          } while (uVar4 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607d768,4);
LAB_02c25054:
                    /* try { // try from 02c2505c to 02d25067 has its CatchHandler @ 02c25bc0 */
        iVar3 = (*(code *)*puVar5)(param_1,uVar2,puVar5[1]);
        lVar9 = **(long **)(*(long *)PTR_DAT_060710f8 + 0xb8);
        if (lVar9 != 0) {
                    /* try { // try from 02c25084 to 02d2508b has its CatchHandler @ 02c25ba4 */
          uVar2 = _GameCore_Scripts_Levels_LevelSystem__get_LevelRank_2914b60(lVar9,0);
          _GameCore_Scripts_Levels_LevelSystem__GetLevelRewards_2914134(lVar9,uVar2,0);
                    /* try { // try from 02c2509c to 02d250a7 has its CatchHandler @ 02c25bb0 */
          plVar7 = (long *)_GameCore_Modules_LiveEvents_RaceEvent_RaceEvent_object__object__object___get_TokenData_38c5314
                                     (param_1,*(undefined8 *)PTR_DAT_0607e438);
          if (plVar7 != (long *)0x0) {
                    /* try { // try from 02c250c8 to 02d250e3 has its CatchHandler @ 02c25bcc */
            auVar11 = (**(code **)(*plVar7 + 0x188))(plVar7,*(undefined8 *)(*plVar7 + 400));
            uVar8 = auVar11._8_8_;
            if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
              FUN_028c272c();
            }
            puVar1 = PTR_DAT_06072490;
                    /* try { // try from 02c250f8 to 02d250ff has its CatchHandler @ 02c25ba8 */
            if ((bRam000000000646ef40 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06072490,uVar8,0,iVar3 * extraout_var,0);
              bRam000000000646ef40 = 1;
            }
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                              (auVar11._0_8_,uVar8);
            if ((uVar4 & 1) != 0) {
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar9 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                                (auVar11._0_8_,uVar8);
              if (lVar9 != 0) {
                *(int *)(lVar9 + 0x28) = iVar3 * extraout_var;
              }
            }
            return;
          }
        }
      }
    }
    else {
      lVar9 = *param_1;
      uVar4 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar4 != 0) {
        piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607b660) {
            puVar5 = (undefined8 *)(lVar9 + (long)(*piVar10 + 10) * 0x10 + 0x138);
            goto LAB_02c24f88;
          }
          uVar4 = uVar4 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar4 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607b660,10);
LAB_02c24f88:
                    /* try { // try from 02c24f88 to 02d24f9f has its CatchHandler @ 02c25a64 */
      (*(code *)*puVar5)(param_1,puVar5[1]);
      lVar9 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_StreakData_2b24300
                        (param_1);
      lVar6 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_StreakData_2b24300
                        (param_1);
      if ((lVar6 != 0) && (lVar9 != 0)) {
        *(undefined4 *)(lVar9 + 0x14) = *(undefined4 *)(lVar6 + 0x10);
        lVar9 = param_1[4];
        if (lVar9 != 0) {
          *(undefined4 *)(lVar9 + 0x60) = 0;
          *(int *)(lVar9 + 0x6c) = *(int *)(lVar9 + 0x6c) + 1;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

