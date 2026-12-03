/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.ButtonView.StateView$$InitializeUI
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__InitializeUI (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02bf1658) */
/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.ButtonView.StateView$$InitializeUI
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__InitializeUI
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__InitializeUI_2a90734
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  long lVar14;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  if ((bRam000000000646e5a5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_06072988);
    bRam000000000646e5a5 = 1;
  }
  plVar7 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__get_TokenHolder_2a906e4
                             (param_1);
  puVar1 = PTR_DAT_06072988;
  if (plVar7 != (long *)0x0) {
    lVar11 = *plVar7;
    uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06072988) {
          puVar8 = (undefined8 *)(lVar11 + (long)(*piVar13 + 2) * 0x10 + 0x138);
          goto LAB_02b907d8;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06072988,2);
LAB_02b907d8:
    uVar6 = (*(code *)*puVar8)(plVar7,puVar8[1]);
    *(undefined4 *)(param_1 + 8) = uVar6;
    plVar7 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__get_StageData_2a9067c
                               (param_1);
    plVar9 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__get_TokenHolder_2a906e4
                               (param_1);
    if (plVar9 != (long *)0x0) {
      lVar11 = *plVar9;
      uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)puVar1) {
            puVar8 = (undefined8 *)(lVar11 + (long)(*piVar13 + 2) * 0x10 + 0x138);
            goto LAB_02b90854;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar1,2);
LAB_02b90854:
      uVar6 = (*(code *)*puVar8)(plVar9,puVar8[1]);
      if (plVar7 != (long *)0x0) {
        lVar11 = *plVar7;
        uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06074910) {
              puVar8 = (undefined8 *)(lVar11 + (long)(*piVar13 + 0xd) * 0x10 + 0x138);
              goto LAB_02b908c0;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06074910,0xd);
LAB_02b908c0:
        uVar6 = (*(code *)*puVar8)(plVar7,uVar6,puVar8[1]);
        *(undefined4 *)((long)param_1 + 0x44) = uVar6;
        uVar6 = (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
        puVar1 = PTR_DAT_0607d720;
        if ((bRam000000000646e8b9 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0607d728,uVar6,0);
          FUN_028c25b8(PTR_DAT_060761d8);
          FUN_028c25b8(PTR_DAT_0607d730);
          FUN_028c25b8(PTR_DAT_0607d738);
          FUN_028c25b8(PTR_DAT_060761e0);
          FUN_028c25b8(PTR_DAT_060761e8);
          FUN_028c25b8(PTR_DAT_0607d740);
          FUN_028c25b8(PTR_DAT_060761f0);
          FUN_028c25b8(PTR_DAT_0607d748);
          FUN_028c25b8(PTR_DAT_0607d750);
          FUN_028c25b8(PTR_DAT_0607d758);
          FUN_028c25b8(PTR_DAT_0607d720);
          bRam000000000646e8b9 = 1;
        }
        uStack_70 = 0;
        uStack_68 = 0;
        lStack_60 = 0;
        uStack_90 = 0;
        uStack_88 = 0;
        lStack_80 = 0;
        lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
        System_Object___ctor_4ef61b4(lVar11,0);
        puVar1 = PTR_DAT_0607d728;
        if (lVar11 != 0) {
          *(undefined4 *)(lVar11 + 0x10) = uVar6;
          puVar2 = PTR_DAT_0607d758;
          lVar14 = param_1[7];
          uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
          System_Comparison_object____ctor_459da58(uVar10,lVar11,*(undefined8 *)puVar2,0);
          if (lVar14 != 0) {
            System_Collections_Generic_List_object___Sort_35b5444
                      (lVar14,uVar10,*(undefined8 *)PTR_DAT_0607d750);
            puVar5 = PTR_DAT_0607d738;
            puVar4 = PTR_DAT_0607d730;
            puVar3 = PTR_DAT_060761f0;
            puVar2 = PTR_DAT_060761e0;
            puVar1 = PTR_DAT_060761d8;
            if (param_1[7] != 0) {
              System_Collections_Generic_List_object___GetEnumerator_35b4388
                        (&uStack_a8,param_1[7],*(undefined8 *)PTR_DAT_0607d748);
              uStack_68 = uStack_a0;
              uStack_70 = uStack_a8;
              lStack_60 = lStack_98;
              while( true ) {
                uVar12 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                   (&uStack_70,*(undefined8 *)puVar5);
                lVar14 = lStack_60;
                if ((uVar12 & 1) == 0) {
                  System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                            (&uStack_70,*(undefined8 *)puVar4);
                  return;
                }
                if (lStack_60 == 0) break;
                if (*(long *)(lStack_60 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                System_Collections_Generic_List_object___GetEnumerator_35b4388
                          (&uStack_a8,*(long *)(lStack_60 + 0x18),*(undefined8 *)puVar3);
                uStack_88 = uStack_a0;
                uStack_90 = uStack_a8;
                lStack_80 = lStack_98;
                while (uVar12 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                          (&uStack_90,*(undefined8 *)puVar2), (uVar12 & 1) != 0) {
                  if (lStack_80 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                  UnityEngine_GameObject__SetActive_5868b78
                            (lStack_80,*(int *)(lVar14 + 0x10) == *(int *)(lVar11 + 0x10),0);
                }
                System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                          (&uStack_90,*(undefined8 *)puVar1);
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

