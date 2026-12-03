/* IL2CPP: _GameCore.Scripts.UI.Parallax.Layer$$get_OriginalPosition
UnityEngine_Vector2_o _GameCore_Scripts_UI_Parallax_Layer__get_OriginalPosition (_GameCore_Scripts_UI_Parallax_Layer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Parallax.Layer$$get_OriginalPosition
   UnityEngine_Vector2_o _GameCore_Scripts_UI_Parallax_Layer__get_OriginalPosition
   (_GameCore_Scripts_UI_Parallax_Layer_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_UI_Parallax_Layer__get_OriginalPosition_2d232c8(long param_1)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
                    /* try { // try from 02e232dc to 02f233b3 has its CatchHandler @ 02e22e9c */
  if ((bRam000000000646fc06 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078e10);
    FUN_028c25b8(PTR_DAT_06072628);
    FUN_028c25b8(PTR_DAT_06072630);
    bRam000000000646fc06 = 1;
  }
  if (*(char *)(param_1 + 0x1c) == '\0') {
    if (*(long *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    auVar1 = UnityEngine_RectTransform__get_anchoredPosition_5872d80(*(long *)(param_1 + 0x10),0);
    uVar3 = auVar1._8_8_;
    uVar2 = auVar1._0_8_;
    uStack_38 = 0;
    uStack_40 = 0;
    System_Nullable_Vector2____ctor_37dbf08(&uStack_40,*(undefined8 *)PTR_DAT_06072628);
    *(undefined4 *)(param_1 + 0x24) = uStack_38;
    *(undefined8 *)(param_1 + 0x1c) = uStack_40;
  }
  else {
    uVar2 = (ulong)*(uint *)(param_1 + 0x20);
    uVar3 = 0;
  }
  auVar1._8_8_ = uVar3;
  auVar1._0_8_ = uVar2;
  return auVar1;
}

