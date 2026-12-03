/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$OnDisable
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__OnDisable (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$OnDisable
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__OnDisable
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__OnDisable_2b3e130
               (long *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_060723e8;
  if ((bRam000000000646eb77 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060771c8);
    FUN_028c25b8(PTR_DAT_060723e8);
    bRam000000000646eb77 = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
     (uVar2 = _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__get_IsReadyForMapping_2be3610
                        (**(long **)(*(long *)puVar1 + 0xb8),0), (uVar2 & 1) == 0)) {
    return;
  }
  lVar4 = *param_1;
  uVar2 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar2 != 0) {
    piVar5 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_060771c8) {
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar5 + 3) * 0x10 + 0x138);
        goto LAB_02c3e1f0;
      }
      uVar2 = uVar2 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar2 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_060771c8,3);
LAB_02c3e1f0:
                    /* WARNING: Could not recover jumptable at 0x02c3e200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(param_1,puVar3[1]);
  return;
}

