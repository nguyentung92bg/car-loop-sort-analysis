/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Panels.CustomContents.EndGamePanelArea$$Initialize
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_CustomContents_EndGamePanelArea__Initialize (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_CustomContents_EndGamePanelArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Panels.CustomContents.EndGamePanelArea$$Initialize
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_CustomContents_EndGamePanelArea__Initialize
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_CustomContents_EndGamePanelArea_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_CustomContents_EndGamePanelArea__Initialize_2a76074
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  int iStack_38;
  int iStack_34;
  
  if ((bRam000000000646e4dc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060727b8);
    bRam000000000646e4dc = 1;
  }
  plVar6 = (long *)_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_CustomContents_EndGamePanelArea__get_StreakPower_2a75fe4
                             (param_1);
  if (plVar6 != (long *)0x0) {
    iVar4 = (**(code **)(*plVar6 + 0x278))(plVar6,*(undefined8 *)(*plVar6 + 0x280));
    iVar5 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                      (plVar6);
    if (iVar4 <= iVar5) {
      iVar5 = iVar4;
    }
    iVar1 = 0;
    if (-1 < iVar4) {
      iVar1 = iVar5;
    }
    lVar7 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_CustomContents_EndGamePanelArea__get_StreakPower_2a75fe4
                      (param_1);
    if (lVar7 != 0) {
      iVar5 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                        ();
      puVar3 = PTR_DAT_0606e950;
      puVar2 = PTR_DAT_0606da70;
      plVar6 = *(long **)(param_1 + 0x40);
      if (iVar5 < 1) {
        fVar11 = 0.0;
      }
      else {
        fVar11 = (float)iVar1 / (float)iVar5;
      }
      if (plVar6 != (long *)0x0) {
        (**(code **)(*plVar6 + 0x428))(fVar11,plVar6,*(undefined8 *)(*plVar6 + 0x430));
        uVar10 = *(undefined8 *)(param_1 + 0x48);
        plVar6 = (long *)FUN_028c269c(*(undefined8 *)puVar2,3);
        iStack_34 = iVar1;
        lVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&iStack_34);
        if (plVar6 != (long *)0x0) {
          if ((lVar7 != 0) &&
             (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0)) {
LAB_02b762a4:
            uVar10 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
            FUN_028c271c(uVar10,0);
          }
          puVar2 = PTR_DAT_060727b8;
          if ((int)plVar6[3] != 0) {
            plVar6[4] = lVar7;
            thunk_FUN_028d9024(plVar6 + 4,lVar7);
            lVar7 = *(long *)puVar2;
            if (lVar7 == 0) {
              lVar7 = 0;
            }
            else {
              lVar7 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40));
              if (lVar7 == 0) goto LAB_02b762a4;
              lVar7 = *(long *)puVar2;
            }
            if (1 < *(uint *)(plVar6 + 3)) {
              plVar6[5] = lVar7;
              thunk_FUN_028d9024();
              iStack_38 = iVar5;
              lVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&iStack_38);
              if ((lVar7 != 0) &&
                 (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
              goto LAB_02b762a4;
              puVar2 = PTR_DAT_060711c8;
              if (2 < *(uint *)(plVar6 + 3)) {
                plVar6[6] = lVar7;
                thunk_FUN_028d9024(plVar6 + 6,lVar7);
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                                  (plVar6,0);
                _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                          (uVar10,uVar9,0,0);
                return;
              }
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

