/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.StraightProgressionBarView$$SetTargetStageIndicator
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__SetTargetStageIndicator (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView_o* __this, int32_t stageIndex, bool punchTarget, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.StraightProgressionBarView$$SetTargetStageIndicator
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__SetTargetStageIndicator
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView_o* __this,
   int32_t stageIndex, bool punchTarget, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__SetTargetStageIndicator_2abf164
               (long param_1,int param_2,ulong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  if ((bRam000000000646e74b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607c810);
    bRam000000000646e74b = 1;
  }
  plVar5 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__get_StageData_2abec00
                             (param_1);
  puVar3 = PTR_DAT_0607c810;
  if (plVar5 != (long *)0x0) {
    lVar8 = *plVar5;
                    /* try { // try from 02bbf1c8 to 02cbf26f has its CatchHandler @ 02bbef4c */
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607c810) {
          puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02bbf214;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_0607c810,0);
LAB_02bbf214:
    lVar8 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    if (lVar8 != 0) {
      iVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount_2ab5574
                        ();
      if (param_2 < iVar4) {
        if (((*(long *)(param_1 + 0x58) != 0) &&
            (lVar8 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_1 + 0x58),0), lVar8 != 0)
            ) && ((lVar8 = UnityEngine_Transform__get_parent_5873b00(lVar8,0), lVar8 != 0 &&
                  (lVar8 = UnityEngine_Component__get_gameObject_58657f8(lVar8,0), lVar8 != 0)))) {
          UnityEngine_GameObject__SetActive_5868b78(lVar8,1,0);
          uVar12 = *(undefined8 *)(param_1 + 0x58);
                    /* try { // try from 02bbf270 to 02cbf277 has its CatchHandler @ 02bbf2b0 */
          uVar7 = System_Int32__ToString_4eb01e8(&stack0xffffffffffffffcc,0);
          puVar3 = PTR_DAT_060711c8;
                    /* try { // try from 02bbf288 to 02cbf293 has its CatchHandler @ 02bbf2ac */
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_060711c8);
          }
                    /* try { // try from 02bbf2a8 to 02cbf2ab has its CatchHandler @ 02bbf2c4 */
          _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar12,uVar7,0,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bbf288 with catch @ 02bbf2ac
                       try { // try from 02bbf2ac to 02cbf2e3 has its CatchHandler @ 02bbef4c */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bbf270 with catch @ 02bbf2b0
                        */
          if (*(long *)(param_1 + 0x68) != 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bbf000 with catch @ 02bbf2b4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bbefc0 with catch @ 02bbf2b8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bbf008 with catch @ 02bbf2bc
                        */
            UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x68),0,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bbefd8 with catch @ 02bbf2c0
                        */
            if ((param_3 & 1) == 0) {
              return;
            }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bbf2a8 with catch @ 02bbf2c4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bbf028 with catch @ 02bbf2c8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bbf104 with catch @ 02bbf2cc
                        */
            if ((*(long *)(param_1 + 0x58) != 0) &&
               (lVar8 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_1 + 0x58),0),
               lVar8 != 0)) {
              uVar7 = UnityEngine_Transform__get_parent_5873b00(lVar8,0);
                    /* try { // try from 02bbf2e4 to 02cbf2fb has its CatchHandler @ 02bbf3d8 */
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar3);
              }
                    /* try { // try from 02bbf2fc to 02cbf3c7 has its CatchHandler @ 02bbef4c */
              _GameCore_Scripts_Utilities_Extensions_Extensions__Punch_2d117f4
                        (_UNK_012b5aac,_UNK_012b5bac,uVar7,0,0,0);
              return;
            }
          }
        }
      }
      else if (*(long *)(param_1 + 0x68) != 0) {
        uVar9 = UnityEngine_GameObject__get_activeSelf_5868bbc(*(long *)(param_1 + 0x68),0);
        if ((uVar9 & 1) == 0) {
          if ((((*(long *)(param_1 + 0x58) == 0) ||
               (lVar8 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_1 + 0x58),0),
               lVar8 == 0)) ||
              (lVar8 = UnityEngine_Transform__get_parent_5873b00(lVar8,0), lVar8 == 0)) ||
             (lVar8 = UnityEngine_Component__get_gameObject_58657f8(lVar8,0), lVar8 == 0))
          goto LAB_02bbf4ac;
          UnityEngine_GameObject__SetActive_5868b78(lVar8,0,0);
          if (*(long *)(param_1 + 0x68) == 0) goto LAB_02bbf4ac;
          UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x68),1,0);
          uVar7 = *(undefined8 *)(param_1 + 0x70);
          plVar5 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__get_StageData_2abec00
                                     (param_1);
          if (plVar5 == (long *)0x0) goto LAB_02bbf4ac;
          lVar8 = *plVar5;
          uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
                    /* catch() { ... } // from try @ 02bbf2e4 with catch @ 02bbf3d8
                       catch() { ... } // from try @ 02bbf3c8 with catch @ 02bbf3d8 */
                    /* try { // try from 02bbf3dc to 02cbf3df has its CatchHandler @ 02bbf3e8 */
                puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
                goto LAB_02bbf3e0;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
                    /* try { // try from 02bbf3c8 to 02cbf3d7 has its CatchHandler @ 02bbf3d8 */
          puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar3,0);
LAB_02bbf3e0:
                    /* try { // try from 02bbf3e0 to 02cbf3eb has its CatchHandler @ 02bbef4c */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02bbf3dc with catch @ 02bbf3e8
                        */
          lVar8 = (*(code *)*puVar6)(plVar5,puVar6[1]);
          if (lVar8 == 0) goto LAB_02bbf4ac;
          uVar12 = System_Int32__ToString_4eb01e8(lVar8 + 0x74,0);
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_060711c8);
          }
          _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar7,uVar12,0,0);
        }
        if ((param_3 & 1) == 0) {
          return;
        }
        if (*(long *)(param_1 + 0x68) != 0) {
          uVar7 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x68),0);
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_060711c8);
          }
          puVar3 = PTR_DAT_06089c10;
          uVar2 = _UNK_012b5bac;
          uVar1 = _UNK_012b5aac;
          if ((bRam000000000646fb54 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06089c10,0,0,0);
            bRam000000000646fb54 = 1;
          }
          uStack_60 = 0;
          uStack_78 = 0;
          uStack_80 = 0;
          uStack_68 = 0;
          uStack_70 = 0;
          uStack_98 = 0;
          uStack_a0 = 0;
          uStack_88 = 0;
          uStack_90 = 0;
          thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
          uStack_80 = uVar7;
          thunk_FUN_028d9024(&uStack_80,uVar7);
          uStack_70 = CONCAT44(uVar2,uVar1);
          uStack_88 = 0;
          uStack_78 = 0;
          thunk_FUN_028d9024(&uStack_78,0);
          lVar11 = *(long *)puVar3;
          uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
          lVar8 = *(long *)(lVar11 + 0x38);
          if (lVar8 == 0) {
            FUN_028afdac(lVar11);
            lVar8 = *(long *)(lVar11 + 0x38);
          }
          _GameCore_Scripts_Utilities_Extensions_Extensions__Punch_d__150__MoveNext_2d16cd4
                    (&uStack_a0,*(undefined8 *)(lVar8 + 0x10));
          FUN_029d9c44((ulong)&uStack_a0 | 8,0);
          return;
        }
      }
    }
  }
LAB_02bbf4ac:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

