/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageView$$Initialize
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__Initialize (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView_o* __this, int32_t status, _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Stage_o* stage, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageView$$Initialize
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__Initialize
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView_o* __this, int32_t status,
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Stage_o* stage, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__Initialize_2a5e3a8
               (long param_1,undefined4 param_2,undefined8 param_3)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  *(undefined8 *)(param_1 + 0x90) = param_3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x90),param_3);
  *(undefined4 *)(param_1 + 0x98) = param_2;
  _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__SetUI_2a5ed18(param_1);
  if ((bRam000000000646e435 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e435 = 1;
  }
  uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__get_StageAvailable_2a5ec14
                    (param_1);
  if ((uVar3 & 1) == 0) {
    uVar11 = *(undefined8 *)(param_1 + 0x40);
  }
  else {
    uVar11 = 0;
  }
  plVar4 = *(long **)(param_1 + 0x48);
  if (plVar4 == (long *)0x0) goto LAB_02b5f304;
  (**(code **)(*plVar4 + 0x348))(plVar4,uVar11,*(undefined8 *)(*plVar4 + 0x350));
  plVar4 = *(long **)(param_1 + 0x50);
  if (plVar4 == (long *)0x0) goto LAB_02b5f304;
  (**(code **)(*plVar4 + 0x348))(plVar4,uVar11,*(undefined8 *)(*plVar4 + 0x350));
  plVar4 = *(long **)(param_1 + 0x58);
  if (plVar4 == (long *)0x0) goto LAB_02b5f304;
  (**(code **)(*plVar4 + 0x348))(plVar4,uVar11,*(undefined8 *)(*plVar4 + 0x350));
  puVar1 = PTR_DAT_0606d8f8;
  if (*(long *)(param_1 + 0x38) == 0) goto LAB_02b5f304;
  lVar5 = _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__get_GiftBundle_2aea2ec
                    (*(long *)(param_1 + 0x38),0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar6 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
  if ((uVar6 & 1) == 0) {
    lVar5 = *(long *)(param_1 + 0x60);
    if ((uVar3 & 1) != 0) goto LAB_02b5f2b4;
LAB_02b5f2d0:
    pfVar7 = (float *)(param_1 + 0x78);
    pfVar8 = (float *)(param_1 + 0x7c);
    pfVar9 = (float *)(param_1 + 0x80);
    pfVar10 = (float *)(param_1 + 0x84);
  }
  else {
    if (lVar5 == 0) goto LAB_02b5f304;
    if ((uVar3 & 1) == 0) {
      _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__SetGrayMaterials_2bc77d0
                (lVar5,0);
      lVar5 = *(long *)(param_1 + 0x60);
      goto LAB_02b5f2d0;
    }
    _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__SetDefaultMaterials_2bc7720();
    lVar5 = *(long *)(param_1 + 0x60);
LAB_02b5f2b4:
    pfVar7 = (float *)(param_1 + 0x68);
    pfVar8 = (float *)(param_1 + 0x6c);
    pfVar9 = (float *)(param_1 + 0x70);
    pfVar10 = (float *)(param_1 + 0x74);
  }
  if (lVar5 != 0) {
    fVar19 = *pfVar10;
    fVar17 = *pfVar9;
    fVar15 = *pfVar8;
    fVar13 = *pfVar7;
    lVar5 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer_294c9f0(lVar5,0);
    puVar1 = PTR_DAT_0606fc98;
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    fVar14 = fVar15;
    fVar16 = fVar17;
    fVar18 = fVar19;
    if ((bRam000000000646dac0 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606fc98);
      FUN_028c25b8(PTR_DAT_06074fb0);
      bRam000000000646dac0 = 1;
    }
    lVar2 = UnityEngine_Component__GetComponent_object__3103db0(lVar5,*(undefined8 *)puVar1);
    puVar1 = PTR_DAT_06074fb0;
    if (lVar2 != 0) {
      fVar12 = (float)UnityEngine_CanvasRenderer__GetColor_5aaf21c(lVar2,0);
      *(float *)(lVar5 + 0x20) = fVar13 * fVar12;
      *(float *)(lVar5 + 0x24) = fVar15 * fVar14;
      *(float *)(lVar5 + 0x28) = fVar17 * fVar16;
      *(float *)(lVar5 + 0x2c) = fVar19 * fVar18;
      plVar4 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                                 (lVar5,*(undefined8 *)puVar1);
      if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a4e810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar4 + 0x2d8))(plVar4,*(undefined8 *)(*plVar4 + 0x2e0));
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02b5f304:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

