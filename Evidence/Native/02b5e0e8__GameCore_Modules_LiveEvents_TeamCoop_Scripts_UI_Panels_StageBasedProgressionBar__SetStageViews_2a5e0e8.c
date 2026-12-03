/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageBasedProgressionBar$$SetStageViews
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__SetStageViews (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageBasedProgressionBar$$SetStageViews
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__SetStageViews
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__SetStageViews_2a5e0e8
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long *plVar11;
  int iVar12;
  undefined8 uVar13;
  
  if ((bRam000000000646e42b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b210);
    FUN_028c25b8(PTR_DAT_0607af90);
    FUN_028c25b8(PTR_DAT_0607af98);
    FUN_028c25b8(PTR_DAT_0607b218);
    bRam000000000646e42b = 1;
  }
  lVar6 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__get_Stages_2a5df60
                    (param_1);
  puVar3 = PTR_DAT_0607b218;
  puVar2 = PTR_DAT_0607af98;
  if ((lVar6 == 0) || (lVar7 = *(long *)(param_1 + 0x48), lVar7 == 0)) {
    return;
  }
  iVar12 = 0;
  do {
    if (*(int *)(lVar7 + 0x18) <= iVar12) {
      lVar6 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__get_TeamCoop_2a5de94
                        (param_1);
      if (lVar6 != 0) {
        uVar5 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsEligibleToContribute_2a52798
                          ();
        if ((bRam000000000646e42d & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606d8f8);
          bRam000000000646e42d = 1;
        }
        puVar2 = PTR_DAT_0606d8f8;
        if ((~uVar5 & 1) == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = *(undefined8 *)(param_1 + 0x68);
        }
        uVar13 = *(undefined8 *)(param_1 + 0x50);
        if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar10 = UnityEngine_Object__op_Implicit_586c418(uVar13,0);
        if ((uVar10 & 1) != 0) {
          plVar11 = *(long **)(param_1 + 0x50);
          if (plVar11 == (long *)0x0) goto LAB_02b5e508;
          (**(code **)(*plVar11 + 0x348))(plVar11,uVar9,*(undefined8 *)(*plVar11 + 0x350));
        }
        uVar13 = *(undefined8 *)(param_1 + 0x58);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar10 = UnityEngine_Object__op_Implicit_586c418(uVar13,0);
        if ((uVar10 & 1) != 0) {
          plVar11 = *(long **)(param_1 + 0x58);
          if (plVar11 == (long *)0x0) goto LAB_02b5e508;
          (**(code **)(*plVar11 + 0x348))(plVar11,uVar9,*(undefined8 *)(*plVar11 + 0x350));
        }
        uVar13 = *(undefined8 *)(param_1 + 0x60);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar10 = UnityEngine_Object__op_Implicit_586c418(uVar13,0);
        if ((uVar10 & 1) == 0) {
          return;
        }
        plVar11 = *(long **)(param_1 + 0x60);
        if (plVar11 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b5e4f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar11 + 0x348))(plVar11,uVar9,*(undefined8 *)(*plVar11 + 0x350));
          return;
        }
LAB_02b5e508:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      break;
    }
    lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                      (lVar7,iVar12,*(undefined8 *)puVar3);
    if (lVar7 == 0) break;
    iVar1 = *(int *)(lVar6 + 0x18);
    lVar8 = UnityEngine_Component__get_gameObject_58657f8(lVar7,0);
    if (lVar8 == 0) break;
    UnityEngine_GameObject__SetActive_5868b78(lVar8,iVar12 < iVar1,0);
    if (iVar12 < iVar1) {
      *(int *)(lVar7 + 0x8c) = iVar12;
      uVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__GetStageViewStatus_2a5e240
                        (param_1,iVar12);
      uVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar6,iVar12,*(undefined8 *)puVar2);
      _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__Initialize_2a5e3a8
                (lVar7,uVar4,uVar9);
    }
    lVar7 = *(long *)(param_1 + 0x48);
    iVar12 = iVar12 + 1;
  } while (lVar7 != 0);
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

