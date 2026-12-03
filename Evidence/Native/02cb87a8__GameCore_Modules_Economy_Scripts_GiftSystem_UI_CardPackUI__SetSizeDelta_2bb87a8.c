/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackUI$$SetSizeDelta
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__SetSizeDelta (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_o* __this, UnityEngine_Vector2_o sizeDelta, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackUI$$SetSizeDelta
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__SetSizeDelta
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_o* __this, UnityEngine_Vector2_o
   sizeDelta, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__SetSizeDelta_2bb87a8
               (undefined4 param_1,undefined4 param_2,long param_3)

{
  long lVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  lVar1 = *(long *)(param_3 + 0x30);
  if (lVar1 != 0) {
    uStack_18 = param_1;
    uStack_14 = param_2;
    if (pcRam0000000006480d60 == (code *)0x0) {
      pcRam0000000006480d60 = (code *)FUN_028c257c(&UNK_01284ea8,0);
    }
    (*pcRam0000000006480d60)(lVar1,&uStack_18);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

