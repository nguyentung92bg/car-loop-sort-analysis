/* IL2CPP: _GameCore.Scripts.UI.Panel.Interfaces.INicknameInputFieldHolder$$InitializeShuffleButton
void _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__InitializeShuffleButton (_GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Interfaces.INicknameInputFieldHolder$$InitializeShuffleButton
   void _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__InitializeShuffleButton
   (_GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__InitializeShuffleButton_28fb378
               (long *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int *piVar11;
  
  puVar3 = PTR_DAT_06072518;
  if ((bRam000000000646d7a5 & 1) == 0) {
                    /* try { // try from 029fb398 to 02afb3fb has its CatchHandler @ 029fb398
                       catch() { ... } // from try @ 029fb398 with catch @ 029fb398
                       catch() { ... } // from try @ 029fb698 with catch @ 029fb398 */
    FUN_028c25b8(PTR_DAT_06072580);
    FUN_028c25b8(PTR_DAT_06072518);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646d7a5 = 1;
  }
  puVar2 = PTR_DAT_0606d8f8;
  lVar7 = *param_1;
  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar9 != 0) {
    piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
        puVar4 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_029fb424;
      }
                    /* try { // try from 029fb3fc to 02afb40f has its CatchHandler @ 029fb714 */
      uVar9 = uVar9 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0);
LAB_029fb424:
  uVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar9 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar9 & 1) == 0) {
    return;
  }
  lVar7 = *param_1;
  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar9 != 0) {
    piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
        puVar4 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_029fb4b0;
      }
      uVar9 = uVar9 - 1;
      piVar11 = piVar11 + 4;
                    /* try { // try from 029fb484 to 02afb4bf has its CatchHandler @ 029fb720 */
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0);
LAB_029fb4b0:
  lVar7 = (*(code *)*puVar4)(param_1,puVar4[1]);
  if ((lVar7 != 0) && (lVar7 = UnityEngine_Component__get_gameObject_58657f8(lVar7,0), lVar7 != 0))
  {
    UnityEngine_GameObject__SetActive_5868b78(lVar7,1,0);
    lVar7 = *param_1;
    uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar9 != 0) {
      piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
          puVar4 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_029fb524;
        }
        uVar9 = uVar9 - 1;
                    /* try { // try from 029fb500 to 02afb52f has its CatchHandler @ 029fb71c */
        piVar11 = piVar11 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0);
LAB_029fb524:
    lVar7 = (*(code *)*puVar4)(param_1,puVar4[1]);
    if ((lVar7 != 0) && (*(long *)(lVar7 + 0x100) != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(*(long *)(lVar7 + 0x100),0);
      lVar7 = *param_1;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
                    /* try { // try from 029fb564 to 02afb5af has its CatchHandler @ 029fb720 */
          if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
            puVar4 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
            goto LAB_029fb590;
          }
          uVar9 = uVar9 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar9 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0);
LAB_029fb590:
      lVar7 = (*(code *)*puVar4)(param_1,puVar4[1]);
      if (lVar7 != 0) {
        lVar7 = *(long *)(lVar7 + 0x100);
        uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
        UnityEngine_Events_UnityAction___ctor_587b6fc
                  (uVar5,param_1,*(undefined8 *)PTR_DAT_06072580,0);
        if (lVar7 != 0) {
          uVar5 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar5,uVar5,0);
          lVar7 = *(long *)(lVar7 + 0x10);
          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if ((bRam000000000648113c & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060e05e0,uVar5,0);
            bRam000000000648113c = 1;
          }
          lVar6 = *(long *)(lVar7 + 0x18);
          if (lVar6 != 0) {
            lVar8 = *(long *)(lVar6 + 0x10);
            lVar10 = *(long *)PTR_DAT_060e05e0;
            *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
            if (lVar8 != 0) {
              uVar1 = *(uint *)(lVar6 + 0x18);
              if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                *(uint *)(lVar6 + 0x18) = uVar1 + 1;
                puVar4 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                *puVar4 = uVar5;
                thunk_FUN_028d9024(puVar4,uVar5);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar6,uVar5,
                           *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
              }
              *(undefined1 *)(lVar7 + 0x28) = 1;
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

