/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$SetButtons
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SetButtons (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$SetButtons
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SetButtons
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, bool isActive,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SetButtons_29e7798
               (long param_1,uint param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e08f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e08f = 1;
  }
  uVar9 = *(undefined8 *)(param_1 + 0x40);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
  if ((uVar6 & 1) != 0) {
    if (*(long *)(param_1 + 0x40) == 0) goto LAB_02ae7898;
    UnityEngine_UI_Selectable__set_interactable_5acdf48(*(long *)(param_1 + 0x40),param_2 & 1,0);
  }
  uVar9 = *(undefined8 *)(param_1 + 0x50);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
  if ((uVar6 & 1) != 0) {
    if (*(long *)(param_1 + 0x50) == 0) goto LAB_02ae7898;
    UnityEngine_UI_Selectable__set_interactable_5acdf48(*(long *)(param_1 + 0x50),param_2 & 1,0);
  }
  uVar9 = *(undefined8 *)(param_1 + 0x48);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
  if ((uVar6 & 1) != 0) {
    if (*(long *)(param_1 + 0x48) == 0) {
LAB_02ae7898:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    _GameCore_Modules_Menu_Scripts_Sections_Team_CardRequestButton__SetInteractable_29dde68
              (*(long *)(param_1 + 0x48),param_2 & 1);
    _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__CheckCardRequestButton_29f1000
              (param_1);
  }
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e091 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e091 = 1;
  }
  uVar9 = *(undefined8 *)(param_1 + 0x58);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
  if ((uVar6 & 1) == 0) {
    return;
  }
  if (*(long *)(param_1 + 0x58) == 0) goto LAB_02af19bc;
  lVar7 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x58),0);
  puVar2 = PTR_DAT_060727c8;
  lVar1 = lVar7;
  if ((param_2 & 1) == 0) {
    lVar1 = 0;
  }
  if ((param_2 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar8 = *(long *)puVar2;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar2;
    }
    puVar3 = PTR_DAT_06078700;
    lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x20);
    if (lVar8 == 0) goto LAB_02af19bc;
    lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)PTR_DAT_06078700);
    if (lVar8 == 0) goto LAB_02af19bc;
    uVar6 = _Project_Scripts_Backend_Services_TeamService__get_PrivateTeamsActive_2cc6774(lVar8,0);
    if ((uVar6 & 1) != 0) {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646e0a3 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e0a3 = '\x01';
      }
      lVar7 = *(long *)puVar2;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
      }
      lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x20);
      if ((lVar7 == 0) ||
         (lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)puVar3), lVar7 == 0))
      goto LAB_02af19bc;
      if ((*(long *)(lVar7 + 0x20) == 0) ||
         (uVar6 = _Project_Scripts_Backend_Services_TeamServiceExtensions__IsPrivate_2ccaba4
                            (*(long *)(lVar7 + 0x20),0), (uVar6 & 1) == 0)) {
        bVar4 = false;
      }
      else {
        lVar7 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
        if (lVar7 == 0) goto LAB_02af19bc;
        iVar5 = _Project_Scripts_Backend_Models_TeamInfo__get_MyRole_2ce449c(lVar7,0);
        bVar4 = iVar5 != 1;
      }
      lVar7 = lVar1;
      if (lVar1 == 0) goto LAB_02af19bc;
      goto LAB_02af1998;
    }
  }
  bVar4 = false;
  if (lVar7 != 0) {
LAB_02af1998:
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar7,bVar4);
    return;
  }
LAB_02af19bc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

