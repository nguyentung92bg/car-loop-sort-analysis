/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.TokenMultiplierIndicator$$OnEnable
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_TokenMultiplierIndicator__OnEnable (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_TokenMultiplierIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.TokenMultiplierIndicator$$OnEnable
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_TokenMultiplierIndicator__OnEnable
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_TokenMultiplierIndicator_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_TokenMultiplierIndicator__OnEnable_2ac15b0
               (long param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_0606da70;
  if (*(char *)(param_1 + 0x28) != '\0') {
    return;
  }
  if ((bRam000000000646e74f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_0607cb28);
    bRam000000000646e74f = 1;
  }
  uVar6 = *(undefined8 *)(param_1 + 0x20);
  plVar2 = (long *)FUN_028c269c(*(undefined8 *)puVar1,2);
  puVar1 = PTR_DAT_0607cb28;
  if (plVar2 != (long *)0x0) {
    if (*(long *)PTR_DAT_0607cb28 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = thunk_FUN_0287a254(*(long *)PTR_DAT_0607cb28,*(undefined8 *)(*plVar2 + 0x40));
      if (lVar3 == 0) goto LAB_02bc1760;
      lVar3 = *(long *)puVar1;
    }
    puVar1 = PTR_DAT_06072460;
    if ((int)plVar2[3] != 0) {
      plVar2[4] = lVar3;
      thunk_FUN_028d9024();
      if ((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
         (lVar3 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                            (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06074708),
         puVar1 = PTR_DAT_0606e950, lVar3 == 0)) goto LAB_02bc1758;
      uStack_24 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_SuperPassTokenMultiplier_2ab7438
                            ();
      lVar3 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_24);
      if ((lVar3 != 0) &&
         (lVar4 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
LAB_02bc1760:
        uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar6,0);
      }
      puVar1 = PTR_DAT_060711c8;
      if (1 < *(uint *)(plVar2 + 3)) {
        plVar2[5] = lVar3;
        thunk_FUN_028d9024(plVar2 + 5,lVar3);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                          (plVar2,0);
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar6,uVar5,0,0);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
LAB_02bc1758:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

