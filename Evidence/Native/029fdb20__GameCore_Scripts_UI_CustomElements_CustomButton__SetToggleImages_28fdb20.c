/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$SetToggleImages
void _GameCore_Scripts_UI_CustomElements_CustomButton__SetToggleImages (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, bool isInteractable, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$SetToggleImages
   void _GameCore_Scripts_UI_CustomElements_CustomButton__SetToggleImages
   (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, bool isInteractable, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_CustomButton__SetToggleImages_28fdb20
               (long param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
  if ((bRam000000000646d7b5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072600);
    FUN_028c25b8(PTR_DAT_06072608);
    FUN_028c25b8(PTR_DAT_06072610);
    FUN_028c25b8(PTR_DAT_06072618);
    bRam000000000646d7b5 = 1;
  }
  puVar2 = PTR_DAT_06072608;
  puVar1 = PTR_DAT_06072600;
  uStack_38 = 0;
  uStack_30 = 0;
  lStack_28 = 0;
  if (*(long *)(param_1 + 0x158) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,*(long *)(param_1 + 0x158),*(undefined8 *)PTR_DAT_06072618);
                    /* try { // try from 029fdbb4 to 02afdbbb has its CatchHandler @ 029fdd5c */
    while (uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_38,*(undefined8 *)puVar2), (uVar3 & 1) != 0) {
      if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Scripts_UI_CustomElements_ToggleImage__Set_28fdcd8(lStack_28,param_2 & 1);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_38,*(undefined8 *)puVar1);
  }
  return;
}

