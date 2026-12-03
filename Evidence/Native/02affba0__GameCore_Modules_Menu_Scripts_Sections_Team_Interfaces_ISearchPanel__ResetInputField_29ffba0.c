/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ISearchPanel$$ResetInputField
void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel__ResetInputField (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ISearchPanel$$ResetInputField
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel__ResetInputField
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel__ResetInputField_29ffba0
               (long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  int *piVar14;
  int iVar15;
  long *plVar16;
  
  puVar2 = PTR_DAT_06078a00;
  if ((bRam000000000646e116 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078a00);
    FUN_028c25b8(PTR_DAT_0606e348);
    bRam000000000646e116 = 1;
  }
  lVar11 = *param_1;
  lVar9 = *(long *)puVar2;
  uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
  if (uVar12 != 0) {
    piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == lVar9) {
        puVar5 = (undefined8 *)(lVar11 + (long)(*piVar14 + 1) * 0x10 + 0x138);
        goto LAB_02affc30;
      }
      uVar12 = uVar12 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar12 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar9,1);
LAB_02affc30:
  lVar9 = (*(code *)*puVar5)(param_1,puVar5[1]);
  if (lVar9 != 0) {
    TMPro_TMP_InputField__ReleaseSelection_5777cc4(lVar9,0);
    lVar11 = *param_1;
    lVar9 = *(long *)puVar2;
    uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar12 != 0) {
      piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == lVar9) {
          puVar5 = (undefined8 *)(lVar11 + (long)(*piVar14 + 1) * 0x10 + 0x138);
          goto LAB_02affc98;
        }
        uVar12 = uVar12 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar12 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar9,1);
LAB_02affc98:
    lVar9 = (*(code *)*puVar5)(param_1,puVar5[1]);
    if (lVar9 != 0) {
      lVar11 = **(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
      if ((bRam000000000647db16 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606e348);
        FUN_028c25b8(PTR_DAT_060ca1e8);
        FUN_028c25b8(PTR_DAT_0606e300);
        bRam000000000647db16 = 1;
      }
      uVar12 = System_String__op_Equality_4d37bc0(*(undefined8 *)(lVar9 + 0x220),lVar11,0);
      if ((uVar12 & 1) != 0) {
        return;
      }
      lVar10 = *(long *)PTR_DAT_0606e300;
      if (lVar11 != 0) {
        lVar10 = lVar11;
      }
      if (lVar10 != 0) {
        uVar8 = System_String__Replace_4d39a40
                          (lVar10,*(undefined8 *)PTR_DAT_060ca1e8,
                           **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8),0);
        *(undefined8 *)(lVar9 + 0x220) = uVar8;
        thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x220),uVar8);
        if (*(long *)(lVar9 + 0x100) != 0) {
          UnityEngine_TouchScreenKeyboard__set_text_5871c54
                    (*(long *)(lVar9 + 0x100),*(undefined8 *)(lVar9 + 0x220),0);
        }
        if (*(long *)(lVar9 + 0x220) != 0) {
          iVar15 = *(int *)(*(long *)(lVar9 + 0x220) + 0x10);
          if (iVar15 < *(int *)(lVar9 + 0x234)) {
            *(int *)(lVar9 + 0x238) = iVar15;
            *(int *)(lVar9 + 0x234) = iVar15;
          }
          else if (iVar15 < *(int *)(lVar9 + 0x238)) {
            *(int *)(lVar9 + 0x238) = iVar15;
          }
          *(undefined1 *)(lVar9 + 0x2eb) = 1;
          *(undefined1 *)(lVar9 + 0x2aa) = 1;
          TMPro_TMP_InputField__UpdateLabel_57738c4(lVar9);
          if ((bRam000000000647db49 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060ba178);
            bRam000000000647db49 = 1;
          }
          lVar11 = *(long *)(lVar9 + 0x1e0);
          if (lVar11 == 0) {
            return;
          }
          lVar9 = *(long *)(lVar9 + 0x220);
          lVar10 = *(long *)PTR_DAT_060ba178;
          if ((bRam0000000006472fed & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06098978);
            FUN_028c25b8(PTR_DAT_06098980);
            FUN_028c25b8(PTR_DAT_06098988);
            FUN_028c25b8(PTR_DAT_0606da70);
            bRam0000000006472fed = 1;
          }
          if ((lVar11 != 0) &&
             (lVar6 = UnityEngine_Events_UnityEventBase__PrepareInvoke_587b654(lVar11,0),
             puVar4 = PTR_DAT_06098988, puVar3 = PTR_DAT_06098978, puVar2 = PTR_DAT_0606da70,
             lVar6 != 0)) {
            if (0 < *(int *)(lVar6 + 0x18)) {
              iVar15 = 0;
              puVar5 = (undefined8 *)(lVar11 + 0x28);
              do {
                plVar7 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                           (lVar6,iVar15,*(undefined8 *)puVar4);
                lVar11 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x28);
                if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                  lVar11 = FUN_028afd50(lVar11);
                }
                if (plVar7 == (long *)0x0) {
LAB_03d31604:
                  plVar7 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                             (lVar6,iVar15,*(undefined8 *)puVar4);
                  if (plVar7 != (long *)0x0) {
                    bVar1 = *(byte *)(*(long *)puVar3 + 0x130);
                    if ((bVar1 <= *(byte *)(*plVar7 + 0x130)) &&
                       (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar1 * 8 + -8) ==
                        *(long *)puVar3)) {
                      UnityEngine_Events_InvokableCall__Invoke_5879b04(plVar7,0);
                      goto LAB_03d316cc;
                    }
                  }
                  plVar7 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                             (lVar6,iVar15,*(undefined8 *)puVar4);
                  plVar16 = (long *)*puVar5;
                  if (plVar16 == (long *)0x0) {
                    uVar8 = FUN_028c269c(*(undefined8 *)puVar2,1);
                    *puVar5 = uVar8;
                    thunk_FUN_028d9024(puVar5,uVar8);
                    plVar16 = (long *)*puVar5;
                  }
                  if (plVar16 == (long *)0x0) goto LAB_03d3171c;
                  if ((lVar9 != 0) &&
                     (lVar11 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar16 + 0x40)),
                     lVar11 == 0)) {
                    uVar8 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                    FUN_028c271c(uVar8,0);
                  }
                  if ((int)plVar16[3] == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c2854();
                  }
                  plVar16[4] = lVar9;
                  thunk_FUN_028d9024(plVar16 + 4,lVar9);
                  if (plVar7 == (long *)0x0) goto LAB_03d3171c;
                  (**(code **)(*plVar7 + 0x178))(plVar7,*puVar5,*(undefined8 *)(*plVar7 + 0x180));
                }
                else {
                  lVar13 = *plVar7;
                  if ((*(byte *)(lVar13 + 0x130) < *(byte *)(lVar11 + 0x130)) ||
                     (*(long *)(*(long *)(lVar13 + 200) + (ulong)*(byte *)(lVar11 + 0x130) * 8 + -8)
                      != lVar11)) goto LAB_03d31604;
                  (**(code **)(lVar13 + 0x198))(plVar7,lVar9,*(undefined8 *)(lVar13 + 0x1a0));
                }
LAB_03d316cc:
                iVar15 = iVar15 + 1;
              } while (iVar15 < *(int *)(lVar6 + 0x18));
            }
            return;
          }
LAB_03d3171c:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

