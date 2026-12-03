/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$Open
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__Open (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$Open
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__Open
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this,
   System_Action_o* callback, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__Open_2b4316c
          (long *param_1,long param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  
  puVar3 = PTR_DAT_0607b328;
  if ((bRam000000000646eba0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b328);
    FUN_028c25b8(PTR_DAT_060702a0);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646eba0 = 1;
  }
  lVar9 = *param_1;
  lVar8 = *(long *)puVar3;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == lVar8) {
        puVar5 = (undefined8 *)(lVar9 + (long)(*piVar11 + 1) * 0x10 + 0x138);
        goto LAB_02c43210;
      }
      uVar10 = uVar10 - 1;
                    /* try { // try from 02c431e8 to 02d432d7 has its CatchHandler @ 02c431e8
                       catch() { ... } // from try @ 02c431e8 with catch @ 02c431e8
                       catch() { ... } // from try @ 02c43368 with catch @ 02c431e8
                       catch() { ... } // from try @ 02c433b0 with catch @ 02c431e8
                       catch() { ... } // from try @ 02c433e8 with catch @ 02c431e8
                       catch() { ... } // from try @ 02c43418 with catch @ 02c431e8 */
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar8,1);
LAB_02c43210:
  (*(code *)*puVar5)(param_1,puVar5[1]);
  lVar8 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  puVar2 = PTR_DAT_060702a0;
  if (lVar8 != 0) {
    UnityEngine_Transform__SetAsLastSibling_587559c(lVar8,0);
    (**(code **)(*param_1 + 0x1f8))(param_1,1,*(undefined8 *)(*param_1 + 0x200));
    uVar6 = DG_Tweening_DOTweenModuleUI__DOFade_28ad250(_UNK_012b5c80,_UNK_012b5d64,param_1[0xc],0);
    DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8(uVar6,1,*(undefined8 *)puVar2);
    lVar8 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__get_LiveEvent_2b430dc
                      (param_1);
    if ((lVar8 != 0) &&
       (lVar8 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_Settings_2b2fb80
                          (lVar8,0), lVar8 != 0)) {
      cVar1 = *(char *)(lVar8 + 0x1c);
      lVar8 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__get_LiveEvent_2b430dc
                        (param_1);
      if ((lVar8 != 0) &&
         (lVar8 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_Settings_2b2fb80
                            (lVar8,0), lVar8 != 0)) {
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__SetBottomAreaState_2b43398
                  (param_1,cVar1 != '\0',*(undefined1 *)(lVar8 + 0x1c));
        (**(code **)(*param_1 + 0x1e8))(param_1,*(undefined8 *)(*param_1 + 0x1f0));
        plVar7 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__get_LiveEvent_2b430dc
                                   (param_1);
                    /* try { // try from 02c432d8 to 02d432df has its CatchHandler @ 02c433c8 */
        if (plVar7 != (long *)0x0) {
          uVar4 = (**(code **)(*plVar7 + 0x198))(plVar7,*(undefined8 *)(*plVar7 + 0x1a0));
          lVar9 = *param_1;
          lVar8 = *(long *)puVar3;
                    /* try { // try from 02c432f4 to 02d432ff has its CatchHandler @ 02c433bc */
          uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar10 != 0) {
            piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == lVar8) {
                puVar5 = (undefined8 *)(lVar9 + (long)(*piVar11 + 2) * 0x10 + 0x138);
                goto LAB_02c4333c;
              }
              uVar10 = uVar10 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 != 0);
          }
          puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar8,2);
LAB_02c4333c:
          puVar3 = PTR_DAT_06071028;
                    /* try { // try from 02c4334c to 02d43367 has its CatchHandler @ 02c433b8 */
          (*(code *)*puVar5)(param_1,uVar4,puVar5[1]);
          if (param_2 != 0) {
            (**(code **)(param_2 + 0x18))
                      (*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x28));
          }
                    /* try { // try from 02c43368 to 02d4338f has its CatchHandler @ 02c431e8 */
          lVar8 = *(long *)puVar3;
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c();
            lVar8 = *(long *)puVar3;
          }
                    /* try { // try from 02c43390 to 02d43397 has its CatchHandler @ 02c433c4 */
          return *(undefined1 (*) [16])(*(long *)(lVar8 + 0xb8) + 0x10);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

