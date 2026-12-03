/* IL2CPP: _Project.Scripts.Gameplay.UI.TopBar$$Initialize
void _Project_Scripts_Gameplay_UI_TopBar__Initialize (_Project_Scripts_Gameplay_UI_TopBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.UI.TopBar$$Initialize
   void _Project_Scripts_Gameplay_UI_TopBar__Initialize (_Project_Scripts_Gameplay_UI_TopBar_o*
   __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_UI_TopBar__Initialize_28c9fa4(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  int *piVar7;
  
  if ((bRam000000000646d598 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713a0);
    FUN_028c25b8(PTR_DAT_060713a8);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646d598 = 1;
  }
  _Project_Scripts_Gameplay_UI_TopBar__SetLevelText_28ca0d4(param_1);
  if ((param_1[10] != 0) && (lVar4 = *(long *)(param_1[10] + 0x100), lVar4 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar4,0);
    puVar2 = PTR_DAT_060713b0;
    puVar1 = PTR_DAT_060713a8;
    if (param_1[10] != 0) {
      lVar4 = *(long *)(param_1[10] + 0x100);
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
      UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)puVar1,0);
      if (lVar4 != 0) {
        UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar4,uVar5,0);
        if ((param_1[0xb] != 0) && (lVar4 = *(long *)(param_1[0xb] + 0x100), lVar4 != 0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar4,0);
          puVar1 = PTR_DAT_060713a0;
          if (param_1[0xb] != 0) {
            lVar4 = *(long *)(param_1[0xb] + 0x100);
            uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
            UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)puVar1,0);
            if (lVar4 != 0) {
              UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar4,uVar5,0);
              _Project_Scripts_Gameplay_UI_TopBar__InitializeCoinIndicator_28ca14c(param_1);
              puVar1 = PTR_DAT_06071390;
              if ((bRam000000000646d596 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06071390);
                bRam000000000646d596 = 1;
              }
              lVar4 = *param_1;
              uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
              if (uVar6 != 0) {
                piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
                    puVar3 = (undefined8 *)(lVar4 + (long)(*piVar7 + 3) * 0x10 + 0x138);
                    goto LAB_029c9ec8;
                  }
                  uVar6 = uVar6 - 1;
                  piVar7 = piVar7 + 4;
                } while (uVar6 != 0);
              }
              puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,3);
LAB_029c9ec8:
                    /* WARNING: Could not recover jumptable at 0x029c9ed8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)*puVar3)(param_1,puVar3[1]);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

