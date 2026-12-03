/* IL2CPP: _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedProgressBar$$OnDisable
void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar__OnDisable (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedProgressBar$$OnDisable
   void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar__OnDisable
   (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar__OnDisable_2900634
               (long *param_1)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  
  _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar___ResetSeperators_g__ResetGroup_16_0_2900a64
            (param_1[0x34]);
  _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar___ResetSeperators_g__ResetGroup_16_0_2900a64
            (param_1[0x35]);
  UnityEngine_DrivenRectTransformTracker__Clear_5872938(param_1 + 0x2c,0);
                    /* try { // try from 02a00650 to 02b0066f has its CatchHandler @ 02a0071c */
  if ((bRam000000000648422e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060ba1a8);
    bRam000000000648422e = 1;
  }
  puVar2 = PTR_DAT_060ba1a8;
  if ((char)param_1[4] == '\0') {
    return;
  }
  lVar3 = *(long *)PTR_DAT_060ba1a8;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  puVar6 = *(undefined8 **)(lVar3 + 0xb8);
  plVar7 = (long *)*puVar6;
  uVar1 = *(int *)(puVar6 + 1) - 1;
  *(uint *)(puVar6 + 1) = uVar1;
  if (plVar7 == (long *)0x0) {
LAB_05bc8dac:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (uVar1 < *(uint *)(plVar7 + 3)) {
    lVar3 = plVar7[(long)(int)uVar1 + 4];
    if (lVar3 == 0) goto LAB_05bc8dac;
    *(undefined4 *)(lVar3 + 0xec) = *(undefined4 *)((long)param_1 + 0xec);
    uVar1 = *(uint *)((long)param_1 + 0xec);
    lVar4 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar7 + 0x40));
    if (lVar4 == 0) {
      uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar5,0);
    }
    if (uVar1 < *(uint *)(plVar7 + 3)) {
      plVar7[(long)(int)uVar1 + 4] = lVar3;
      thunk_FUN_028d9024(plVar7 + (long)(int)uVar1 + 4,lVar3);
      plVar7 = *(long **)(*(long *)puVar2 + 0xb8);
      lVar3 = *plVar7;
      if (lVar3 == 0) goto LAB_05bc8dac;
      uVar1 = *(uint *)(plVar7 + 1);
      if (uVar1 < *(uint *)(lVar3 + 0x18)) {
        puVar6 = (undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20);
        *puVar6 = 0;
        thunk_FUN_028d9024(puVar6,0);
        (**(code **)(*param_1 + 0x2c8))(param_1,*(undefined8 *)(*param_1 + 0x2d0));
        UnityEngine_EventSystems_UIBehaviour__OnDisable_5ad9344(param_1,0);
        *(undefined1 *)(param_1 + 4) = 0;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

