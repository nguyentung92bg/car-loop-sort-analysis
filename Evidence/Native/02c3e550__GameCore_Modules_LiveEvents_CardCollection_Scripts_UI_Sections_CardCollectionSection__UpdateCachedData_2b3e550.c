/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$UpdateCachedData
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__UpdateCachedData (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$UpdateCachedData
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__UpdateCachedData
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__UpdateCachedData_2b3e550
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646eb80 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646eb80 = 1;
  }
  lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                    (param_1);
  if (lVar5 != 0) {
    uVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReadyToShowStageCompletionRewards_2b2e92c
                      (lVar5,0);
    if ((uVar6 & 1) != 0) {
      return;
    }
    lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                      (param_1);
    if (lVar5 != 0) {
      plVar7 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                 (lVar5,0);
      lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                        (param_1);
      if ((lVar5 != 0) &&
         (plVar8 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                     (lVar5,0), puVar2 = PTR_DAT_060743f8, plVar8 != (long *)0x0)) {
        lVar5 = *plVar8;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060743f8) {
              puVar9 = (undefined8 *)(lVar5 + (long)(*piVar10 + 4) * 0x10 + 0x138);
              goto LAB_02c3e634;
            }
            uVar6 = uVar6 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar6 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_060743f8,4);
LAB_02c3e634:
        uVar4 = (*(code *)*puVar9)(plVar8,puVar9[1]);
        puVar1 = PTR_DAT_0606d978;
        uStack_38 = 0;
        System_Nullable_int____ctor_37d569c(&uStack_38,uVar4,*(undefined8 *)PTR_DAT_0606d978);
        uVar3 = uStack_38;
        if (plVar7 != (long *)0x0) {
          lVar5 = *plVar7;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                puVar9 = (undefined8 *)(lVar5 + (long)(*piVar10 + 7) * 0x10 + 0x138);
                goto LAB_02c3e6b4;
              }
              uVar6 = uVar6 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar6 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar2,7);
LAB_02c3e6b4:
          (*(code *)*puVar9)(plVar7,uVar3,puVar9[1]);
          lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                            (param_1);
          if (lVar5 != 0) {
            plVar7 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                       (lVar5,0);
            lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                              (param_1);
            if ((lVar5 != 0) &&
               (plVar8 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                           (lVar5,0), plVar8 != (long *)0x0)) {
              lVar5 = *plVar8;
              uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
              if (uVar6 != 0) {
                piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                    puVar9 = (undefined8 *)(lVar5 + (long)*piVar10 * 0x10 + 0x138);
                    goto LAB_02c3e744;
                  }
                  uVar6 = uVar6 - 1;
                  piVar10 = piVar10 + 4;
                } while (uVar6 != 0);
              }
              puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar2,0);
LAB_02c3e744:
              uVar4 = (*(code *)*puVar9)(plVar8,puVar9[1]);
              uStack_40 = 0;
              System_Nullable_int____ctor_37d569c(&uStack_40,uVar4,*(undefined8 *)puVar1);
              uVar3 = uStack_40;
              if (plVar7 != (long *)0x0) {
                lVar5 = *plVar7;
                uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
                if (uVar6 != 0) {
                  piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                      puVar9 = (undefined8 *)(lVar5 + (long)(*piVar10 + 3) * 0x10 + 0x138);
                      goto LAB_02c3e7bc;
                    }
                    uVar6 = uVar6 - 1;
                    piVar10 = piVar10 + 4;
                  } while (uVar6 != 0);
                }
                puVar9 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar2,3);
LAB_02c3e7bc:
                (*(code *)*puVar9)(plVar7,uVar3,puVar9[1]);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

