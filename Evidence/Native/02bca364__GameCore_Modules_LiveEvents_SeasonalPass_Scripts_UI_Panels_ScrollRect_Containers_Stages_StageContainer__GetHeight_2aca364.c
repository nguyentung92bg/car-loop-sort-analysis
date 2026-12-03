/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$GetHeight
float _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__GetHeight (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o* __this, _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElementData_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$GetHeight
   float 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__GetHeight
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o*
   __this,
   _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElementData_o*
   data, const MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__GetHeight_2aca364
          (long param_1,long *param_2)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined4 *puVar6;
  long lVar7;
  
  if ((bRam000000000646e78d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074780);
    FUN_028c25b8(PTR_DAT_0607c860);
    FUN_028c25b8(PTR_DAT_0607c858);
    bRam000000000646e78d = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607c858 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607c858))
    {
      lVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_SeasonalPass_2ac9f84
                        ();
      puVar2 = PTR_DAT_06074780;
      if (lVar4 == 0) {
LAB_02bca468:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                        (lVar4,*(undefined8 *)PTR_DAT_06074780);
      if (lVar4 == 0) goto LAB_02bca468;
      lVar7 = *(long *)(lVar4 + 0x50);
      lVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_SeasonalPass_2ac9f84
                        ();
      if (((lVar4 == 0) ||
          (lVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                             (lVar4,*(undefined8 *)puVar2), lVar4 == 0)) ||
         (iVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount_2ab5574
                            (lVar4,0), lVar7 == 0)) goto LAB_02bca468;
      plVar5 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                 (lVar7,iVar3 + -1,*(undefined8 *)PTR_DAT_0607c860);
      if (plVar5 == param_2) {
        puVar6 = (undefined4 *)(param_1 + 0x6c);
        goto LAB_02bca44c;
      }
    }
  }
  puVar6 = (undefined4 *)(param_1 + 0x68);
LAB_02bca44c:
  return *puVar6;
}

