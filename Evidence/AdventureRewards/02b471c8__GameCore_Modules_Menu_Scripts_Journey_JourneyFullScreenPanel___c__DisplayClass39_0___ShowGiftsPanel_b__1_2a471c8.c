/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel.<>c__DisplayClass39_0$$<ShowGiftsPanel>b__1
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___c__DisplayClass39_0___ShowGiftsPanel_b__1 (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___c__DisplayClass39_0_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel.<>c__DisplayClass39_0$$<ShowGiftsPanel>b__1
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___c__DisplayClass39_0___ShowGiftsPanel_b__1
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___c__DisplayClass39_0_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___c__DisplayClass39_0___ShowGiftsPanel_b__1_2a471c8
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long *plStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  puVar2 = PTR_DAT_06072a18;
  if ((bRam000000000646e355 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a08);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072a18);
    FUN_028c25b8(PTR_DAT_0607ab50 /* "Adventure Rewards" */);
    bRam000000000646e355 = 1;
  }
  puVar3 = PTR_DAT_0607ab50 /* "Adventure Rewards" */;
  puVar1 = PTR_DAT_06072a08;
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    lVar7 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x30);
    lVar8 = *(long *)(param_1 + 0x10);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)puVar3,0,0);
    plVar5 = (long *)FUN_028c269c(*(undefined8 *)puVar1,1);
    if (plVar5 != (long *)0x0) {
      if ((lVar8 != 0) &&
         (lVar6 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0)) {
        uVar4 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar4,0);
      }
      if ((int)plVar5[3] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      plVar5[4] = lVar8;
      thunk_FUN_028d9024(plVar5 + 4,lVar8);
      if (lVar7 != 0) {
        if ((bRam000000000646f096 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06081fc0);
          bRam000000000646f096 = 1;
        }
        uStack_70 = 0;
        uStack_88 = 0;
        uStack_90 = 0;
        uStack_78 = 0;
        plStack_80 = (long *)0x0;
        lStack_a8 = 0;
        uStack_b0 = 0;
        uStack_98 = 0;
        uStack_a0 = 0;
        uStack_b8 = 0;
        uStack_c0 = 0;
        thunk_FUN_028d9024((ulong)&uStack_c0 | 8,0);
        lStack_a8 = lVar7;
        thunk_FUN_028d9024(&lStack_a8,lVar7);
        uStack_a0 = uVar4;
        thunk_FUN_028d9024(&uStack_a0,uVar4);
        uStack_98 = 0;
        thunk_FUN_028d9024(&uStack_98,0);
        uStack_90 = 0;
        thunk_FUN_028d9024(&uStack_90,0);
        uStack_88 = CONCAT71(uStack_88._1_7_,1);
        plStack_80 = plVar5;
        thunk_FUN_028d9024(&plStack_80,plVar5);
        uStack_c0 = CONCAT44(uStack_c0._4_4_,0xffffffff);
        if (*(long *)(*(long *)PTR_DAT_06081fc0 + 0x38) == 0) {
          FUN_028afdac();
        }
        _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__CollectGifts_d__70__MoveNext_2bd59f4
                  (&uStack_c0);
        FUN_029d9c44((ulong)&uStack_c0 | 8,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

