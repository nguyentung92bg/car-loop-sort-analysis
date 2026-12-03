/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$SetTemplate
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetTemplate (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o* __this, bool isUnlocked, float duration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$SetTemplate
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetTemplate
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o*
   __this, bool isUnlocked, float duration, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetTemplate_2aca014
          (undefined8 param_1,long param_2,byte param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  
  puVar1 = PTR_DAT_0607cd50;
  if ((bRam000000000646e78b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607cd58);
    FUN_028c25b8(PTR_DAT_0607cd60);
    FUN_028c25b8(PTR_DAT_0607cd68);
    FUN_028c25b8(PTR_DAT_0607cd50);
    bRam000000000646e78b = 1;
  }
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar8,0);
  puVar1 = PTR_DAT_0607cd60;
  if (lVar8 != 0) {
    *(byte *)(lVar8 + 0x10) = param_3 & 1;
    puVar2 = PTR_DAT_0607cd68;
    lVar12 = *(long *)(param_2 + 0x58);
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar9,lVar8,*(undefined8 *)puVar2,0);
    if (lVar12 != 0) {
      lVar8 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar12,uVar9,*(undefined8 *)PTR_DAT_0607cd58);
      DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_2 + 0x60),0,0);
      puVar1 = PTR_DAT_06070310;
      if (lVar8 != 0) {
        plVar10 = *(long **)(param_2 + 0x60);
        uVar13 = *(undefined4 *)(lVar8 + 0x14);
        uVar14 = *(undefined4 *)(lVar8 + 0x18);
        uVar15 = *(undefined4 *)(lVar8 + 0x1c);
        uVar16 = *(undefined4 *)(lVar8 + 0x20);
        if (0.0 < (float)param_1) {
          if ((bRam000000000646d498 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06070260,0);
            FUN_028c25b8(PTR_DAT_06070268);
            FUN_028c25b8(PTR_DAT_0606ff70);
            FUN_028c25b8(PTR_DAT_06070270);
            FUN_028c25b8(PTR_DAT_06070318);
            FUN_028c25b8(PTR_DAT_06070320);
            FUN_028c25b8(PTR_DAT_06070310);
            bRam000000000646d498 = 1;
          }
          lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
          System_Object___ctor_4ef61b4(lVar8,0);
          puVar6 = PTR_DAT_06070320;
          puVar5 = PTR_DAT_06070318;
          puVar4 = PTR_DAT_06070270;
          puVar3 = PTR_DAT_06070268;
          puVar2 = PTR_DAT_06070260;
          puVar1 = PTR_DAT_0606ff70;
          if (lVar8 != 0) {
            plVar11 = (long *)(lVar8 + 0x10);
            *plVar11 = (long)plVar10;
            thunk_FUN_028d9024(plVar11,plVar10);
            uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
            DG_Tweening_Core_DOGetter_Color____ctor_4611994(uVar9,lVar8,*(undefined8 *)puVar5,0);
            uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
            DG_Tweening_Core_DOSetter_Color____ctor_463f83c(uVar7,lVar8,*(undefined8 *)puVar6,0);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar9 = DG_Tweening_DOTween__To_2d4a754
                              (uVar13,uVar14,uVar15,uVar16,param_1,uVar9,uVar7,0);
            DG_Tweening_TweenSettingsExtensions__SetTarget_object__324f49c
                      (uVar9,*plVar11,*(undefined8 *)puVar4);
            return uVar9;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (plVar10 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02bca154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar9 = (**(code **)(*plVar10 + 0x2a8))(plVar10,*(undefined8 *)(*plVar10 + 0x2b0));
          return uVar9;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

