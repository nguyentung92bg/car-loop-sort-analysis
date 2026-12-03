/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$CheckRequiredLevelIndexButtonsState
void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__CheckRequiredLevelIndexButtonsState (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$CheckRequiredLevelIndexButtonsState
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__CheckRequiredLevelIndexButtonsState
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__CheckRequiredLevelIndexButtonsState_2a0261c
               (long *param_1)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  undefined8 uVar14;
  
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
        puVar6 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0x14) * 0x10 + 0x138);
        goto LAB_02b026ac;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0x14);
LAB_02b026ac:
  lVar10 = (*(code *)*puVar6)(param_1,puVar6[1]);
  lVar11 = *param_1;
  uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
        puVar6 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
        goto LAB_02b02708;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0);
LAB_02b02708:
  lVar11 = (*(code *)*puVar6)(param_1,puVar6[1]);
  if ((lVar11 != 0) &&
     (iVar4 = _Project_Scripts_Backend_Models_TeamInfo__get_RequiredLevel_2ce4408(lVar11,0),
     lVar10 != 0)) {
    UnityEngine_UI_Selectable__set_interactable_5acdf48(lVar10,0 < iVar4,0);
    lVar10 = *param_1;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
          puVar6 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0x12) * 0x10 + 0x138);
          goto LAB_02b02788;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0x12);
LAB_02b02788:
    plVar7 = (long *)(*(code *)*puVar6)(param_1,puVar6[1]);
    lVar10 = *param_1;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
          puVar6 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_02b027e4;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0);
LAB_02b027e4:
    lVar10 = (*(code *)*puVar6)(param_1,puVar6[1]);
    puVar3 = PTR_DAT_060728f0;
    if (lVar10 != 0) {
      iVar4 = _Project_Scripts_Backend_Models_TeamInfo__get_RequiredLevel_2ce4408(lVar10,0);
      lVar10 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                         (*(undefined8 *)puVar3);
      if ((lVar10 != 0) &&
         (iVar5 = _GameCore_Scripts_Levels_LevelsCollection__get_MaxLevelIndex_2912f14(lVar10,0),
         puVar3 = PTR_DAT_060e5660, plVar7 != (long *)0x0)) {
        bVar1 = iVar4 < iVar5 + 1;
        if ((bRam0000000006484227 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606f240,bVar1,0);
          FUN_028c25b8(PTR_DAT_0606d8f8);
          FUN_028c25b8(PTR_DAT_060e5660);
          bRam0000000006484227 = 1;
        }
        uVar12 = UnityEngine_UI_SetPropertyUtility__SetStruct_bool__3210250
                           (plVar7 + 0x1b,bVar1,*(undefined8 *)puVar3);
        puVar3 = PTR_DAT_0606f240;
        if ((uVar12 & 1) == 0) {
          return;
        }
        if ((char)plVar7[0x1b] == '\0') {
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
            uVar8 = UnityEngine_Component__get_gameObject_58657f8(plVar7,0);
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
        uVar12 = (**(code **)(*plVar7 + 0x2b8))(plVar7,*(undefined8 *)(*plVar7 + 0x2c0));
        if ((uVar12 & 1) == 0) {
          uVar9 = 4;
        }
        else if (*(char *)((long)plVar7 + 0xf1) == '\0') {
          if (*(char *)((long)plVar7 + 0xf2) == '\0') {
            uVar9 = (undefined1)plVar7[0x1e];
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
        (**(code **)(*plVar7 + 0x2d8))(plVar7,uVar9,0,*(undefined8 *)(*plVar7 + 0x2e0));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

