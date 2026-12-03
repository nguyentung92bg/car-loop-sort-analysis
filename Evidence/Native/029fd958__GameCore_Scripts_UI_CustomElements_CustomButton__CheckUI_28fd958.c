/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$CheckUI
void _GameCore_Scripts_UI_CustomElements_CustomButton__CheckUI (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, bool isInteractable, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$CheckUI
   void _GameCore_Scripts_UI_CustomElements_CustomButton__CheckUI
   (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, bool isInteractable, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_CustomButton__CheckUI_28fd958(long param_1,uint param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
  lVar4 = param_1;
  if (*(char *)(param_1 + 0x119) != '\0') {
                    /* try { // try from 029fd978 to 02afdae3 has its CatchHandler @ 029fd978
                       catch() { ... } // from try @ 029fd978 with catch @ 029fd978
                       catch() { ... } // from try @ 029fdce0 with catch @ 029fd978 */
    lVar4 = _GameCore_Scripts_UI_CustomElements_CustomButton__SetTextColor_28fd9c4
                      (param_1,param_2 & 1);
  }
  if (*(char *)(param_1 + 0x11a) != '\0') {
    if (*(long *)(param_1 + 0x150) != 0) {
      lVar1 = 0x120;
      if ((param_2 & 1) == 0) {
        lVar1 = 0x128;
      }
      _GameCore_Scripts_UI_CustomElements_CustomButton__SetOutlineColor_28fdc70
                (lVar4,*(undefined8 *)(param_1 + lVar1));
    }
    _GameCore_Scripts_UI_CustomElements_CustomButton__SetVertexGradientState_28fdab0
              (param_1,param_2 & 1);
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
  if (*(long *)(param_1 + 0x158) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,*(long *)(param_1 + 0x158),*(undefined8 *)PTR_DAT_06072618);
    while (uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_38,*(undefined8 *)puVar3), (uVar5 & 1) != 0) {
      if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Scripts_UI_CustomElements_ToggleImage__Set_28fdcd8(lStack_28,param_2 & 1);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_38,*(undefined8 *)puVar2);
  }
  return;
}

