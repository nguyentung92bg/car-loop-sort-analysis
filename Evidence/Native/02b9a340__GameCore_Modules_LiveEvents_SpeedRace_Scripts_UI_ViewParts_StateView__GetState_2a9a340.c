/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.ViewParts.StateView$$GetState
int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StateView__GetState (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StateView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.ViewParts.StateView$$GetState
   int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StateView__GetState
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StateView_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StateView__GetState_2a9a340
          (undefined8 param_1)

{
  undefined *puVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  int *piVar9;
  
  if ((bRam000000000646e616 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b598);
    bRam000000000646e616 = 1;
  }
  plVar3 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                             (param_1,0);
  if (plVar3 != (long *)0x0) {
    iVar2 = (**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0));
    if (iVar2 == 1) {
      plVar3 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                                 (param_1,0);
      if ((plVar3 == (long *)0x0) ||
         (lVar4 = (**(code **)(*plVar3 + 0x388))(plVar3,*(undefined8 *)(*plVar3 + 0x390)),
         lVar4 == 0)) goto LAB_02b9a46c;
      uVar5 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68
                        (*(undefined4 *)(lVar4 + 0x3c),0);
      if ((uVar5 & 1) == 0) {
        return 0;
      }
    }
    puVar1 = PTR_DAT_0607b598;
    uVar6 = _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54(param_1,0);
    plVar3 = (long *)thunk_FUN_0287a254(uVar6,*(undefined8 *)puVar1);
    if (plVar3 != (long *)0x0) {
      lVar8 = *plVar3;
      lVar4 = *(long *)puVar1;
      uVar5 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar5 != 0) {
        piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == lVar4) {
            puVar7 = (undefined8 *)(lVar8 + (long)*piVar9 * 0x10 + 0x138);
            goto LAB_02b9a43c;
          }
          uVar5 = uVar5 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar5 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar3,lVar4,0);
LAB_02b9a43c:
      iVar2 = (*(code *)*puVar7)(plVar3,0,puVar7[1]);
      if (0 < iVar2) {
        return 2;
      }
    }
    return 1;
  }
LAB_02b9a46c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

