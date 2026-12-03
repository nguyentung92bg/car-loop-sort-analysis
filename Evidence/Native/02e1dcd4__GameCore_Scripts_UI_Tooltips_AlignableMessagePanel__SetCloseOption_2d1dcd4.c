/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$SetCloseOption
void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetCloseOption (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, UnityEngine_RectTransform_o* targetTransform, int32_t closeOption, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$SetCloseOption
   void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetCloseOption
   (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, UnityEngine_RectTransform_o*
   targetTransform, int32_t closeOption, const MethodInfo* method); */

void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetCloseOption_2d1dcd4
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  
  puVar1 = PTR_DAT_06089f70;
                    /* try { // try from 02e1dcdc to 02f1dd5b has its CatchHandler @ 02e1de48 */
  if ((bRam000000000646fbc8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076ce0);
    FUN_028c25b8(PTR_DAT_06076cf8);
    FUN_028c25b8(PTR_DAT_06089f78);
    FUN_028c25b8(PTR_DAT_06089f80);
    FUN_028c25b8(PTR_DAT_06089f70);
    bRam000000000646fbc8 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar3 = PTR_DAT_06089f78;
  puVar2 = PTR_DAT_06076cf8;
  puVar1 = PTR_DAT_06076ce0;
  if (lVar5 != 0) {
                    /* try { // try from 02e1dd5c to 02f1dd5f has its CatchHandler @ 02e1de3c */
                    /* try { // try from 02e1dd60 to 02f1de5f has its CatchHandler @ 02e1db64 */
    *(undefined8 *)(lVar5 + 0x10) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x10),param_1);
    *(undefined8 *)(lVar5 + 0x18) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x18),param_2);
    lVar9 = **(long **)(*(long *)puVar2 + 0xb8);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Action_Vector3____ctor_368b8ec(uVar6,lVar5,*(undefined8 *)puVar3,0);
    puVar3 = PTR_DAT_06089f80;
    if (lVar9 != 0) {
      _GameCore_Scripts_Utilities_InputHandler__EnableInputDown_2d02044(lVar9,uVar6,1,0,0);
      lVar10 = **(long **)(*(long *)puVar2 + 0xb8);
      lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Action_Vector3____ctor_368b8ec(lVar9,lVar5,*(undefined8 *)puVar3,0);
      if (lVar10 != 0) {
        if ((bRam000000000646facb & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06089780);
          bRam000000000646facb = 1;
        }
        puVar1 = PTR_DAT_0606d9b0;
        if ((lVar9 == 0) || (*(char *)(lVar10 + 0x24) != '\0')) {
          if (*(char *)(lVar10 + 0x24) != '\0') {
            uVar6 = *(undefined8 *)PTR_DAT_06089780;
            if ((bRam000000000646fb8c & 1) == 0) {
              FUN_028c25b8(PTR_DAT_0606d9b0,0,0);
              bRam000000000646fb8c = 1;
            }
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            puVar1 = PTR_DAT_0606d9b0;
            if ((bRam000000000647f2ab & 1) == 0) {
              FUN_028c25b8(PTR_DAT_0606d9b0,0,0);
              FUN_028c25b8(PTR_DAT_06070f30);
              bRam000000000647f2ab = 1;
            }
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            if (cRam000000000646d647 == '\0') {
              FUN_028c25b8(PTR_DAT_0606d9b0);
              cRam000000000646d647 = '\x01';
            }
            lVar5 = *(long *)puVar1;
            if (*(int *)(lVar5 + 0xe0) == 0) {
              FUN_028c272c();
              lVar5 = *(long *)puVar1;
            }
            plVar11 = *(long **)(*(long *)(lVar5 + 0xb8) + 8);
            if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar5 = *plVar11;
            uVar4 = (ulong)*(ushort *)(lVar5 + 0x12e);
            if (uVar4 != 0) {
              piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
              do {
                if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_06070f30) {
                  puVar7 = (undefined8 *)(lVar5 + (long)(*piVar8 + 6) * 0x10 + 0x138);
                  goto LAB_05935e08;
                }
                uVar4 = uVar4 - 1;
                piVar8 = piVar8 + 4;
              } while (uVar4 != 0);
            }
            puVar7 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_06070f30,6);
LAB_05935e08:
                    /* WARNING: Could not recover jumptable at 0x05935e28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)*puVar7)(plVar11,2,uVar6,0,puVar7[1]);
            return;
          }
        }
        else {
          *(undefined1 *)(lVar10 + 0x38) = 0;
          *(long *)(lVar10 + 0x30) = lVar9;
          thunk_FUN_028d9024((long *)(lVar10 + 0x30),lVar9);
          *(undefined1 *)(lVar10 + 0x24) = 1;
          *(undefined1 *)(lVar10 + 0x26) = 1;
          uVar4 = UnityEngine_Behaviour__get_enabled_5864c8c(lVar10,0);
          if ((uVar4 & 1) == 0) {
            if (pcRam00000000064805c8 == (code *)0x0) {
              pcRam00000000064805c8 = (code *)FUN_028c257c(&UNK_0129539d);
            }
                    /* WARNING: Could not recover jumptable at 0x05964d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam00000000064805c8)(lVar10,1);
            return;
          }
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02e1dc4c with catch @ 02e1de34 */
  FUN_028c284c();
}

