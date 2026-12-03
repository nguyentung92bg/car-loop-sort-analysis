/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$SetTemplate
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetTemplate (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o* __this, bool readyToClaim, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$SetTemplate
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetTemplate
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o*
   __this, bool readyToClaim, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetTemplate_2b18c7c
               (long param_1,byte param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  puVar1 = PTR_DAT_0607e1a0;
  if ((bRam000000000646ea3a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e1a8);
    FUN_028c25b8(PTR_DAT_0607e1b0);
    FUN_028c25b8(PTR_DAT_0607e1b8);
    FUN_028c25b8(PTR_DAT_0607e1a0);
    bRam000000000646ea3a = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  puVar1 = PTR_DAT_0607e1b0;
  if (lVar4 != 0) {
    *(byte *)(lVar4 + 0x10) = param_2 & 1;
    puVar2 = PTR_DAT_0607e1b8;
    lVar6 = *(long *)(param_1 + 0x78);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar2,0);
    if (((lVar6 != 0) &&
        (lVar4 = System_Collections_Generic_List_object___Find_35b3e58
                           (lVar6,uVar5,*(undefined8 *)PTR_DAT_0607e1a8), lVar4 != 0)) &&
       (*(long *)(param_1 + 0x60) != 0)) {
      UnityEngine_UI_Image__set_sprite_5953204
                (*(long *)(param_1 + 0x60),*(undefined8 *)(lVar4 + 0x18),0);
      _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetRewardViewBackgroundSprite_2b191e0
                (param_1,*(undefined8 *)(lVar4 + 0x20));
      fVar8 = *(float *)(lVar4 + 0x28);
      fVar10 = *(float *)(lVar4 + 0x2c);
      fVar12 = *(float *)(lVar4 + 0x30);
      fVar14 = *(float *)(lVar4 + 0x34);
      if ((*(long *)(param_1 + 0x50) != 0) &&
         (lVar4 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer_294c9f0
                            (*(long *)(param_1 + 0x50),0), puVar1 = PTR_DAT_0606fc98, lVar4 != 0)) {
        fVar9 = fVar10;
        fVar11 = fVar12;
        fVar13 = fVar14;
        if ((bRam000000000646dac0 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606fc98,0);
          FUN_028c25b8(PTR_DAT_06074fb0);
          bRam000000000646dac0 = 1;
        }
        lVar6 = UnityEngine_Component__GetComponent_object__3103db0(lVar4,*(undefined8 *)puVar1);
        puVar1 = PTR_DAT_06074fb0;
        if (lVar6 != 0) {
          fVar7 = (float)UnityEngine_CanvasRenderer__GetColor_5aaf21c(lVar6,0);
          *(float *)(lVar4 + 0x20) = fVar8 * fVar7;
          *(float *)(lVar4 + 0x24) = fVar10 * fVar9;
          *(float *)(lVar4 + 0x28) = fVar12 * fVar11;
          *(float *)(lVar4 + 0x2c) = fVar14 * fVar13;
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

