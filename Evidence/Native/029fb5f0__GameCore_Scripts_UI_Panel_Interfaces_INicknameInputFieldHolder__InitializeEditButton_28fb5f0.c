/* IL2CPP: _GameCore.Scripts.UI.Panel.Interfaces.INicknameInputFieldHolder$$InitializeEditButton
void _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__InitializeEditButton (_GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder_o* __this, System_Action_o* onClick, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Interfaces.INicknameInputFieldHolder$$InitializeEditButton
   void _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__InitializeEditButton
   (_GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder_o* __this, System_Action_o*
   onClick, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__InitializeEditButton_28fb5f0
               (long *param_1,undefined8 param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int *piVar11;
  
  puVar2 = PTR_DAT_06072588;
                    /* try { // try from 029fb600 to 02afb697 has its CatchHandler @ 029fb718 */
  if ((bRam000000000646d7a6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072518);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072590);
    FUN_028c25b8(PTR_DAT_06072588);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646d7a6 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar4,0);
  puVar3 = PTR_DAT_06072518;
  puVar2 = PTR_DAT_0606d8f8;
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),param_2);
    lVar7 = *param_1;
                    /* try { // try from 029fb698 to 02afb75b has its CatchHandler @ 029fb398 */
    uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar9 != 0) {
      piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
          puVar5 = (undefined8 *)(lVar7 + (long)(*piVar11 + 2) * 0x10 + 0x138);
          goto LAB_029fb6e4;
        }
        uVar9 = uVar9 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,2);
LAB_029fb6e4:
    uVar6 = (*(code *)*puVar5)(param_1,puVar5[1]);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    uVar9 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
                    /* catch() { ... } // from try @ 029fb3fc with catch @ 029fb714 */
    if ((uVar9 & 1) == 0) {
                    /* try { // try from 029fb764 to 02afb7c7 has its CatchHandler @ 029fb764
                       catch() { ... } // from try @ 029fb764 with catch @ 029fb764
                       catch() { ... } // from try @ 029fba64 with catch @ 029fb764 */
      return;
    }
                    /* catch() { ... } // from try @ 029fb600 with catch @ 029fb718 */
    lVar7 = *param_1;
                    /* catch() { ... } // from try @ 029fb500 with catch @ 029fb71c */
                    /* catch() { ... } // from try @ 029fb484 with catch @ 029fb720
                       catch() { ... } // from try @ 029fb564 with catch @ 029fb720 */
    uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar9 != 0) {
      piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
          puVar5 = (undefined8 *)(lVar7 + (long)(*piVar11 + 2) * 0x10 + 0x138);
          goto LAB_029fb778;
        }
        uVar9 = uVar9 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,2);
LAB_029fb778:
    lVar7 = (*(code *)*puVar5)(param_1,puVar5[1]);
    if ((lVar7 != 0) && (lVar7 = UnityEngine_Component__get_gameObject_58657f8(lVar7,0), lVar7 != 0)
       ) {
      UnityEngine_GameObject__SetActive_5868b78(lVar7,1,0);
      lVar7 = *param_1;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
            puVar5 = (undefined8 *)(lVar7 + (long)(*piVar11 + 2) * 0x10 + 0x138);
            goto LAB_029fb7f0;
          }
          uVar9 = uVar9 - 1;
                    /* try { // try from 029fb7c8 to 02afb7db has its CatchHandler @ 029fbae0 */
          piVar11 = piVar11 + 4;
        } while (uVar9 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,2);
LAB_029fb7f0:
      lVar7 = (*(code *)*puVar5)(param_1,puVar5[1]);
      if ((lVar7 != 0) && (*(long *)(lVar7 + 0x100) != 0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(*(long *)(lVar7 + 0x100),0);
        lVar7 = *param_1;
        uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar9 != 0) {
          piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
                    /* try { // try from 029fb850 to 02afb88b has its CatchHandler @ 029fbaec */
              puVar5 = (undefined8 *)(lVar7 + (long)(*piVar11 + 2) * 0x10 + 0x138);
              goto LAB_029fb860;
            }
            uVar9 = uVar9 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar9 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,2);
LAB_029fb860:
        lVar7 = (*(code *)*puVar5)(param_1,puVar5[1]);
        if (lVar7 != 0) {
          lVar7 = *(long *)(lVar7 + 0x100);
          uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
          UnityEngine_Events_UnityAction___ctor_587b6fc
                    (uVar6,lVar4,*(undefined8 *)PTR_DAT_06072590,0);
          if (lVar7 != 0) {
            uVar6 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar6,uVar6,0);
            lVar4 = *(long *)(lVar7 + 0x10);
            if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if ((bRam000000000648113c & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060e05e0,uVar6,0);
              bRam000000000648113c = 1;
            }
            lVar7 = *(long *)(lVar4 + 0x18);
            if (lVar7 != 0) {
              lVar8 = *(long *)(lVar7 + 0x10);
              lVar10 = *(long *)PTR_DAT_060e05e0;
              *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
              if (lVar8 != 0) {
                uVar1 = *(uint *)(lVar7 + 0x18);
                if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                  *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                  puVar5 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar5 = uVar6;
                  thunk_FUN_028d9024(puVar5,uVar6);
                }
                else {
                  System_Collections_Generic_List_object___AddWithResize_35b37f0
                            (lVar7,uVar6,
                             *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                }
                *(undefined1 *)(lVar4 + 0x28) = 1;
                return;
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

