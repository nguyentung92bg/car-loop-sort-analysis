/* IL2CPP: _GameCore.Scripts.UI.Tooltips.InteractableTooltip$$EnableInputDownCheck
void _GameCore_Scripts_UI_Tooltips_InteractableTooltip__EnableInputDownCheck (_GameCore_Scripts_UI_Tooltips_InteractableTooltip_o* __this, UnityEngine_RectTransform_o* targetTransform, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Tooltips.InteractableTooltip$$EnableInputDownCheck
   void _GameCore_Scripts_UI_Tooltips_InteractableTooltip__EnableInputDownCheck
   (_GameCore_Scripts_UI_Tooltips_InteractableTooltip_o* __this, UnityEngine_RectTransform_o*
   targetTransform, const MethodInfo* method); */

void _GameCore_Scripts_UI_Tooltips_InteractableTooltip__EnableInputDownCheck_2d1eed0
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  int *piVar9;
  long lVar10;
  long *plVar11;
  
  puVar1 = PTR_DAT_06089fa8;
                    /* try { // try from 02e1eee0 to 02f1eee7 has its CatchHandler @ 02e1f13c */
  if ((bRam000000000646fbd4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076ce0);
    FUN_028c25b8(PTR_DAT_06076cf8);
                    /* try { // try from 02e1ef18 to 02f1ef37 has its CatchHandler @ 02e1f140 */
    FUN_028c25b8(PTR_DAT_06089fb0);
    FUN_028c25b8(PTR_DAT_06089fa8);
    bRam000000000646fbd4 = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar6,0);
  puVar3 = PTR_DAT_06089fb0;
  puVar2 = PTR_DAT_06076cf8;
  puVar1 = PTR_DAT_06076ce0;
  if (lVar6 != 0) {
                    /* try { // try from 02e1ef54 to 02f1ef5b has its CatchHandler @ 02e1f138 */
    *(undefined8 *)(lVar6 + 0x10) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x10),param_1);
                    /* try { // try from 02e1ef78 to 02f1ef7f has its CatchHandler @ 02e1f134 */
    *(undefined8 *)(lVar6 + 0x18) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x18),param_2);
                    /* try { // try from 02e1ef90 to 02f1ef9b has its CatchHandler @ 02e1f130 */
    lVar10 = **(long **)(*(long *)puVar2 + 0xb8);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Action_Vector3____ctor_368b8ec(lVar7,lVar6,*(undefined8 *)puVar3,0);
    if (lVar10 != 0) {
      if ((bRam000000000646faca & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06089778);
        bRam000000000646faca = 1;
      }
      puVar1 = PTR_DAT_0606d9b0;
      if ((lVar7 == 0) || (*(char *)(lVar10 + 0x23) != '\0')) {
        if (*(char *)(lVar10 + 0x23) != '\0') {
          uVar5 = *(undefined8 *)PTR_DAT_06089778;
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
          lVar6 = *(long *)puVar1;
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar6 = *(long *)puVar1;
          }
          plVar11 = *(long **)(*(long *)(lVar6 + 0xb8) + 8);
          if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar6 = *plVar11;
          uVar4 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar4 != 0) {
            piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06070f30) {
                puVar8 = (undefined8 *)(lVar6 + (long)(*piVar9 + 6) * 0x10 + 0x138);
                goto LAB_05935e08;
              }
              uVar4 = uVar4 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar4 != 0);
          }
          puVar8 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_06070f30,6);
LAB_05935e08:
                    /* WARNING: Could not recover jumptable at 0x05935e28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar8)(plVar11,2,uVar5,0,puVar8[1]);
          return;
        }
      }
      else {
        *(undefined1 *)(lVar10 + 0x38) = 0;
        *(long *)(lVar10 + 0x28) = lVar7;
        thunk_FUN_028d9024((long *)(lVar10 + 0x28),lVar7);
        *(undefined1 *)(lVar10 + 0x23) = 1;
        *(undefined1 *)(lVar10 + 0x25) = 0;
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
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

