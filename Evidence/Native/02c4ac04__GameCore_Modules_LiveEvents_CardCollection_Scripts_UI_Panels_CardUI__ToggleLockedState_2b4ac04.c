/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$ToggleLockedState
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__ToggleLockedState (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* card, bool unlock, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$ToggleLockedState
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__ToggleLockedState
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this,
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* card, bool unlock, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__ToggleLockedState_2b4ac04
               (long *param_1,long param_2,uint param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  ulong uVar6;
  int *piVar7;
  
  if ((bRam000000000646ebd0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071390);
    FUN_028c25b8(PTR_DAT_06074238);
    bRam000000000646ebd0 = 1;
  }
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0x1c);
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetLocalStyle_2b49da0
              (param_1,*(undefined4 *)(param_2 + 0x18),param_3 & 1,iVar1 == 1);
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetLockedState_2b49ff0
              (param_1,param_3 & 1,iVar1 == 1,*(undefined4 *)(param_2 + 0x18));
    if ((*(long *)(param_2 + 0x30) != 0) &&
       (lVar2 = *(long *)(*(long *)(param_2 + 0x30) + 0x18), lVar2 != 0)) {
      uVar3 = _GameCore_Scripts_Localization_LocalizedTextPhrases__GetLocalizedText_290e548(lVar2,0)
      ;
      _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetNameField_2b4a094
                (param_1,uVar3,param_3 & 1);
      if ((param_3 & 1) == 0) {
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetRarity_2b4a4f4
                  (param_1,*(undefined4 *)(param_2 + 0x18),0,iVar1 == 1);
        uVar5 = 0;
      }
      else {
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetIcon_2b4a164
                  (param_1,*(undefined8 *)(param_2 + 0x30));
        if (iVar1 != 1) {
          if (((param_1[5] == 0) ||
              (lVar2 = System_Lazy_object___get_Value_34b5d60
                                 (param_1[5],*(undefined8 *)PTR_DAT_06074238), lVar2 == 0)) ||
             (lVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetSet_2b33474
                                (lVar2,*(undefined4 *)(param_2 + 0x28),0,0), lVar2 == 0))
          goto LAB_02c4add4;
          _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__InitializeSetSpecificStylizedComponents_2b4a414
                    (param_1,*(undefined8 *)(lVar2 + 0x38));
        }
        lVar2 = *param_1;
        uVar6 = (ulong)*(ushort *)(lVar2 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06071390) {
              puVar4 = (undefined8 *)(lVar2 + (long)(*piVar7 + 3) * 0x10 + 0x138);
              goto LAB_02c4ad78;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06071390,3);
LAB_02c4ad78:
        (*(code *)*puVar4)(param_1,puVar4[1]);
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetRarity_2b4a4f4
                  (param_1,*(undefined4 *)(param_2 + 0x18),1,iVar1 == 1);
        uVar5 = *(undefined4 *)(param_2 + 0x20);
      }
      if (param_1 != (long *)0x0) {
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetExtraCount_2b4a684
                  (param_1,uVar5);
        lVar2 = param_1[0x1a];
        if (lVar2 != 0) {
          if (pcRam00000000064806b0 == (code *)0x0) {
            pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
          }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam00000000064806b0)(lVar2,0);
          return;
        }
      }
    }
  }
LAB_02c4add4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

