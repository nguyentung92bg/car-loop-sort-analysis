/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifePanel$$SetState
void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__SetState (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifePanel$$SetState
   void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__SetState
   (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__SetState_29f7e58
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  
  puVar2 = PTR_DAT_06072490;
  if ((bRam000000000646e0bd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06077350);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06079030);
    FUN_028c25b8(PTR_DAT_06078aa8);
    FUN_028c25b8(PTR_DAT_06079038);
    FUN_028c25b8(PTR_DAT_06078ab0);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e0bd = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar7 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
  if (lVar7 == 0) goto LAB_02af827c;
  iVar5 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_ConsumableUserLifeCount_2ba018c
                    (lVar7,0);
  puVar1 = PTR_DAT_060727c8;
  if (iVar5 < 1) {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar7 = *(long *)puVar1;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar1;
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x20);
    if ((lVar7 == 0) ||
       (lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)PTR_DAT_06078700),
       lVar7 == 0)) goto LAB_02af827c;
    uVar6 = _Project_Scripts_Backend_Services_TeamService__get_UserHasATeam_2cc2f70(lVar7,0);
  }
  else {
    uVar6 = 1;
  }
  if (*(long *)(param_1 + 0x48) == 0) goto LAB_02af827c;
  UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x48),~uVar6 & 1,0);
  if ((*(long *)(param_1 + 0x60) == 0) ||
     (lVar7 = UnityEngine_GameObject__get_gameObject_5868fe0(*(long *)(param_1 + 0x60),0),
     puVar4 = PTR_DAT_06079038, puVar3 = PTR_DAT_06079030, puVar1 = PTR_DAT_060711c8, lVar7 == 0))
  goto LAB_02af827c;
  UnityEngine_GameObject__SetActive_5868b78(lVar7,uVar6 & 1,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                    (*(undefined8 *)puVar3,*(undefined8 *)puVar4,0);
  puVar3 = PTR_DAT_060727c8;
  if ((uVar6 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar7 = *(long *)puVar3;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar3;
    }
    puVar2 = PTR_DAT_06078700;
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x20);
    if (lVar7 == 0) goto LAB_02af827c;
    lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)PTR_DAT_06078700);
    if (lVar7 == 0) goto LAB_02af827c;
    uVar9 = _Project_Scripts_Backend_Services_TeamService__get_IsUnlocked_2cc6618(lVar7,0);
    if ((uVar9 & 1) != 0) goto LAB_02af814c;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)PTR_DAT_06078aa8,*(undefined8 *)PTR_DAT_06078ab0,0);
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar3);
    }
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar10 = *(long *)puVar3;
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c();
      lVar10 = *(long *)puVar3;
    }
    lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x20);
    if ((((lVar10 == 0) ||
         (lVar10 = System_Lazy_object___get_Value_34b5d60(lVar10,*(undefined8 *)puVar2), lVar10 == 0
         )) || (lVar10 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(lVar10,0)
               , lVar10 == 0)) ||
       (uVar8 = System_Int32__ToString_4eb01e8(lVar10 + 0x14,0), lVar7 == 0)) goto LAB_02af827c;
    uVar8 = System_String__Replace_4d39a40(lVar7,*(undefined8 *)PTR_DAT_06072560,uVar8,0);
    uVar11 = 0;
  }
  else {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar7 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
    if (lVar7 == 0) goto LAB_02af827c;
    iVar5 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_ConsumableUserLifeCount_2ba018c
                      (lVar7,0);
    if (*(long *)(param_1 + 0x68) == 0) goto LAB_02af827c;
    lVar7 = UnityEngine_GameObject__get_gameObject_5868fe0(*(long *)(param_1 + 0x68),0);
    if (lVar7 == 0) goto LAB_02af827c;
    UnityEngine_GameObject__SetActive_5868b78(lVar7,iVar5 < 1,0);
    if ((*(long *)(param_1 + 0x78) == 0) ||
       (lVar7 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x78),0),
       lVar7 == 0)) goto LAB_02af827c;
    UnityEngine_GameObject__SetActive_5868b78(lVar7,0 < iVar5,0);
    if (0 < iVar5) {
      uVar12 = *(undefined8 *)(param_1 + 0x28);
      if (*(int *)(*(long *)PTR_DAT_06077350 + 0xe0) == 0) {
        FUN_028c272c();
      }
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate_5ac0ec8(uVar12,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__InitializeActiveLifeScrollRect_29f83a0
                (param_1);
    }
LAB_02af814c:
    uVar11 = 1;
  }
  uVar12 = *(undefined8 *)(param_1 + 0x58);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar12,uVar8,0,0);
  if ((*(long *)(param_1 + 0x50) != 0) &&
     (lVar7 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x50),0), lVar7 != 0
     )) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar7,uVar11);
    return;
  }
LAB_02af827c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

