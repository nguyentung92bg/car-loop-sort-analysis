/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInfoPanel$$SetState
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInfoPanel__SetState (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInfoPanel_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInfoPanel$$SetState
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInfoPanel__SetState
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInfoPanel_o* __this, bool isActive, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInfoPanel__SetState_29e7b78
               (long param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  
  if ((bRam000000000646e07e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06078aa8);
    FUN_028c25b8(PTR_DAT_06078ab0);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e07e = 1;
  }
  puVar1 = PTR_DAT_060727c8;
  if ((param_2 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    puVar2 = PTR_DAT_06078700;
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
    if (lVar4 == 0) goto LAB_02ae7e50;
    lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078700);
    if (lVar4 == 0) goto LAB_02ae7e50;
    iVar3 = _Project_Scripts_Backend_Services_TeamService__get_CurrentState_2cc67ac(lVar4,0);
    if (*(long *)(param_1 + 0x28) == 0) goto LAB_02ae7e50;
    lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x28),0);
    if (lVar4 == 0) goto LAB_02ae7e50;
    UnityEngine_GameObject__SetActive_5868b78(lVar4,iVar3 == 1,0);
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
    if ((lVar4 == 0) ||
       (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)puVar2), lVar4 == 0))
    goto LAB_02ae7e50;
    uVar5 = _Project_Scripts_Backend_Services_TeamService__get_IsUnlocked_2cc6618(lVar4,0);
    if ((*(long *)(param_1 + 0x20) == 0) ||
       (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x20),0),
       lVar4 == 0)) goto LAB_02ae7e50;
    if ((uVar5 & 1) == 0) {
      UnityEngine_GameObject__SetActive_5868b78(lVar4,1,0);
      plVar8 = *(long **)(param_1 + 0x20);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                        (*(undefined8 *)PTR_DAT_06078aa8,*(undefined8 *)PTR_DAT_06078ab0,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      if (cRam000000000646e0a3 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e0a3 = '\x01';
      }
      lVar6 = *(long *)puVar1;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar1;
      }
      lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x20);
      if ((((lVar6 == 0) ||
           (lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)puVar2), lVar6 == 0)
           ) || (lVar6 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(lVar6,0),
                lVar6 == 0)) ||
         ((uVar7 = System_Int32__ToString_4eb01e8(lVar6 + 0x14,0), lVar4 == 0 ||
          (uVar7 = System_String__Replace_4d39a40(lVar4,*(undefined8 *)PTR_DAT_06072560,uVar7,0),
          plVar8 == (long *)0x0)))) goto LAB_02ae7e50;
      (**(code **)(*plVar8 + 0x558))(plVar8,uVar7,*(undefined8 *)(*plVar8 + 0x560));
    }
    else {
      UnityEngine_GameObject__SetActive_5868b78(lVar4,0,0);
    }
    _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInfoPanel__SetTutorialArrowState_29f0554
              (param_1,iVar3 == 1);
  }
  lVar4 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar4 != 0) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar4,param_2 & 1);
    return;
  }
LAB_02ae7e50:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

