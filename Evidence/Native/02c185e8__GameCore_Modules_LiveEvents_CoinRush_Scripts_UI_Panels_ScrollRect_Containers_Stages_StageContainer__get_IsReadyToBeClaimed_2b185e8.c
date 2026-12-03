/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$get_IsReadyToBeClaimed
bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_IsReadyToBeClaimed (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$get_IsReadyToBeClaimed
   bool 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_IsReadyToBeClaimed
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o*
   __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_IsReadyToBeClaimed_2b185e8
               (long param_1)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  int *piVar6;
  
  if ((bRam000000000646ea37 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df70);
    bRam000000000646ea37 = 1;
  }
  uVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_HasReachedMaxScore_2b18494
                    (param_1);
  if ((uVar2 & 1) == 0) {
    return false;
  }
  lVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_CoinRush_2b1835c
                    (param_1);
  if ((lVar3 != 0) &&
     (plVar4 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                 (), plVar4 != (long *)0x0)) {
    lVar3 = *plVar4;
    uVar1 = *(undefined4 *)(param_1 + 0xa0);
    uVar2 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar2 != 0) {
      piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_0607df70) {
          puVar5 = (undefined8 *)(lVar3 + (long)(*piVar6 + 5) * 0x10 + 0x138);
          goto LAB_02c1869c;
        }
        uVar2 = uVar2 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar2 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0607df70,5);
LAB_02c1869c:
    lVar3 = (*(code *)*puVar5)(plVar4,uVar1,puVar5[1]);
    if (lVar3 != 0) {
      return *(char *)(lVar3 + 0x20) == '\0';
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

