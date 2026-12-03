/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardRequestPanel$$SetActionButton
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__SetActionButton (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardRequestPanel$$SetActionButton
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__SetActionButton
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__SetActionButton_2b48918
               (long param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
  if (*(long *)(param_1 + 0x38) != 0) {
    UnityEngine_UI_Selectable__set_interactable_5acdf48(*(long *)(param_1 + 0x38),1,0);
    lVar7 = *(long *)(param_1 + 0x38);
    uVar4 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x60),0);
    if (lVar7 != 0) {
      uVar4 = ~uVar4 & 1;
      lVar5 = lVar7;
      if (*(char *)(lVar7 + 0x119) != '\0') {
        lVar5 = _GameCore_Scripts_UI_CustomElements_CustomButton__SetTextColor_28fd9c4
                          (lVar7,uVar4,0);
      }
      if (*(char *)(lVar7 + 0x11a) != '\0') {
        if (*(long *)(lVar7 + 0x150) != 0) {
          lVar1 = 0x120;
          if (uVar4 == 0) {
            lVar1 = 0x128;
          }
          _GameCore_Scripts_UI_CustomElements_CustomButton__SetOutlineColor_28fdc70
                    (lVar5,*(undefined8 *)(lVar7 + lVar1));
        }
        _GameCore_Scripts_UI_CustomElements_CustomButton__SetVertexGradientState_28fdab0
                  (lVar7,uVar4);
      }
      if ((bRam000000000646d7b5 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06072600);
        FUN_028c25b8(PTR_DAT_06072608);
        FUN_028c25b8(PTR_DAT_06072610);
        FUN_028c25b8(PTR_DAT_06072618);
        bRam000000000646d7b5 = 1;
      }
      puVar3 = PTR_DAT_06072608;
      puVar2 = PTR_DAT_06072600;
      uStack_38 = 0;
      uStack_30 = 0;
      lStack_28 = 0;
      if (*(long *)(lVar7 + 0x158) != 0) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_38,*(long *)(lVar7 + 0x158),*(undefined8 *)PTR_DAT_06072618);
        while (uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                 (&uStack_38,*(undefined8 *)puVar3), (uVar6 & 1) != 0) {
          if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          _GameCore_Scripts_UI_CustomElements_ToggleImage__Set_28fdcd8(lStack_28,uVar4);
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_38,*(undefined8 *)puVar2);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

