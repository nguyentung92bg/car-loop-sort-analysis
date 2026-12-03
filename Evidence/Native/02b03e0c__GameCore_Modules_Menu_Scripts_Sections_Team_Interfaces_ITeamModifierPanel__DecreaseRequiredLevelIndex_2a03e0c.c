/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$DecreaseRequiredLevelIndex
void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__DecreaseRequiredLevelIndex (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$DecreaseRequiredLevelIndex
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__DecreaseRequiredLevelIndex
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__DecreaseRequiredLevelIndex_2a03e0c
               (long *param_1)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  undefined8 uVar14;
  
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b03de4 with catch @ 02b03e0c
                        */
  puVar3 = PTR_DAT_06078718;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b03d4c with catch @ 02b03e10
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b03d58 with catch @ 02b03e14
                        */
                    /* try { // try from 02b03e24 to 02c03e27 has its CatchHandler @ 02b03e38 */
  if ((bRam000000000646e12f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078718);
                    /* catch() { ... } // from try @ 02b03e24 with catch @ 02b03e38 */
    bRam000000000646e12f = 1;
  }
  lVar10 = *param_1;
  uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
        puVar7 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
        goto LAB_02b03e8c;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
                    /* try { // try from 02b03e78 to 02c03e9f has its CatchHandler @ 02b03eb4 */
  puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0);
LAB_02b03e8c:
  lVar10 = (*(code *)*puVar7)(param_1,puVar7[1]);
  if (lVar10 != 0) {
                    /* try { // try from 02b03ea0 to 02c03eab has its CatchHandler @ 02b03aa0 */
    iVar5 = _Project_Scripts_Backend_Models_TeamInfo__get_RequiredLevel_2ce4408(lVar10,0);
    if (iVar5 < 1) {
      return;
    }
                    /* try { // try from 02b03eac to 02c03eb3 has its CatchHandler @ 02b03eb4 */
    lVar10 = *param_1;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b03e78 with catch @ 02b03eb4
                       catch(type#2 @ 00000000) { ... } // from try @ 02b03eac with catch @ 02b03eb4
                        */
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
          puVar7 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_02b03f04;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0);
LAB_02b03f04:
    lVar10 = (*(code *)*puVar7)(param_1,puVar7[1]);
    lVar11 = *param_1;
    uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
          puVar7 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_02b03f60;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0);
LAB_02b03f60:
    lVar11 = (*(code *)*puVar7)(param_1,puVar7[1]);
    if ((lVar11 != 0) &&
       (iVar5 = _Project_Scripts_Backend_Models_TeamInfo__get_RequiredLevel_2ce4408(lVar11,0),
       lVar10 != 0)) {
      _Project_Scripts_Backend_Models_TeamInfo__set_RequiredLevel_2ce4424
                (lVar10,iVar5 - 0x32U & ((int)(iVar5 - 0x32U) >> 0x1f ^ 0xffffffffU),0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__SetRequiredLevelIndexText_2a024e0
                (param_1);
      puVar3 = PTR_DAT_06078718;
      if ((bRam000000000646e131 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06078718);
        FUN_028c25b8(PTR_DAT_060728f0);
        bRam000000000646e131 = 1;
      }
      lVar10 = *param_1;
      uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
            puVar7 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0x14) * 0x10 + 0x138);
            goto LAB_02b026ac;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0x14);
LAB_02b026ac:
      lVar10 = (*(code *)*puVar7)(param_1,puVar7[1]);
      lVar11 = *param_1;
      uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
            puVar7 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_02b02708;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0);
LAB_02b02708:
      lVar11 = (*(code *)*puVar7)(param_1,puVar7[1]);
      if ((lVar11 != 0) &&
         (iVar5 = _Project_Scripts_Backend_Models_TeamInfo__get_RequiredLevel_2ce4408(lVar11,0),
         lVar10 != 0)) {
        UnityEngine_UI_Selectable__set_interactable_5acdf48(lVar10,0 < iVar5,0);
        lVar10 = *param_1;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
              puVar7 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0x12) * 0x10 + 0x138);
              goto LAB_02b02788;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0x12);
LAB_02b02788:
        plVar6 = (long *)(*(code *)*puVar7)(param_1,puVar7[1]);
        lVar10 = *param_1;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
              puVar7 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_02b027e4;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0);
LAB_02b027e4:
        lVar10 = (*(code *)*puVar7)(param_1,puVar7[1]);
        puVar3 = PTR_DAT_060728f0;
        if (lVar10 != 0) {
          iVar5 = _Project_Scripts_Backend_Models_TeamInfo__get_RequiredLevel_2ce4408(lVar10,0);
          lVar10 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                             (*(undefined8 *)puVar3);
          if ((lVar10 != 0) &&
             (iVar4 = _GameCore_Scripts_Levels_LevelsCollection__get_MaxLevelIndex_2912f14(lVar10,0)
             , puVar3 = PTR_DAT_060e5660, plVar6 != (long *)0x0)) {
            bVar1 = iVar5 < iVar4 + 1;
            if ((bRam0000000006484227 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_0606f240,bVar1,0);
              FUN_028c25b8(PTR_DAT_0606d8f8);
              FUN_028c25b8(PTR_DAT_060e5660);
              bRam0000000006484227 = 1;
            }
            uVar12 = UnityEngine_UI_SetPropertyUtility__SetStruct_bool__3210250
                               (plVar6 + 0x1b,bVar1,*(undefined8 *)puVar3);
            puVar3 = PTR_DAT_0606f240;
            if ((uVar12 & 1) == 0) {
              return;
            }
            if ((char)plVar6[0x1b] == '\0') {
              if (*(int *)(*(long *)PTR_DAT_0606f240 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar8 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
              puVar2 = PTR_DAT_0606d8f8;
              if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
                FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
              }
              uVar12 = UnityEngine_Object__op_Inequality_58688bc(uVar8,0,0);
              if ((uVar12 & 1) != 0) {
                if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                lVar10 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
                if (lVar10 == 0) {
LAB_05bce0b4:
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                uVar14 = *(undefined8 *)(lVar10 + 0x40);
                uVar8 = UnityEngine_Component__get_gameObject_58657f8(plVar6,0);
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar2);
                }
                uVar12 = UnityEngine_Object__op_Equality_58695f4(uVar14,uVar8,0);
                if ((uVar12 & 1) != 0) {
                  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  lVar10 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
                  if (lVar10 == 0) goto LAB_05bce0b4;
                  UnityEngine_EventSystems_EventSystem__SetSelectedGameObject_5ad940c(lVar10,0,0);
                }
              }
            }
            uVar12 = (**(code **)(*plVar6 + 0x2b8))(plVar6,*(undefined8 *)(*plVar6 + 0x2c0));
            if ((uVar12 & 1) == 0) {
              uVar9 = 4;
            }
            else if (*(char *)((long)plVar6 + 0xf1) == '\0') {
              if (*(char *)((long)plVar6 + 0xf2) == '\0') {
                uVar9 = (undefined1)plVar6[0x1e];
              }
              else {
                uVar9 = 3;
              }
            }
            else {
              uVar9 = 2;
            }
                    /* WARNING: Could not recover jumptable at 0x05bcdc80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar6 + 0x2d8))(plVar6,uVar9,0,*(undefined8 *)(*plVar6 + 0x2e0));
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

