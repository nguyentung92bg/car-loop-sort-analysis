/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceEntrancePanel$$<Open>g__GetDescriptionText|9_0
System_String_o* _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel___Open_g__GetDescriptionText_9_0 (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceEntrancePanel$$<Open>g__GetDescriptionText|9_0
   System_String_o*
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel___Open_g__GetDescriptionText_9_0
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel_o* __this,
   const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel___Open_g__GetDescriptionText_9_0_2b2a5b0
               (long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  short sVar3;
  undefined *puVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  short *psVar14;
  int iVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined1 auStack_2a0 [512];
  long lStack_a0;
  long lStack_98;
  long lStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_68;
  
  if ((bRam000000000646eac7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739e8);
    FUN_028c25b8(PTR_DAT_0607e580);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607e488);
                    /* try { // try from 02c2a600 to 02d2a627 has its CatchHandler @ 02c2b0b4 */
    FUN_028c25b8(PTR_DAT_0607c298);
    FUN_028c25b8(PTR_DAT_0607e5b0);
    FUN_028c25b8(PTR_DAT_0607e5b8);
    FUN_028c25b8(PTR_DAT_0607e5c0);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646eac7 = 1;
  }
  plVar6 = (long *)_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__get_LiveEvent_2b29d48
                             (param_1);
  if (plVar6 != (long *)0x0) {
    iVar5 = (**(code **)(*plVar6 + 0x198))(plVar6,*(undefined8 *)(*plVar6 + 0x1a0));
    if (iVar5 != 2) {
                    /* try { // try from 02c2a664 to 02d2a68b has its CatchHandler @ 02c2b0b0 */
      plVar6 = (long *)_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__get_LiveEvent_2b29d48
                                 (param_1);
      if (plVar6 == (long *)0x0) goto LAB_02c2a838;
      iVar5 = (**(code **)(*plVar6 + 0x198))(plVar6,*(undefined8 *)(*plVar6 + 0x1a0));
      if (iVar5 != 1) {
                    /* try { // try from 02c2a7a4 to 02d2a7cf has its CatchHandler @ 02c2ac74 */
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar7 = *(long *)PTR_DAT_0607e5b8;
        if (*(long *)PTR_DAT_0607c298 != 0) {
          lVar7 = *(long *)PTR_DAT_0607c298;
        }
        return lVar7;
      }
    }
    lVar7 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__get_LiveEvent_2b29d48
                      (param_1);
    if (lVar7 != 0) {
                    /* try { // try from 02c2a690 to 02d2a697 has its CatchHandler @ 02c2b0a4 */
      if (*(char *)(lVar7 + 0x48) == '\0') {
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
                    /* try { // try from 02c2a748 to 02d2a76f has its CatchHandler @ 02c2ac78 */
        lVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                          (*(undefined8 *)PTR_DAT_0607e5b0,*(undefined8 *)PTR_DAT_0607e5c0,0);
        lVar9 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__get_LiveEvent_2b29d48
                          (param_1);
        if ((lVar9 != 0) &&
           (lStack_a0 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_LocalizedName_2b24654
                                  (), lVar7 != 0)) {
          lVar12 = *(long *)PTR_DAT_06072560;
          lVar9 = tpidr_el0;
          lStack_68 = *(long *)(lVar9 + 0x28);
          if ((bRam0000000006478325 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060a24d8,lVar12,lStack_a0,0);
            FUN_028c25b8(PTR_DAT_0606e348);
            FUN_028c25b8(PTR_DAT_060a24e0);
            FUN_028c25b8(PTR_DAT_060a24e8);
            FUN_028c25b8(PTR_DAT_060a24f0);
            FUN_028c25b8(PTR_DAT_060a24f8);
            FUN_028c25b8(PTR_DAT_060a2500);
            bRam0000000006478325 = 1;
          }
          puVar4 = PTR_DAT_060a24f8;
          uStack_88 = 0;
          lStack_90 = 0;
          uStack_78 = 0;
          uStack_80 = 0;
          if (lVar12 == 0) {
            thunk_FUN_0284d920(PTR_DAT_060852a8);
            uVar10 = thunk_FUN_0287a350();
            uVar8 = thunk_FUN_0284d920(PTR_DAT_060a2508);
            System_ArgumentNullException___ctor_4e2348c(uVar10,uVar8,0);
          }
          else {
            if (*(int *)(lVar12 + 0x10) != 0) {
              if (lStack_a0 == 0) {
                lStack_a0 = **(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
              }
              lStack_98 = lVar9;
              func_0x05c86c90(auStack_2a0,0,0x200);
              System_Collections_Generic_ValueListBuilder_int____ctor_3c6f320
                        (&lStack_90,auStack_2a0,0x80,*(undefined8 *)puVar4);
              puVar4 = PTR_DAT_060a24e0;
              uVar1 = *(uint *)(lVar12 + 0x10);
              iVar5 = *(int *)(lVar7 + 0x10) - uVar1;
              if (-1 < iVar5) {
                iVar15 = 0;
                do {
                  uVar13 = (ulong)uVar1;
                  if (0 < (int)uVar1) {
                    lVar9 = 0;
                    psVar14 = (short *)(lVar7 + 0x14 + (long)iVar15 * 2);
                    do {
                      sVar3 = *psVar14;
                      if ((int)uVar13 <= lVar9) {
                        System_ThrowHelper__ThrowIndexOutOfRangeException_4ed3574(0);
                      }
                      if (sVar3 != *(short *)(lVar12 + 0x14 + lVar9 * 2)) {
                        iVar15 = iVar15 + 1;
                        goto LAB_04e39c24;
                      }
                      uVar13 = (ulong)*(int *)(lVar12 + 0x10);
                      lVar9 = lVar9 + 1;
                      psVar14 = psVar14 + 1;
                    } while (lVar9 < (long)uVar13);
                  }
                  lVar9 = *(long *)puVar4;
                  uVar1 = (uint)uStack_78;
                  lVar16 = (long)(int)(uint)uStack_78;
                  if ((*(byte *)(*(long *)(lVar9 + 0x20) + 0x135) & 1) == 0) {
                    FUN_028afd50();
                  }
                  if ((int)(uint)uStack_88 <= (int)uVar1) {
                    lVar9 = *(long *)(lVar9 + 0x20);
                    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
                      lVar9 = FUN_028afd50();
                    }
                    System_Collections_Generic_ValueListBuilder_int___Grow_3c6f530
                              (&lStack_90,*(undefined8 *)(*(long *)(lVar9 + 0xc0) + 0x28));
                  }
                  if ((uint)uStack_88 <= uVar1) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c2854();
                  }
                  *(int *)(lStack_90 + lVar16 * 4) = iVar15;
                  uStack_78 = CONCAT44(uStack_78._4_4_,uVar1 + 1);
                  iVar15 = *(int *)(lVar12 + 0x10) + iVar15;
LAB_04e39c24:
                  if (iVar5 < iVar15) break;
                  uVar1 = *(uint *)(lVar12 + 0x10);
                } while( true );
              }
              puVar4 = PTR_DAT_060a24f0;
              if ((uint)uStack_78 != 0) {
                uVar2 = *(undefined4 *)(lVar12 + 0x10);
                auVar17 = System_Collections_Generic_ValueListBuilder_int___AsSpan_3c6f3c0
                                    (&lStack_90,*(undefined8 *)PTR_DAT_060a24e8);
                lVar7 = System_String__ReplaceHelper_4d39d54
                                  (lVar7,uVar2,lStack_a0,auVar17._0_8_,auVar17._8_8_);
                FUN_04e3f128(&lStack_90,*(undefined8 *)puVar4);
              }
              if (*(long *)(lStack_98 + 0x28) == lStack_68) {
                return lVar7;
              }
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            thunk_FUN_0284d920(PTR_DAT_060737f0);
            uVar10 = thunk_FUN_0287a350();
            uVar8 = thunk_FUN_0284d920(PTR_DAT_060a2510);
            uVar11 = thunk_FUN_0284d920(PTR_DAT_060a2508);
            System_ArgumentException___ctor_4e23504(uVar10,uVar8,uVar11,0);
          }
          uVar8 = thunk_FUN_0284d920(PTR_DAT_060a2518);
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar10,uVar8);
        }
      }
      else {
        lVar7 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__get_LiveEvent_2b29d48
                          (param_1);
        puVar4 = PTR_DAT_060739e8;
        if (lVar7 != 0) {
                    /* try { // try from 02c2a6a0 to 02d2a6af has its CatchHandler @ 02c2b00c */
          plVar6 = (long *)(lVar7 + 0x10);
          lVar7 = *plVar6;
          uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060739e8);
          System_Action_float____ctor_368a270(uVar8,param_1,*(undefined8 *)PTR_DAT_0607e580,0);
          lVar7 = System_Delegate__Combine_4ef94a4(lVar7,uVar8,0);
          if (lVar7 == 0) {
            lVar9 = 0;
            *plVar6 = 0;
          }
          else {
                    /* try { // try from 02c2a6e8 to 02d2a70f has its CatchHandler @ 02c2b044 */
            uVar8 = *(undefined8 *)puVar4;
            lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
            if (lVar9 == 0) {
LAB_02c2a718:
                    /* WARNING: Subroutine does not return */
              FUN_028c2bcc(lVar7,uVar8);
            }
            *plVar6 = lVar9;
            uVar8 = *(undefined8 *)puVar4;
            lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
            if (lVar9 == 0) goto LAB_02c2a718;
          }
          thunk_FUN_028d9024(plVar6,lVar9);
          plVar6 = (long *)_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__get_LiveEvent_2b29d48
                                     (param_1);
          if (plVar6 != (long *)0x0) {
                    /* try { // try from 02c2a800 to 02d2a807 has its CatchHandler @ 02c2ac64 */
            (**(code **)(*plVar6 + 0x2c8))(plVar6,*(undefined8 *)(*plVar6 + 0x2d0));
            _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__SetWaitingForNextPeriodDescription_2b2a1c0
                      (param_1);
            plVar6 = *(long **)(param_1 + 0x48);
            if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02c2a834. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              lVar7 = (**(code **)(*plVar6 + 0x548))(plVar6,*(undefined8 *)(*plVar6 + 0x550));
              return lVar7;
            }
          }
        }
      }
    }
  }
LAB_02c2a838:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

