/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.CardRequestButton$$SetInteractable
void _GameCore_Modules_Menu_Scripts_Sections_Team_CardRequestButton__SetInteractable (_GameCore_Modules_Menu_Scripts_Sections_Team_CardRequestButton_o* __this, bool isInteractable, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.CardRequestButton$$SetInteractable
   void _GameCore_Modules_Menu_Scripts_Sections_Team_CardRequestButton__SetInteractable
   (_GameCore_Modules_Menu_Scripts_Sections_Team_CardRequestButton_o* __this, bool isInteractable,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_CardRequestButton__SetInteractable_29dde68
               (long param_1,uint param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  
  if ((bRam000000000646dfe8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646dfe8 = 1;
  }
  puVar2 = PTR_DAT_060727c8;
  if (*(long *)(param_1 + 0x20) != 0) {
    UnityEngine_UI_Selectable__set_interactable_5acdf48(*(long *)(param_1 + 0x20),param_2 & 1,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d882 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d882 = '\x01';
    }
    lVar5 = *(long *)puVar2;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar2;
    }
    lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x48);
    if ((lVar5 != 0) &&
       (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)PTR_DAT_060727d8),
       lVar5 != 0)) {
      iVar1 = *(int *)(lVar5 + 0x24);
      if ((bRam000000000646dfe9 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060727d8);
        FUN_028c25b8(PTR_DAT_06072350);
        FUN_028c25b8(PTR_DAT_06072360);
        FUN_028c25b8(PTR_DAT_060727c8);
        bRam000000000646dfe9 = 1;
      }
      puVar2 = PTR_DAT_060727c8;
      lVar5 = *(long *)(param_1 + 0x20);
      if (lVar5 != 0) {
        _GameCore_Scripts_UI_CustomElements_CustomButton__CheckUI_28fd958
                  (lVar5,iVar1 == 0 && *(char *)(lVar5 + 0xd8) != '\0',0);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646d882 == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
          cRam000000000646d882 = '\x01';
        }
        lVar5 = *(long *)puVar2;
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar2;
        }
        puVar3 = PTR_DAT_060727d8;
        lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x48);
        if ((lVar5 != 0) &&
           (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)PTR_DAT_060727d8),
           lVar5 != 0)) {
          uVar4 = _Project_Scripts_Backend_Services_CardCollectionService__get_IsTimerActive_2ca4c40
                            (lVar5,0);
          if ((uVar4 & 1) != 0) {
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            if (cRam000000000646d882 == '\0') {
              FUN_028c25b8(PTR_DAT_060727c8);
              cRam000000000646d882 = '\x01';
            }
            lVar5 = *(long *)puVar2;
            if (*(int *)(lVar5 + 0xe0) == 0) {
              FUN_028c272c();
              lVar5 = *(long *)puVar2;
            }
            lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x48);
            if ((lVar5 == 0) ||
               (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)puVar3),
               lVar5 == 0)) goto LAB_02addbfc;
            if (*(char *)(lVar5 + 0x1c) != '\0') {
              _GameCore_Modules_Menu_Scripts_Sections_Team_CardRequestButton__OnCardRequestRemainingTimeSet_29ddf3c
                        (*(undefined4 *)(lVar5 + 0x20),param_1);
            }
          }
          if ((*(long *)(param_1 + 0x28) != 0) &&
             (lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x28),0),
             lVar5 != 0)) {
            UnityEngine_GameObject__SetActive_5868b78(lVar5,uVar4 & 1,0);
            lVar5 = *(long *)(param_1 + 0x30);
            if (lVar5 != 0) {
              UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar5,0);
              if (pcRam0000000006480d50 == (code *)0x0) {
                pcRam0000000006480d50 = (code *)FUN_028c257c(&UNK_01286746,0);
              }
              (*pcRam0000000006480d50)(lVar5,&stack0xffffffffffffffe8);
              return;
            }
          }
        }
      }
LAB_02addbfc:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

