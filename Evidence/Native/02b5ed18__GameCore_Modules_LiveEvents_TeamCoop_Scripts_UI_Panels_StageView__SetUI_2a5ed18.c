/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageView$$SetUI
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__SetUI (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageView$$SetUI
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__SetUI
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__SetUI_2a5ed18(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  int *piVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar3 = PTR_DAT_0607b240;
  puVar2 = PTR_DAT_060711c8;
                    /* try { // try from 02b5ed30 to 02c5ed83 has its CatchHandler @ 02b5f390 */
  if ((bRam000000000646e434 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0607afd0);
    FUN_028c25b8(PTR_DAT_0607b248);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06074a58);
                    /* try { // try from 02b5ed88 to 02c5eddb has its CatchHandler @ 02b5f38c */
    FUN_028c25b8(PTR_DAT_0607b240);
    FUN_028c25b8(PTR_DAT_0607b250);
    bRam000000000646e434 = 1;
  }
  puVar4 = PTR_DAT_0607b248;
  uStack_34 = 0;
  uStack_38 = *(undefined4 *)(param_1 + 0x98);
  uVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_38);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
                    /* try { // try from 02b5ede0 to 02c5ee33 has its CatchHandler @ 02b5f388 */
  uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar6,1,*(undefined8 *)puVar4);
  if ((uVar7 & 1) == 0) {
    uStack_3c = *(undefined4 *)(param_1 + 0x98);
                    /* try { // try from 02b5ef5c to 02c5ef97 has its CatchHandler @ 02b5f37c */
    uVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_3c);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                      (uVar6,2,*(undefined8 *)puVar4);
    if (*(long *)(param_1 + 0x90) != 0) {
      uVar12 = *(undefined8 *)(*(long *)(param_1 + 0x90) + 0x18);
      plVar11 = *(long **)(param_1 + 0x38);
                    /* try { // try from 02b5efa0 to 02c5efa7 has its CatchHandler @ 02b5f30c */
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
                    /* try { // try from 02b5efbc to 02c5eff7 has its CatchHandler @ 02b5f378 */
      System_Action___ctor_4e298ac(uVar6,param_1,*(undefined8 *)PTR_DAT_0607b250,0);
      if (plVar11 != (long *)0x0) {
        if ((uVar7 & 1) == 0) {
                    /* try { // try from 02b5f060 to 02c5f067 has its CatchHandler @ 02b5f304 */
          _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__Initialize_2aea45c
                    (0x3f800000,plVar11,uVar12,0,0,0,uVar6,4,0);
                    /* try { // try from 02b5f07c to 02c5f0b7 has its CatchHandler @ 02b5f370 */
          (**(code **)(*plVar11 + 0x268))(plVar11,0,0,*(undefined8 *)(*plVar11 + 0x270));
          if (*(long *)(param_1 + 0x20) != 0) {
            UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x20),0,0);
            if ((*(long *)(param_1 + 0x30) != 0) &&
               (lVar8 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x30),0),
               lVar8 != 0)) {
                    /* try { // try from 02b5f0c0 to 02c5f0c7 has its CatchHandler @ 02b5f300 */
              UnityEngine_GameObject__SetActive_5868b78(lVar8,0,0);
              if ((*(long *)(param_1 + 0x48) != 0) &&
                 (lVar8 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x48),0)
                 , lVar8 != 0)) {
                    /* try { // try from 02b5f0dc to 02c5f117 has its CatchHandler @ 02b5f36c */
                uVar6 = 1;
                goto LAB_02b5f194;
              }
            }
          }
        }
        else {
          _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__Initialize_2aea45c
                    (0x3f800000,plVar11,uVar12,0,0,0,uVar6,0,0);
                    /* try { // try from 02b5f000 to 02c5f007 has its CatchHandler @ 02b5f308 */
          (**(code **)(*plVar11 + 0x268))(plVar11,0,0,*(undefined8 *)(*plVar11 + 0x270));
                    /* try { // try from 02b5f01c to 02c5f057 has its CatchHandler @ 02b5f374 */
          if (*(char *)(param_1 + 0x88) == '\0') {
                    /* try { // try from 02b5f144 to 02c5f197 has its CatchHandler @ 02b5f380 */
            bVar5 = true;
          }
          else {
            lVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__get_TeamCoop_2a5eb84
                              (param_1);
            if ((((lVar8 == 0) || (*(long *)(lVar8 + 0x28) == 0)) ||
                (lVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UIController__get_FullScreenPanel_2a5b580
                                   (), lVar8 == 0)) || (*(long *)(lVar8 + 0x58) == 0))
            goto LAB_02b5f1b0;
            bVar5 = *(int *)(*(long *)(lVar8 + 0x58) + 0x20) == 2;
          }
          if (*(long *)(param_1 + 0x20) != 0) {
            UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x20),bVar5 ^ 1,0);
            if ((*(long *)(param_1 + 0x30) != 0) &&
               (lVar8 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x30),0),
               lVar8 != 0)) {
              UnityEngine_GameObject__SetActive_5868b78(lVar8,bVar5,0);
              if ((*(long *)(param_1 + 0x48) != 0) &&
                 (lVar8 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x48),0)
                 , lVar8 != 0)) {
                uVar6 = 0;
LAB_02b5f194:
                    /* try { // try from 02b5f198 to 02c5f1df has its CatchHandler @ 02b5e7cc */
                UnityEngine_GameObject__SetActive_5868b78(lVar8,uVar6,0);
                return;
              }
            }
          }
        }
      }
    }
  }
  else if (*(long *)(param_1 + 0x90) != 0) {
    uVar12 = *(undefined8 *)(*(long *)(param_1 + 0x90) + 0x18);
    plVar11 = *(long **)(param_1 + 0x38);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
    System_Action___ctor_4e298ac(uVar6,param_1,*(undefined8 *)PTR_DAT_0607b250,0);
    if (plVar11 != (long *)0x0) {
                    /* try { // try from 02b5ee38 to 02c5eeb7 has its CatchHandler @ 02b5f3a0 */
      _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__Initialize_2aea45c
                (0x3f800000,plVar11,uVar12,0,0,0,uVar6,0,0);
      (**(code **)(*plVar11 + 0x268))(plVar11,0,0,*(undefined8 *)(*plVar11 + 0x270));
      if (*(long *)(param_1 + 0x20) != 0) {
        UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x20),1,0);
        if ((*(long *)(param_1 + 0x30) != 0) &&
           (lVar8 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x30),0),
           lVar8 != 0)) {
          UnityEngine_GameObject__SetActive_5868b78(lVar8,0,0);
          if ((*(long *)(param_1 + 0x48) != 0) &&
             (lVar8 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x48),0),
             lVar8 != 0)) {
            UnityEngine_GameObject__SetActive_5868b78(lVar8,0,0);
                    /* try { // try from 02b5eec8 to 02c5eecf has its CatchHandler @ 02b5f318 */
            uVar6 = *(undefined8 *)(param_1 + 0x28);
            lVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__get_TeamCoop_2a5eb84
                              (param_1);
            if (lVar8 != 0) {
              if ((bRam000000000646e3ae & 1) == 0) {
                    /* try { // try from 02b5eee8 to 02c5eeef has its CatchHandler @ 02b5f314 */
                FUN_028c25b8(PTR_DAT_06074a48);
                bRam000000000646e3ae = 1;
              }
              plVar11 = *(long **)(lVar8 + 0x20);
              if (plVar11 != (long *)0x0) {
                    /* try { // try from 02b5ef04 to 02c5ef3f has its CatchHandler @ 02b5f384 */
                lVar8 = *plVar11;
                uVar1 = *(undefined4 *)(param_1 + 0x8c);
                uVar7 = (ulong)*(ushort *)(lVar8 + 0x12e);
                if (uVar7 != 0) {
                  piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06074a58) {
                      puVar9 = (undefined8 *)(lVar8 + (long)(*piVar10 + 0xe) * 0x10 + 0x138);
                      goto LAB_02b5f0f4;
                    }
                    uVar7 = uVar7 - 1;
                    piVar10 = piVar10 + 4;
                  } while (uVar7 != 0);
                }
                    /* try { // try from 02b5ef48 to 02c5ef4f has its CatchHandler @ 02b5f310 */
                puVar9 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_06074a58,0xe);
LAB_02b5f0f4:
                uStack_34 = (*(code *)*puVar9)(plVar11,uVar1,puVar9[1]);
                uVar12 = System_Int32__ToString_4eb01e8(&uStack_34,0);
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02b5f128 to 02c5f12f has its CatchHandler @ 02b5f2fc */
                  FUN_028c272c(*(long *)puVar2);
                }
                _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                          (uVar6,uVar12,0,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_02b5f1b0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

