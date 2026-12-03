/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.CardRequestButton$$SetButtonState
void _GameCore_Modules_Menu_Scripts_Sections_Team_CardRequestButton__SetButtonState (_GameCore_Modules_Menu_Scripts_Sections_Team_CardRequestButton_o* __this, int32_t ability, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.CardRequestButton$$SetButtonState
   void _GameCore_Modules_Menu_Scripts_Sections_Team_CardRequestButton__SetButtonState
   (_GameCore_Modules_Menu_Scripts_Sections_Team_CardRequestButton_o* __this, int32_t ability, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_CardRequestButton__SetButtonState_29dda3c
               (long param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  
  if ((bRam000000000646dfe9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_06072350);
    FUN_028c25b8(PTR_DAT_06072360);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646dfe9 = 1;
  }
  puVar1 = PTR_DAT_060727c8;
  lVar4 = *(long *)(param_1 + 0x20);
  if (lVar4 != 0) {
    _GameCore_Scripts_UI_CustomElements_CustomButton__CheckUI_28fd958
              (lVar4,param_2 == 0 && *(char *)(lVar4 + 0xd8) != '\0',0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d882 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d882 = '\x01';
    }
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    puVar2 = PTR_DAT_060727d8;
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x48);
    if ((lVar4 != 0) &&
       (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_060727d8),
       lVar4 != 0)) {
      uVar3 = _Project_Scripts_Backend_Services_CardCollectionService__get_IsTimerActive_2ca4c40
                        (lVar4,0);
      if ((uVar3 & 1) != 0) {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646d882 == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
          cRam000000000646d882 = '\x01';
        }
        lVar4 = *(long *)puVar1;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x48);
        if ((lVar4 == 0) ||
           (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)puVar2), lVar4 == 0)
           ) goto LAB_02addbfc;
        if (*(char *)(lVar4 + 0x1c) != '\0') {
          _GameCore_Modules_Menu_Scripts_Sections_Team_CardRequestButton__OnCardRequestRemainingTimeSet_29ddf3c
                    (*(undefined4 *)(lVar4 + 0x20),param_1);
        }
      }
      if ((*(long *)(param_1 + 0x28) != 0) &&
         (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x28),0),
         lVar4 != 0)) {
        UnityEngine_GameObject__SetActive_5868b78(lVar4,uVar3 & 1,0);
        lVar4 = *(long *)(param_1 + 0x30);
        if (lVar4 != 0) {
          UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar4,0);
          if (pcRam0000000006480d50 == (code *)0x0) {
            pcRam0000000006480d50 = (code *)FUN_028c257c(&UNK_01286746,0);
          }
          (*pcRam0000000006480d50)(lVar4,&stack0xffffffffffffffe8);
          return;
        }
      }
    }
  }
LAB_02addbfc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

