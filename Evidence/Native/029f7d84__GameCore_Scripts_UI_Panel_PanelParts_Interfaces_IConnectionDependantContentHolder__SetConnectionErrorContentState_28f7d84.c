/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.Interfaces.IConnectionDependantContentHolder$$SetConnectionErrorContentState
void _GameCore_Scripts_UI_Panel_PanelParts_Interfaces_IConnectionDependantContentHolder__SetConnectionErrorContentState (_GameCore_Scripts_UI_Panel_PanelParts_Interfaces_IConnectionDependantContentHolder_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.Panel.PanelParts.Interfaces.IConnectionDependantContentHolder$$SetConnectionErrorContentState
   void 
   _GameCore_Scripts_UI_Panel_PanelParts_Interfaces_IConnectionDependantContentHolder__SetConnectionErrorContentState
   (_GameCore_Scripts_UI_Panel_PanelParts_Interfaces_IConnectionDependantContentHolder_o* __this,
   bool isActive, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_PanelParts_Interfaces_IConnectionDependantContentHolder__SetConnectionErrorContentState_28f7d84
               (long *param_1,uint param_2)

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
  
  puVar3 = PTR_DAT_060723d0;
  if ((bRam000000000646d784 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060723d0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646d784 = 1;
  }
  puVar2 = PTR_DAT_0606d8f8;
  lVar6 = *param_1;
                    /* try { // try from 029f7ddc to 02af7e03 has its CatchHandler @ 029f8044 */
  uVar9 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar9 != 0) {
    piVar11 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
        puVar4 = (undefined8 *)(lVar6 + (long)(*piVar11 + 1) * 0x10 + 0x138);
        goto LAB_029f7e30;
      }
      uVar9 = uVar9 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,1);
LAB_029f7e30:
  uVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
                    /* try { // try from 029f7e40 to 02af7e6f has its CatchHandler @ 029f8040 */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar9 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar9 & 1) == 0) {
    return;
  }
  lVar6 = *param_1;
  uVar9 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar9 != 0) {
    piVar11 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
                    /* try { // try from 029f7ea4 to 02af7ef3 has its CatchHandler @ 029f8044 */
        puVar4 = (undefined8 *)(lVar6 + (long)(*piVar11 + 1) * 0x10 + 0x138);
        goto LAB_029f7eb4;
      }
      uVar9 = uVar9 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,1);
LAB_029f7eb4:
  lVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
  if ((lVar6 != 0) && (lVar6 = UnityEngine_GameObject__get_gameObject_5868fe0(lVar6,0), lVar6 != 0))
  {
    UnityEngine_GameObject__SetActive_5868b78(lVar6,param_2 & 1,0);
    if ((param_2 & 1) == 0) {
      return;
    }
    lVar6 = *param_1;
    uVar9 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar9 != 0) {
      piVar11 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
          puVar4 = (undefined8 *)(lVar6 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_029f7f3c;
        }
        uVar9 = uVar9 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0);
LAB_029f7f3c:
                    /* try { // try from 029f7f44 to 02af801f has its CatchHandler @ 029f803c */
    lVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
    if ((lVar6 != 0) && (*(long *)(lVar6 + 0x100) != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(*(long *)(lVar6 + 0x100),0);
      lVar6 = *param_1;
      uVar9 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar9 != 0) {
        piVar11 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
            puVar4 = (undefined8 *)(lVar6 + (long)*piVar11 * 0x10 + 0x138);
            goto LAB_029f7fa8;
          }
          uVar9 = uVar9 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar9 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0);
LAB_029f7fa8:
      lVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
      if (lVar6 != 0) {
        lVar6 = *(long *)(lVar6 + 0x100);
        uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
        if (param_1 != (long *)0x0) {
          lVar7 = *param_1;
          uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar9 != 0) {
            piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
                    /* try { // try from 029f8020 to 02af807f has its CatchHandler @ 029f7cf4 */
                lVar7 = lVar7 + (long)(*piVar11 + 2) * 0x10 + 0x138;
                goto LAB_029f8024;
              }
              uVar9 = uVar9 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar9 != 0);
          }
          lVar7 = FUN_028afe54(param_1,*(long *)puVar3,2);
LAB_029f8024:
          UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)(lVar7 + 8),0);
                    /* catch() { ... } // from try @ 029f7d58 with catch @ 029f8038 */
          if (lVar6 != 0) {
            uVar5 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar5,uVar5,0);
            lVar6 = *(long *)(lVar6 + 0x10);
            if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if ((bRam000000000648113c & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060e05e0,uVar5,0);
              bRam000000000648113c = 1;
            }
            lVar7 = *(long *)(lVar6 + 0x18);
            if (lVar7 != 0) {
              lVar8 = *(long *)(lVar7 + 0x10);
              lVar10 = *(long *)PTR_DAT_060e05e0;
              *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
              if (lVar8 != 0) {
                uVar1 = *(uint *)(lVar7 + 0x18);
                if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                  *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                  puVar4 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar4 = uVar5;
                  thunk_FUN_028d9024(puVar4,uVar5);
                }
                else {
                  System_Collections_Generic_List_object___AddWithResize_35b37f0
                            (lVar7,uVar5,
                             *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                }
                *(undefined1 *)(lVar6 + 0x28) = 1;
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

