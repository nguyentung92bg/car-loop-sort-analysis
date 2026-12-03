/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$CacheValues
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__CacheValues (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$CacheValues
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__CacheValues
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__CacheValues_2b18708
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined4 extraout_var;
  ulong uVar7;
  int *piVar8;
  
  if ((bRam000000000646ea38 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df70);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06073898);
    bRam000000000646ea38 = 1;
  }
  lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_CoinRush_2b1835c
                    (param_1);
  if ((lVar4 != 0) &&
     (plVar5 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                 (), puVar2 = PTR_DAT_0607df70, plVar5 != (long *)0x0)) {
    lVar4 = *plVar5;
    uVar3 = *(undefined4 *)(param_1 + 0xa0);
    uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0607df70) {
          puVar6 = (undefined8 *)(lVar4 + (long)(*piVar8 + 5) * 0x10 + 0x138);
          goto LAB_02c187c4;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_0607df70,5);
LAB_02c187c4:
    lVar4 = (*(code *)*puVar6)(plVar5,uVar3,puVar6[1]);
    if (lVar4 != 0) {
      *(undefined1 *)(param_1 + 0xb0) = *(undefined1 *)(lVar4 + 0x20);
      lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_CoinRush_2b1835c
                        (param_1);
      if ((lVar4 != 0) &&
         (plVar5 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                     (), puVar1 = PTR_DAT_060743f8, plVar5 != (long *)0x0)) {
        lVar4 = *plVar5;
        uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_060743f8) {
              puVar6 = (undefined8 *)(lVar4 + (long)(*piVar8 + 6) * 0x10 + 0x138);
              goto LAB_02c18850;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060743f8,6);
LAB_02c18850:
        (*(code *)*puVar6)(plVar5,puVar6[1]);
        *(undefined4 *)(param_1 + 0xa4) = extraout_var;
        lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_CoinRush_2b1835c
                          (param_1);
        if ((lVar4 != 0) &&
           (plVar5 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                       (), plVar5 != (long *)0x0)) {
          lVar4 = *plVar5;
          uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
          if (uVar7 != 0) {
            piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
                puVar6 = (undefined8 *)(lVar4 + (long)(*piVar8 + 4) * 0x10 + 0x138);
                goto LAB_02c188cc;
              }
              uVar7 = uVar7 - 1;
              piVar8 = piVar8 + 4;
            } while (uVar7 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar1,4);
LAB_02c188cc:
          uVar3 = (*(code *)*puVar6)(plVar5,puVar6[1]);
          *(undefined4 *)(param_1 + 0xa8) = uVar3;
          lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_CoinRush_2b1835c
                            (param_1);
          if ((lVar4 != 0) &&
             (plVar5 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                         (), plVar5 != (long *)0x0)) {
            lVar4 = *plVar5;
            uVar3 = *(undefined4 *)(param_1 + 0xa0);
            uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
            if (uVar7 != 0) {
              piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
              do {
                if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
                  puVar6 = (undefined8 *)(lVar4 + (long)(*piVar8 + 0xe) * 0x10 + 0x138);
                  goto LAB_02c18948;
                }
                uVar7 = uVar7 - 1;
                piVar8 = piVar8 + 4;
              } while (uVar7 != 0);
            }
            puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,0xe);
LAB_02c18948:
            uVar3 = (*(code *)*puVar6)(plVar5,uVar3,puVar6[1]);
            *(undefined4 *)(param_1 + 0xac) = uVar3;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

