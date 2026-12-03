/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.QuitPanel$$InitializeButtons
void _GameCore_Scripts_UI_Panel_Panels_QuitPanel__InitializeButtons (_GameCore_Scripts_UI_Panel_Panels_QuitPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.QuitPanel$$InitializeButtons
   void _GameCore_Scripts_UI_Panel_Panels_QuitPanel__InitializeButtons
   (_GameCore_Scripts_UI_Panel_Panels_QuitPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_QuitPanel__InitializeButtons_2d28d14(long *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  
  if ((bRam000000000646fc34 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a3d8);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646fc34 = 1;
  }
  (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
  puVar3 = PTR_DAT_0608a3d8;
  puVar2 = PTR_DAT_060713b0;
  if (param_1[6] != 0) {
    lVar10 = *(long *)(param_1[6] + 0x100);
    if (lVar10 != 0) {
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
      UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)puVar3,0);
      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar10,uVar4,0);
    }
    if (param_1[7] != 0) {
      lVar10 = *(long *)(param_1[7] + 0x100);
      if (lVar10 == 0) {
        return;
      }
      plVar9 = (long *)param_1[0xb];
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      if (plVar9 != (long *)0x0) {
        UnityEngine_Events_UnityAction___ctor_587b6fc
                  (uVar4,plVar9,*(undefined8 *)(*plVar9 + 0x1b0),0);
        uVar4 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar4,uVar4,0);
        lVar10 = *(long *)(lVar10 + 0x10);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if ((bRam000000000648113c & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060e05e0,uVar4,0);
          bRam000000000648113c = 1;
        }
        lVar5 = *(long *)(lVar10 + 0x18);
        if (lVar5 != 0) {
          lVar6 = *(long *)(lVar5 + 0x10);
          lVar8 = *(long *)PTR_DAT_060e05e0;
          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
          if (lVar6 != 0) {
            uVar1 = *(uint *)(lVar5 + 0x18);
            if (uVar1 < *(uint *)(lVar6 + 0x18)) {
              *(uint *)(lVar5 + 0x18) = uVar1 + 1;
              puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
              *puVar7 = uVar4;
              thunk_FUN_028d9024(puVar7,uVar4);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar5,uVar4,
                         *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
            }
            *(undefined1 *)(lVar10 + 0x28) = 1;
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

