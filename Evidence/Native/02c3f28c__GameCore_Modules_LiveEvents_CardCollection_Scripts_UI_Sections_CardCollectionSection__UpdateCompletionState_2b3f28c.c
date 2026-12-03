/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$UpdateCompletionState
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__UpdateCompletionState (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$UpdateCompletionState
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__UpdateCompletionState
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__UpdateCompletionState_2b3f28c
               (long param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int *piVar7;
  
  if ((bRam000000000646eb7c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e6e8);
    bRam000000000646eb7c = 1;
  }
  lVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                    (param_1);
  if ((lVar3 != 0) &&
     (plVar4 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                 (lVar3,0), plVar4 != (long *)0x0)) {
    lVar3 = *plVar4;
    uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0607e6e8) {
          puVar5 = (undefined8 *)(lVar3 + (long)(*piVar7 + 2) * 0x10 + 0x138);
          goto LAB_02c3f32c;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0607e6e8,2);
LAB_02c3f32c:
    uVar2 = (*(code *)*puVar5)(plVar4,puVar5[1]);
    if (*(long *)(param_1 + 0x60) != 0) {
      lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x60),0);
      if (lVar3 != 0) {
        uVar1 = (uVar2 ^ 1) & 1;
        UnityEngine_GameObject__SetActive_5868b78(lVar3,uVar1,0);
        if (*(long *)(param_1 + 0xb0) != 0) {
          UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0xb0),uVar1,0);
          lVar3 = *(long *)(param_1 + 0xb8);
          if (lVar3 != 0) {
            if (pcRam00000000064806b0 == (code *)0x0) {
              pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
            }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam00000000064806b0)(lVar3,uVar2 & 1);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

