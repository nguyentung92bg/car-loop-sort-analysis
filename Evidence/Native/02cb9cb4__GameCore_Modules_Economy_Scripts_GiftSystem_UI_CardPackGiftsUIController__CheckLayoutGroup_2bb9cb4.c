/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$CheckLayoutGroup
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__CheckLayoutGroup (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this, System_Collections_Generic_List_Card__o* cards, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$CheckLayoutGroup
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__CheckLayoutGroup
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this,
   System_Collections_Generic_List_Card__o* cards, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__CheckLayoutGroup_2bb9cb4
               (long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((bRam000000000646effe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072860);
    bRam000000000646effe = 1;
  }
  if (*(long *)(param_1 + 0x88) != 0) {
    UnityEngine_Behaviour__set_enabled_5864cc8(*(long *)(param_1 + 0x88),1,0);
    if (((*(long *)(param_1 + 0x88) != 0) &&
        (UnityEngine_UI_GridLayoutGroup__set_constraint_5abd70c(*(long *)(param_1 + 0x88),1,0),
        param_2 != 0)) && (*(long *)(param_1 + 0x88) != 0)) {
      uVar3 = 2;
      if (*(int *)(param_2 + 0x18) != 4) {
        uVar3 = 3;
      }
      UnityEngine_UI_GridLayoutGroup__set_constraintCount_5abd770(*(long *)(param_1 + 0x88),uVar3,0)
      ;
      lVar2 = *(long *)(param_1 + 0x88);
      if (lVar2 != 0) {
        iVar4 = 0;
        while (lVar2 = UnityEngine_Component__get_transform_58657bc(lVar2,0), lVar2 != 0) {
          iVar1 = UnityEngine_Transform__get_childCount_5875524(lVar2,0);
          if (iVar1 <= iVar4) {
            return;
          }
          if (((*(long *)(param_1 + 0x88) == 0) ||
              (lVar2 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x88),0),
              lVar2 == 0)) ||
             ((lVar2 = UnityEngine_Transform__GetChild_587594c(lVar2,iVar4,0), lVar2 == 0 ||
              (lVar2 = UnityEngine_Component__get_gameObject_58657f8(lVar2,0), lVar2 == 0)))) break;
          UnityEngine_GameObject__SetActive_5868b78(lVar2,iVar4 < *(int *)(param_2 + 0x18),0);
          lVar2 = *(long *)(param_1 + 0x88);
          iVar4 = iVar4 + 1;
          if (lVar2 == 0) break;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

