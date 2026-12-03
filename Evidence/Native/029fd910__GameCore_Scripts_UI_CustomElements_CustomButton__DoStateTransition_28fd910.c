/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$DoStateTransition
void _GameCore_Scripts_UI_CustomElements_CustomButton__DoStateTransition (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, int32_t state, bool instant, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$DoStateTransition
   void _GameCore_Scripts_UI_CustomElements_CustomButton__DoStateTransition
   (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, int32_t state, bool instant, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_CustomButton__DoStateTransition_28fd910
               (long param_1,undefined8 param_2,uint param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
  if (*(char *)(param_1 + 0x160) != '\0') {
    return;
  }
  UnityEngine_UI_Selectable__DoStateTransition_5ace910(param_1,param_2,param_3 & 1,0);
  bVar4 = (int)param_2 != 4;
  lVar5 = param_1;
  if (*(char *)(param_1 + 0x119) != '\0') {
    lVar5 = _GameCore_Scripts_UI_CustomElements_CustomButton__SetTextColor_28fd9c4(param_1,bVar4);
  }
  if (*(char *)(param_1 + 0x11a) != '\0') {
    if (*(long *)(param_1 + 0x150) != 0) {
      lVar1 = 0x120;
      if (!bVar4) {
        lVar1 = 0x128;
      }
      _GameCore_Scripts_UI_CustomElements_CustomButton__SetOutlineColor_28fdc70
                (lVar5,*(undefined8 *)(param_1 + lVar1));
    }
    _GameCore_Scripts_UI_CustomElements_CustomButton__SetVertexGradientState_28fdab0(param_1,bVar4);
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
    while (uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_38,*(undefined8 *)puVar3), (uVar6 & 1) != 0) {
      if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Scripts_UI_CustomElements_ToggleImage__Set_28fdcd8(lStack_28,bVar4);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_38,*(undefined8 *)puVar2);
  }
  return;
}

