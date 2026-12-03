/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceEntrancePanel$$SetWaitingForNextPeriodDescription
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__SetWaitingForNextPeriodDescription (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel_o* __this, float seconds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceEntrancePanel$$SetWaitingForNextPeriodDescription
   void 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__SetWaitingForNextPeriodDescription
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel_o* __this,
   float seconds, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__SetWaitingForNextPeriodDescription_2b2a1c0
          (float param_1,long param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  undefined1 auVar12 [16];
  
  puVar4 = PTR_DAT_060711c8;
                    /* try { // try from 02c2a1dc to 02d2a1e7 has its CatchHandler @ 02c2a29c */
                    /* try { // try from 02c2a1e8 to 02d2a27f has its CatchHandler @ 02c29f70 */
  if ((bRam000000000646eac5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739e8);
    FUN_028c25b8(PTR_DAT_0606d9e0);
    FUN_028c25b8(PTR_DAT_0607e580);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607e588);
    FUN_028c25b8(PTR_DAT_0607e590);
    FUN_028c25b8(PTR_DAT_0607e598);
    FUN_028c25b8(PTR_DAT_06072560);
    FUN_028c25b8(PTR_DAT_0607e5a0);
    FUN_028c25b8(PTR_DAT_0607e5a8);
    bRam000000000646eac5 = 1;
  }
  plVar10 = *(long **)(param_2 + 0x48);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02c2a280 to 02d2a283 has its CatchHandler @ 02c2a2a0 */
                    /* try { // try from 02c2a284 to 02d2a287 has its CatchHandler @ 02c29f70 */
                    /* try { // try from 02c2a288 to 02d2a28b has its CatchHandler @ 02c2a294 */
  if (0.5 <= param_1) {
    lVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)PTR_DAT_0607e590,*(undefined8 *)PTR_DAT_0607e588,0);
    lVar6 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__get_LiveEvent_2b29d48
                      (param_2);
    if ((lVar6 != 0) &&
       (uVar7 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_LocalizedName_2b24654
                          (), lVar5 != 0)) {
      lVar5 = System_String__Replace_4d39a40(lVar5,*(undefined8 *)PTR_DAT_06072560,uVar7,0);
      plVar8 = (long *)_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__get_LiveEvent_2b29d48
                                 (param_2);
      lVar11 = *(long *)PTR_DAT_0606d9e0;
      lVar6 = *(long *)(lVar11 + 0x38);
      if (lVar6 == 0) {
        FUN_028afdac(lVar11);
        lVar6 = *(long *)(lVar11 + 0x38);
      }
                    /* try { // try from 02c2a408 to 02d2a5ff has its CatchHandler @ 02c2a408
                       catch() { ... } // from try @ 02c2a408 with catch @ 02c2a408
                       catch() { ... } // from try @ 02c2ac50 with catch @ 02c2a408
                       catch() { ... } // from try @ 02c2ac90 with catch @ 02c2a408
                       catch() { ... } // from try @ 02c2acbc with catch @ 02c2a408
                       catch() { ... } // from try @ 02c2acd8 with catch @ 02c2a408
                       catch() { ... } // from try @ 02c2adf4 with catch @ 02c2a408
                       catch() { ... } // from try @ 02c2afbc with catch @ 02c2a408
                       catch() { ... } // from try @ 02c2afc4 with catch @ 02c2a408
                       catch() { ... } // from try @ 02c2b068 with catch @ 02c2a408
                       catch() { ... } // from try @ 02c2b0a4 with catch @ 02c2a408
                       catch() { ... } // from try @ 02c2b150 with catch @ 02c2a408 */
      lVar6 = *(long *)(lVar6 + 0x10);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_028afd50();
      }
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar6 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_028afd50();
      }
      if ((plVar8 != (long *)0x0) &&
         (uVar7 = (**(code **)(*plVar8 + 0x568))
                            (plVar8,1,**(undefined8 **)(lVar6 + 0xb8),
                             *(undefined8 *)(*plVar8 + 0x570)), lVar5 != 0)) {
        uVar7 = System_String__Replace_4d39a40(lVar5,*(undefined8 *)PTR_DAT_0607e5a0,uVar7,0);
        if ((bRam000000000646fb4f & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060711c8,uVar7,0,0);
          bRam000000000646fb4f = 1;
        }
        if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar9 = (**(code **)(*plVar10 + 0x548))(plVar10,*(undefined8 *)(*plVar10 + 0x550));
        auVar12 = System_String__op_Inequality_4d37bc4(uVar9,uVar7,0);
        if ((auVar12._0_8_ & 1) != 0) {
          auVar12 = (**(code **)(*plVar10 + 0x558))(plVar10,uVar7,*(undefined8 *)(*plVar10 + 0x560))
          ;
        }
        return auVar12;
      }
    }
  }
  else {
                    /* try { // try from 02c2a28c to 02d2a2c7 has its CatchHandler @ 02c29f70 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2a288 with catch @ 02c2a294
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2a194 with catch @ 02c2a298
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2a1dc with catch @ 02c2a29c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2a280 with catch @ 02c2a2a0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2a1bc with catch @ 02c2a2a4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2a198 with catch @ 02c2a2a8
                        */
    lVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)PTR_DAT_0607e5a8,*(undefined8 *)PTR_DAT_0607e598,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2a15c with catch @ 02c2a2ac
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2a0fc with catch @ 02c2a2b0
                        */
    lVar6 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__get_LiveEvent_2b29d48
                      (param_2);
    if ((lVar6 != 0) &&
       (uVar7 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_LocalizedName_2b24654
                          (), lVar5 != 0)) {
                    /* try { // try from 02c2a2c8 to 02d2a2cb has its CatchHandler @ 02c2a2d8 */
                    /* catch() { ... } // from try @ 02c2a2c8 with catch @ 02c2a2d8 */
      uVar7 = System_String__Replace_4d39a40(lVar5,*(undefined8 *)PTR_DAT_06072560,uVar7,0);
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(plVar10,uVar7,0,0);
      lVar5 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__get_LiveEvent_2b29d48
                        (param_2);
      puVar4 = PTR_DAT_060739e8;
      if (lVar5 != 0) {
        plVar10 = (long *)(lVar5 + 0x10);
        lVar5 = *plVar10;
                    /* try { // try from 02c2a310 to 02d2a337 has its CatchHandler @ 02c2a34c */
        uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060739e8);
        System_Action_float____ctor_368a270(uVar7,param_2,*(undefined8 *)PTR_DAT_0607e580,0);
                    /* try { // try from 02c2a338 to 02d2a343 has its CatchHandler @ 02c29f70 */
        lVar5 = System_Delegate__Remove_4ef969c(lVar5,uVar7,0);
                    /* try { // try from 02c2a344 to 02d2a34b has its CatchHandler @ 02c2a34c */
        if (lVar5 == 0) {
          lVar6 = 0;
          *plVar10 = 0;
code_r0x028c2564:
          if (iRam0000000006698fc8 != 0) {
            puVar1 = (ulong *)(((ulong)plVar10 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar3) {
                *puVar1 = *puVar1 | 1L << ((ulong)plVar10 >> 0xc & 0x3f);
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
          }
          auVar12._8_8_ = lVar6;
          auVar12._0_8_ = plVar10;
          return auVar12;
        }
        uVar7 = *(undefined8 *)puVar4;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c2a310 with catch @ 02c2a34c
                       catch(type#2 @ 00000000) { ... } // from try @ 02c2a344 with catch @ 02c2a34c
                        */
        lVar6 = thunk_FUN_0287a254(lVar5,uVar7);
        if (lVar6 != 0) {
          *plVar10 = lVar6;
          uVar7 = *(undefined8 *)puVar4;
          lVar6 = thunk_FUN_0287a254(lVar5,uVar7);
          if (lVar6 != 0) goto code_r0x028c2564;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar5,uVar7);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

