/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$RemoveInvalidCharacters
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__RemoveInvalidCharacters (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$RemoveInvalidCharacters
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__RemoveInvalidCharacters
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__RemoveInvalidCharacters_29f2d50
               (long param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  int iVar14;
  long *plVar15;
  
  if ((bRam000000000646e09a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e09a = 1;
  }
  lVar12 = *(long *)(param_1 + 0x60);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar13 = *(undefined8 *)(lVar12 + 0x220);
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar13 = _GameCore_Scripts_Utilities_Extensions_Extensions__RemoveHTMLTags_2d10794(uVar13,0);
  lVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__RemoveNewLines_2d106f8(uVar13,0);
  if ((bRam000000000647db16 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_060ca1e8);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000647db16 = 1;
  }
  uVar9 = System_String__op_Equality_4d37bc0(*(undefined8 *)(lVar12 + 0x220),lVar6,0);
  if ((uVar9 & 1) != 0) {
    return;
  }
  lVar10 = *(long *)PTR_DAT_0606e300;
  if (lVar6 != 0) {
    lVar10 = lVar6;
  }
  if (lVar10 != 0) {
    uVar13 = System_String__Replace_4d39a40
                       (lVar10,*(undefined8 *)PTR_DAT_060ca1e8,
                        **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8),0);
    *(undefined8 *)(lVar12 + 0x220) = uVar13;
    thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x220),uVar13);
    if (*(long *)(lVar12 + 0x100) != 0) {
      UnityEngine_TouchScreenKeyboard__set_text_5871c54
                (*(long *)(lVar12 + 0x100),*(undefined8 *)(lVar12 + 0x220),0);
    }
    if (*(long *)(lVar12 + 0x220) != 0) {
      iVar14 = *(int *)(*(long *)(lVar12 + 0x220) + 0x10);
      if (iVar14 < *(int *)(lVar12 + 0x234)) {
        *(int *)(lVar12 + 0x238) = iVar14;
        *(int *)(lVar12 + 0x234) = iVar14;
      }
      else if (iVar14 < *(int *)(lVar12 + 0x238)) {
        *(int *)(lVar12 + 0x238) = iVar14;
      }
      *(undefined1 *)(lVar12 + 0x2eb) = 1;
      *(undefined1 *)(lVar12 + 0x2aa) = 1;
      TMPro_TMP_InputField__UpdateLabel_57738c4(lVar12);
      if ((bRam000000000647db49 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060ba178);
        bRam000000000647db49 = 1;
      }
      lVar6 = *(long *)(lVar12 + 0x1e0);
      if (lVar6 == 0) {
        return;
      }
      lVar12 = *(long *)(lVar12 + 0x220);
      lVar10 = *(long *)PTR_DAT_060ba178;
      if ((bRam0000000006472fed & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06098978);
        FUN_028c25b8(PTR_DAT_06098980);
        FUN_028c25b8(PTR_DAT_06098988);
        FUN_028c25b8(PTR_DAT_0606da70);
        bRam0000000006472fed = 1;
      }
      if ((lVar6 != 0) &&
         (lVar7 = UnityEngine_Events_UnityEventBase__PrepareInvoke_587b654(lVar6,0),
         puVar5 = PTR_DAT_06098988, puVar4 = PTR_DAT_06098978, puVar3 = PTR_DAT_0606da70, lVar7 != 0
         )) {
        if (0 < *(int *)(lVar7 + 0x18)) {
          iVar14 = 0;
          puVar1 = (undefined8 *)(lVar6 + 0x28);
          do {
            plVar8 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                       (lVar7,iVar14,*(undefined8 *)puVar5);
            lVar6 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x28);
            if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
              lVar6 = FUN_028afd50(lVar6);
            }
            if (plVar8 == (long *)0x0) {
LAB_03d31604:
              plVar8 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                         (lVar7,iVar14,*(undefined8 *)puVar5);
              if (plVar8 != (long *)0x0) {
                bVar2 = *(byte *)(*(long *)puVar4 + 0x130);
                if ((bVar2 <= *(byte *)(*plVar8 + 0x130)) &&
                   (*(long *)(*(long *)(*plVar8 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)puVar4))
                {
                  UnityEngine_Events_InvokableCall__Invoke_5879b04(plVar8,0);
                  goto LAB_03d316cc;
                }
              }
              plVar8 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                         (lVar7,iVar14,*(undefined8 *)puVar5);
              plVar15 = (long *)*puVar1;
              if (plVar15 == (long *)0x0) {
                uVar13 = FUN_028c269c(*(undefined8 *)puVar3,1);
                *puVar1 = uVar13;
                thunk_FUN_028d9024(puVar1,uVar13);
                plVar15 = (long *)*puVar1;
              }
              if (plVar15 == (long *)0x0) goto LAB_03d3171c;
              if ((lVar12 != 0) &&
                 (lVar6 = thunk_FUN_0287a254(lVar12,*(undefined8 *)(*plVar15 + 0x40)), lVar6 == 0))
              {
                uVar13 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                FUN_028c271c(uVar13,0);
              }
              if ((int)plVar15[3] == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              plVar15[4] = lVar12;
              thunk_FUN_028d9024(plVar15 + 4,lVar12);
              if (plVar8 == (long *)0x0) goto LAB_03d3171c;
              (**(code **)(*plVar8 + 0x178))(plVar8,*puVar1,*(undefined8 *)(*plVar8 + 0x180));
            }
            else {
              lVar11 = *plVar8;
              if ((*(byte *)(lVar11 + 0x130) < *(byte *)(lVar6 + 0x130)) ||
                 (*(long *)(*(long *)(lVar11 + 200) + (ulong)*(byte *)(lVar6 + 0x130) * 8 + -8) !=
                  lVar6)) goto LAB_03d31604;
              (**(code **)(lVar11 + 0x198))(plVar8,lVar12,*(undefined8 *)(lVar11 + 0x1a0));
            }
LAB_03d316cc:
            iVar14 = iVar14 + 1;
          } while (iVar14 < *(int *)(lVar7 + 0x18));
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

