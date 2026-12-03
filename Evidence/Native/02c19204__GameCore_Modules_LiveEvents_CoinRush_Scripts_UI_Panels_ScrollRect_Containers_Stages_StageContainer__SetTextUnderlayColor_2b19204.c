/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$SetTextUnderlayColor
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetTextUnderlayColor (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$SetTextUnderlayColor
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetTextUnderlayColor
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o*
   __this, UnityEngine_Color_o color, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetTextUnderlayColor_2b19204
               (float param_1,float param_2,float param_3,float param_4,long param_5)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if ((*(long *)(param_5 + 0x50) != 0) &&
     (lVar4 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer_294c9f0
                        (*(long *)(param_5 + 0x50),0), puVar1 = PTR_DAT_0606fc98, lVar4 != 0)) {
    fVar6 = param_2;
    fVar7 = param_3;
    fVar8 = param_4;
    if ((bRam000000000646dac0 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606fc98,0);
      FUN_028c25b8(PTR_DAT_06074fb0);
      bRam000000000646dac0 = 1;
    }
    lVar2 = UnityEngine_Component__GetComponent_object__3103db0(lVar4,*(undefined8 *)puVar1);
    puVar1 = PTR_DAT_06074fb0;
    if (lVar2 != 0) {
      fVar5 = (float)UnityEngine_CanvasRenderer__GetColor_5aaf21c(lVar2,0);
      *(float *)(lVar4 + 0x20) = param_1 * fVar5;
      *(float *)(lVar4 + 0x24) = param_2 * fVar6;
      *(float *)(lVar4 + 0x28) = param_3 * fVar7;
      *(float *)(lVar4 + 0x2c) = param_4 * fVar8;
      plVar3 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                                 (lVar4,*(undefined8 *)puVar1);
      if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a4e810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar3 + 0x2d8))(plVar3,*(undefined8 *)(*plVar3 + 0x2e0));
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

