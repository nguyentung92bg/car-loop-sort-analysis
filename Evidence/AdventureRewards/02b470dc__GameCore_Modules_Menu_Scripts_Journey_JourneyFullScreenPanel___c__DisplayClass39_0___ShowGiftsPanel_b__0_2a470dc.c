/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel.<>c__DisplayClass39_0$$<ShowGiftsPanel>b__0
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___c__DisplayClass39_0___ShowGiftsPanel_b__0 (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___c__DisplayClass39_0_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel.<>c__DisplayClass39_0$$<ShowGiftsPanel>b__0
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___c__DisplayClass39_0___ShowGiftsPanel_b__0
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___c__DisplayClass39_0_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___c__DisplayClass39_0___ShowGiftsPanel_b__0_2a470dc
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_06072a18;
  if ((bRam000000000646e354 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072a18);
    FUN_028c25b8(PTR_DAT_0607ab50 /* "Adventure Rewards" */);
    bRam000000000646e354 = 1;
  }
  puVar2 = PTR_DAT_0607ab50 /* "Adventure Rewards" */;
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    lVar4 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x28);
    uVar5 = *(undefined8 *)(param_1 + 0x10);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)puVar2,0,0);
    if (lVar4 != 0) {
      _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__CollectGiftBundle_2bcb03c
                (lVar4,uVar5,0,1,1,uVar3,0,0,1,1,1,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

