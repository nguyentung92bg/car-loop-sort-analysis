/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.ButtonView.StateView$$CheckState
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView__CheckState (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02bf1658) */
/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.ButtonView.StateView$$CheckState
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView__CheckState
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView__CheckState_2b23c3c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  int *piVar15;
  long lVar16;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  if ((bRam000000000646ea86 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b598);
    FUN_028c25b8(PTR_DAT_0607df70);
    FUN_028c25b8(PTR_DAT_06072988);
    bRam000000000646ea86 = 1;
  }
  lVar9 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView__get_CoinRush_2b239c0
                    (param_1);
  if (lVar9 != 0) {
    uVar10 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsPurchased_2b125a8
                       (lVar9,0);
    if ((uVar10 & 1) == 0) {
      return;
    }
    iVar8 = *(int *)(param_1 + 0x40);
    plVar11 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView__get_StageData_2b23a44
                                (param_1);
    plVar12 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView__get_TokenHolder_2b23aac
                                (param_1);
    if (plVar12 == (long *)0x0) goto LAB_02c23e64;
    lVar9 = *plVar12;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar15 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_06072988) {
          puVar13 = (undefined8 *)(lVar9 + (long)(*piVar15 + 2) * 0x10 + 0x138);
          goto LAB_02c23d24;
        }
        uVar10 = uVar10 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar10 != 0);
    }
    puVar13 = (undefined8 *)FUN_028afe54(plVar12,*(long *)PTR_DAT_06072988,2);
LAB_02c23d24:
    uVar6 = (*(code *)*puVar13)(plVar12,puVar13[1]);
    if (plVar11 == (long *)0x0) goto LAB_02c23e64;
    lVar9 = *plVar11;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar15 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_0607df70) {
          puVar13 = (undefined8 *)(lVar9 + (long)(*piVar15 + 0xd) * 0x10 + 0x138);
          goto LAB_02c23d90;
        }
        uVar10 = uVar10 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar10 != 0);
    }
    puVar13 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_0607df70,0xd);
LAB_02c23d90:
    iVar7 = (*(code *)*puVar13)(plVar11,uVar6,puVar13[1]);
    if (iVar8 != iVar7) {
      uVar14 = _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54(param_1,0);
      puVar1 = PTR_DAT_0607b598;
      plVar11 = (long *)thunk_FUN_0287a254(uVar14,*(undefined8 *)PTR_DAT_0607b598);
      if (plVar11 != (long *)0x0) {
        lVar9 = *plVar11;
        uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar10 != 0) {
          piVar15 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == *(long *)puVar1) {
              puVar13 = (undefined8 *)(lVar9 + (long)*piVar15 * 0x10 + 0x138);
              goto LAB_02c23e40;
            }
            uVar10 = uVar10 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar10 != 0);
        }
                    /* try { // try from 02c23e0c to 02d23e0f has its CatchHandler @ 02c23f18 */
        puVar13 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar1,0);
                    /* try { // try from 02c23e10 to 02d23e2f has its CatchHandler @ 02c23f10 */
LAB_02c23e40:
        iVar8 = (*(code *)*puVar13)(plVar11,0,puVar13[1]);
                    /* try { // try from 02c23e58 to 02d23e6f has its CatchHandler @ 02c23fb4 */
        uVar6 = 1;
        if (0 < iVar8) {
          uVar6 = 2;
        }
        if (param_1 == 0) goto LAB_02c23e64;
        goto _GameCore_Modules_LiveEvents_Scripts_UI_Button_StateView__SetState_2af143c;
      }
    }
    uVar6 = 1;
    if (param_1 != 0) {
_GameCore_Modules_LiveEvents_Scripts_UI_Button_StateView__SetState_2af143c:
      puVar1 = PTR_DAT_0607d720;
                    /* try { // try from 02c23e30 to 02d23e4f has its CatchHandler @ 02c23f0c */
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
      lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Object___ctor_4ef61b4(lVar9,0);
      puVar1 = PTR_DAT_0607d728;
      if (lVar9 != 0) {
        *(undefined4 *)(lVar9 + 0x10) = uVar6;
        puVar2 = PTR_DAT_0607d758;
        lVar16 = *(long *)(param_1 + 0x38);
        uVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
        System_Comparison_object____ctor_459da58(uVar14,lVar9,*(undefined8 *)puVar2,0);
        if (lVar16 != 0) {
          System_Collections_Generic_List_object___Sort_35b5444
                    (lVar16,uVar14,*(undefined8 *)PTR_DAT_0607d750);
          puVar5 = PTR_DAT_0607d738;
          puVar4 = PTR_DAT_0607d730;
          puVar3 = PTR_DAT_060761f0;
          puVar2 = PTR_DAT_060761e0;
          puVar1 = PTR_DAT_060761d8;
          if (*(long *)(param_1 + 0x38) != 0) {
            System_Collections_Generic_List_object___GetEnumerator_35b4388
                      (&uStack_a8,*(long *)(param_1 + 0x38),*(undefined8 *)PTR_DAT_0607d748);
            uStack_68 = uStack_a0;
            uStack_70 = uStack_a8;
            lStack_60 = lStack_98;
            while( true ) {
              uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                 (&uStack_70,*(undefined8 *)puVar5);
              lVar16 = lStack_60;
              if ((uVar10 & 1) == 0) {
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
              while (uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                        (&uStack_90,*(undefined8 *)puVar2), (uVar10 & 1) != 0) {
                if (lStack_80 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                UnityEngine_GameObject__SetActive_5868b78
                          (lStack_80,*(int *)(lVar16 + 0x10) == *(int *)(lVar9 + 0x10),0);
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
LAB_02c23e64:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

