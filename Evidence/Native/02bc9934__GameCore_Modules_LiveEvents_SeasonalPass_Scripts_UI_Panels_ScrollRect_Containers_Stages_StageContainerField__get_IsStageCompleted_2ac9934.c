/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainerField$$get_IsStageCompleted
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_IsStageCompleted (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainerField$$get_IsStageCompleted
   bool 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_IsStageCompleted
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField_o*
   __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_IsStageCompleted_2ac9934
               (long param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  
  if ((bRam000000000646e78e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646e78e = 1;
  }
  lVar1 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_SeasonalPass_2ac9390
                    ();
  if ((lVar1 == 0) ||
     (plVar2 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                 (lVar1,0), plVar2 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar1 = *plVar2;
  uVar5 = (ulong)*(ushort *)(lVar1 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar1 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_060743f8) {
        puVar3 = (undefined8 *)(lVar1 + (long)(*piVar6 + 2) * 0x10 + 0x138);
        goto LAB_02bc99e8;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_060743f8,2);
LAB_02bc99e8:
  uVar5 = (*(code *)*puVar3)(plVar2,puVar3[1]);
  iVar4 = (int)(uVar5 >> 0x20);
  if ((uVar5 & 0xff) == 0) {
    iVar4 = 1;
  }
  return *(int *)(param_1 + 0x38) < iVar4;
}

