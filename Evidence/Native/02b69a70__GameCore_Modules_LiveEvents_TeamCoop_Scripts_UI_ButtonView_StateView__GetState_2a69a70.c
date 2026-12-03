/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.StateView$$GetState
int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_StateView__GetState (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_StateView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.StateView$$GetState
   int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_StateView__GetState
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_StateView_o* __this, const
   MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_StateView__GetState_2a69a70
          (undefined8 param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  int *piVar11;
  undefined8 uStack_28;
  
  if ((bRam000000000646e484 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607aed0);
    FUN_028c25b8(PTR_DAT_0607b598);
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646e484 = 1;
  }
  plVar4 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                             (param_1,0);
  if (plVar4 != (long *)0x0) {
    iVar2 = (**(code **)(*plVar4 + 0x198))(plVar4,*(undefined8 *)(*plVar4 + 0x1a0));
    if (iVar2 == 1) {
      lVar5 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_StateView__get_TeamCoop_2a69950
                        (param_1);
      if ((lVar5 == 0) ||
         (lVar5 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                            (lVar5,*(undefined8 *)PTR_DAT_0607aed0), lVar5 == 0)) goto LAB_02b69c58;
      uVar6 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68
                        (*(undefined4 *)(lVar5 + 0x3c),0);
      if ((uVar6 & 1) == 0) {
        return 0;
      }
    }
    puVar1 = PTR_DAT_0607b598;
    uVar7 = _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54(param_1,0);
    plVar4 = (long *)thunk_FUN_0287a254(uVar7,*(undefined8 *)puVar1);
    if (plVar4 == (long *)0x0) {
      uVar3 = 1;
    }
    else {
      plVar8 = (long *)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_StateView__get_TeamCoop_2a69950
                                 (param_1);
      if (plVar8 == (long *)0x0) goto LAB_02b69c58;
      lVar5 = *plVar8;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06072988) {
            puVar9 = (undefined8 *)(lVar5 + (long)(*piVar11 + 2) * 0x10 + 0x138);
            goto LAB_02b69bb4;
          }
          uVar6 = uVar6 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar6 != 0);
      }
      puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06072988,2);
LAB_02b69bb4:
      uVar3 = (*(code *)*puVar9)(plVar8,puVar9[1]);
      uStack_28 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_28,uVar3,*(undefined8 *)PTR_DAT_0606d978);
      uVar7 = uStack_28;
      lVar10 = *plVar4;
      lVar5 = *(long *)puVar1;
      uVar6 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar6 != 0) {
        piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == lVar5) {
            puVar9 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
            goto LAB_02b69c2c;
          }
          uVar6 = uVar6 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar6 != 0);
      }
      puVar9 = (undefined8 *)FUN_028afe54(plVar4,lVar5,0);
LAB_02b69c2c:
      iVar2 = (*(code *)*puVar9)(plVar4,uVar7,puVar9[1]);
      uVar3 = 1;
      if (0 < iVar2) {
        uVar3 = 2;
      }
    }
    return uVar3;
  }
LAB_02b69c58:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

