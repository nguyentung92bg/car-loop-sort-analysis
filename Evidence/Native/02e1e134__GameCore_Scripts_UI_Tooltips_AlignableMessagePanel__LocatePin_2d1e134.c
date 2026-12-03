/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$LocatePin
void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__LocatePin (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, int32_t panelPosition, float anchor, float pinPosition, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$LocatePin
   void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__LocatePin
   (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, int32_t panelPosition, float
   anchor, float pinPosition, const MethodInfo* method); */

void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__LocatePin_2d1e134
               (undefined8 param_1,undefined8 param_2,long param_3,undefined4 param_4)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  float fVar4;
  
  if ((bRam000000000646fbcc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646fbcc = 1;
  }
  switch(param_4) {
  case 2:
    uVar3 = *(undefined8 *)(param_3 + 0x50);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar1 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
    if ((uVar1 & 1) == 0) {
      return;
    }
    if (*(long *)(param_3 + 0x50) == 0) goto LAB_02e1e42c;
    UnityEngine_RectTransform__set_anchorMin_5872bd8(param_1,0,*(long *)(param_3 + 0x50),0);
    if (*(long *)(param_3 + 0x50) == 0) goto LAB_02e1e42c;
    UnityEngine_RectTransform__set_anchorMax_5872cf4(param_1,*(long *)(param_3 + 0x50),0);
    lVar2 = *(long *)(param_3 + 0x50);
    break;
  case 3:
    uVar3 = *(undefined8 *)(param_3 + 0x40);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar1 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
    if ((uVar1 & 1) == 0) {
      return;
    }
    if (*(long *)(param_3 + 0x40) == 0) goto LAB_02e1e42c;
    UnityEngine_RectTransform__set_anchorMin_5872bd8(param_1,0x3f800000,*(long *)(param_3 + 0x40),0)
    ;
    if (*(long *)(param_3 + 0x40) == 0) goto LAB_02e1e42c;
    UnityEngine_RectTransform__set_anchorMax_5872cf4(param_1,*(long *)(param_3 + 0x40),0);
    lVar2 = *(long *)(param_3 + 0x40);
    break;
  case 4:
    uVar3 = *(undefined8 *)(param_3 + 0x48);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar1 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
    if ((uVar1 & 1) == 0) {
      return;
    }
    if (*(long *)(param_3 + 0x48) == 0) goto LAB_02e1e42c;
    fVar4 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80
                             (*(long *)(param_3 + 0x48),0);
    if (*(long *)(param_3 + 0x48) == 0) goto LAB_02e1e42c;
    UnityEngine_RectTransform__set_anchorMin_5872bd8(0,param_1,*(long *)(param_3 + 0x48),0);
    if (*(long *)(param_3 + 0x48) == 0) goto LAB_02e1e42c;
    UnityEngine_RectTransform__set_anchorMax_5872cf4(0,param_1,*(long *)(param_3 + 0x48),0);
    if (*(long *)(param_3 + 0x48) == 0) goto LAB_02e1e42c;
    UnityEngine_RectTransform__set_anchoredPosition_5872e10
              (ABS(fVar4),param_2,*(long *)(param_3 + 0x48),0);
    lVar2 = *(long *)(param_3 + 0x48);
    goto joined_r0x02e1e3e0;
  case 5:
    uVar3 = *(undefined8 *)(param_3 + 0x48);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar1 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
    if ((uVar1 & 1) == 0) {
      return;
    }
    if (*(long *)(param_3 + 0x48) == 0) goto LAB_02e1e42c;
    fVar4 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80
                             (*(long *)(param_3 + 0x48),0);
    if (*(long *)(param_3 + 0x48) == 0) goto LAB_02e1e42c;
    UnityEngine_RectTransform__set_anchorMin_5872bd8(0x3f800000,param_1,*(long *)(param_3 + 0x48),0)
    ;
    if (*(long *)(param_3 + 0x48) == 0) goto LAB_02e1e42c;
    UnityEngine_RectTransform__set_anchorMax_5872cf4(0x3f800000,param_1,*(long *)(param_3 + 0x48),0)
    ;
    if (*(long *)(param_3 + 0x48) == 0) goto LAB_02e1e42c;
    UnityEngine_RectTransform__set_anchoredPosition_5872e10
              (-ABS(fVar4),param_2,*(long *)(param_3 + 0x48),0);
    lVar2 = *(long *)(param_3 + 0x48);
    if (cRam000000000646d45d == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d45d = '\x01';
    }
joined_r0x02e1e3e0:
    if (lVar2 != 0) {
      if (pcRam0000000006480e40 == (code *)0x0) {
        pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
      }
      (*pcRam0000000006480e40)(lVar2,&stack0xffffffffffffffd0);
      return;
    }
    goto LAB_02e1e42c;
  default:
    return;
  }
  if (lVar2 != 0) {
    UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar2,0);
    if (pcRam0000000006480d50 == (code *)0x0) {
      pcRam0000000006480d50 = (code *)FUN_028c257c(&UNK_01286746,0);
    }
    (*pcRam0000000006480d50)(lVar2,&stack0xffffffffffffffe8);
    return;
  }
LAB_02e1e42c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

