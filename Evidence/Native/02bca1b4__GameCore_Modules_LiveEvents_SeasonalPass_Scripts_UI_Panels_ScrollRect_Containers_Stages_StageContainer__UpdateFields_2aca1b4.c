/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$UpdateFields
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__UpdateFields (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$UpdateFields
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__UpdateFields
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__UpdateFields_2aca1b4
               (long param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  int *piVar7;
  
  if ((bRam000000000646e78c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646e78c = 1;
  }
  lVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_SeasonalPass_2ac9f84
                    ();
  if ((lVar2 != 0) &&
     (plVar3 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                 (lVar2,0), plVar3 != (long *)0x0)) {
    lVar2 = *plVar3;
    uVar6 = (ulong)*(ushort *)(lVar2 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar4 = (undefined8 *)(lVar2 + (long)(*piVar7 + 2) * 0x10 + 0x138);
          goto LAB_02bca268;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_060743f8,2);
LAB_02bca268:
    uVar6 = (*(code *)*puVar4)(plVar3,puVar4[1]);
    iVar5 = (int)(uVar6 >> 0x20);
    if ((uVar6 & 0xff) == 0) {
      iVar5 = 1;
    }
    iVar1 = *(int *)(param_1 + 0x80) + -1;
    _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetTemplate_2aca014
              (_UNK_012b5e44,param_1,iVar1 < iVar5);
    if (*(long *)(param_1 + 0x48) != 0) {
      _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StageIndicator__Initialize_2abeaa4
                (*(long *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x80),iVar1 < iVar5,0);
      plVar3 = *(long **)(param_1 + 0x30);
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x1b8))(plVar3,*(undefined8 *)(*plVar3 + 0x1c0));
        plVar3 = *(long **)(param_1 + 0x40);
        if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02bca2e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar3 + 0x1b8))(plVar3,*(undefined8 *)(*plVar3 + 0x1c0));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

