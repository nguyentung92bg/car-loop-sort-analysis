/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.StreakMultiplier.GrandLeagueStreakMultiplierViewObject$$Initialize
void _GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_GrandLeagueStreakMultiplierViewObject__Initialize (_GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_GrandLeagueStreakMultiplierViewObject_o* __this, int32_t streakIndex, System_Nullable_Vector2__o rectSize, bool isIndicator, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.StreakMultiplier.GrandLeagueStreakMultiplierViewObject$$Initialize
   void 
   _GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_GrandLeagueStreakMultiplierViewObject__Initialize
   (_GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_GrandLeagueStreakMultiplierViewObject_o*
   __this, int32_t streakIndex, System_Nullable_Vector2__o rectSize, bool isIndicator, const
   MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_GrandLeagueStreakMultiplierViewObject__Initialize_2b7c178
               (long param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,uint param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 uStack_48;
  undefined4 uStack_34;
  
  if ((bRam000000000646ed94 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060724a0);
    FUN_028c25b8(PTR_DAT_060776a0);
    bRam000000000646ed94 = 1;
  }
  uStack_34 = 0;
  if (*(long *)(param_1 + 0x20) != 0) {
    lVar7 = *(long *)(param_1 + 0x30);
    if ((param_5 & 1) == 0) {
      uVar3 = _GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_GrandLeagueStreakMultiplierViewInfoCatalog__GetButtonBadge_2b7c0d8
                        (*(long *)(param_1 + 0x20),param_2);
    }
    else {
      uVar3 = _GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_GrandLeagueStreakMultiplierViewInfoCatalog__GetStreakIndicatorBadge_2b7c064
                        ();
    }
    puVar1 = PTR_DAT_0606da70;
    if (lVar7 == 0) goto LAB_02c7c378;
    UnityEngine_UI_Image__set_sprite_5953204(lVar7,uVar3,0);
    _GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_GrandLeagueStreakMultiplierViewObject__SetIconSize_2b7c38c
              (param_1,param_3,param_4);
    plVar6 = *(long **)(param_1 + 0x28);
    plVar4 = (long *)FUN_028c269c(*(undefined8 *)puVar1,2);
    puVar1 = PTR_DAT_060776a0;
    if (plVar4 == (long *)0x0) goto LAB_02c7c378;
    if (*(long *)PTR_DAT_060776a0 == 0) {
      lVar7 = 0;
    }
    else {
      lVar7 = thunk_FUN_0287a254(*(long *)PTR_DAT_060776a0,*(undefined8 *)(*plVar4 + 0x40));
      if (lVar7 == 0) goto LAB_02c7c380;
      lVar7 = *(long *)puVar1;
    }
    puVar2 = PTR_DAT_060724a0;
    puVar1 = PTR_DAT_0606d978;
    if ((int)plVar4[3] == 0) {
LAB_02c7c37c:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    plVar4[4] = lVar7;
    thunk_FUN_028d9024();
    lVar7 = **(long **)(*(long *)puVar2 + 0xb8);
    uStack_48 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_48,param_2,*(undefined8 *)puVar1);
    if (lVar7 != 0) {
      uStack_34 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetStreakMultiplier_2b7c444
                            (lVar7,uStack_48);
      lVar7 = System_Int32__ToString_4eb01e8(&uStack_34,0);
      if ((lVar7 != 0) &&
         (lVar5 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar5 == 0)) {
LAB_02c7c380:
        uVar3 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar3,0);
      }
      puVar1 = PTR_DAT_060711c8;
      if (*(uint *)(plVar4 + 3) < 2) goto LAB_02c7c37c;
      plVar4[5] = lVar7;
      thunk_FUN_028d9024(plVar4 + 5,lVar7);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar4,0)
      ;
      if (plVar6 != (long *)0x0) {
        (**(code **)(*plVar6 + 0x558))(plVar6,uVar3,*(undefined8 *)(*plVar6 + 0x560));
        return;
      }
    }
  }
LAB_02c7c378:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

