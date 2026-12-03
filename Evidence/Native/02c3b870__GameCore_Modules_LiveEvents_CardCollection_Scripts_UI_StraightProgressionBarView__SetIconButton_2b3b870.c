/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.StraightProgressionBarView$$SetIconButton
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView__SetIconButton (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.StraightProgressionBarView$$SetIconButton
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView__SetIconButton
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView__SetIconButton_2b3b870
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  int *piVar13;
  undefined8 uVar14;
  
  if ((bRam000000000646eb69 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e6e8);
    FUN_028c25b8(PTR_DAT_0607ee90);
    FUN_028c25b8(PTR_DAT_0607eea0);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646eb69 = 1;
  }
                    /* try { // try from 02c3b8c8 to 02d3b8cf has its CatchHandler @ 02c3bd94 */
  if ((*(long *)(param_1 + 0x58) != 0) &&
     (lVar4 = *(long *)(*(long *)(param_1 + 0x58) + 0x100), lVar4 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar4,0);
                    /* try { // try from 02c3b8d8 to 02d3b8db has its CatchHandler @ 02c3bcf4 */
                    /* try { // try from 02c3b8e8 to 02d3b90b has its CatchHandler @ 02c3bd1c */
    if ((*(long *)(param_1 + 0x70) != 0) &&
       (plVar5 = (long *)System_Lazy_object___get_Value_34b5d60
                                   (*(long *)(param_1 + 0x70),*(undefined8 *)PTR_DAT_0607ee90),
       plVar5 != (long *)0x0)) {
      lVar4 = *plVar5;
      uVar11 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar11 != 0) {
        piVar13 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_0607e6e8) {
                    /* try { // try from 02c3b944 to 02d3b94b has its CatchHandler @ 02c3bd20 */
            puVar6 = (undefined8 *)(lVar4 + (long)(*piVar13 + 2) * 0x10 + 0x138);
            goto LAB_02c3b950;
          }
          uVar11 = uVar11 - 1;
                    /* try { // try from 02c3b928 to 02d3b92b has its CatchHandler @ 02c3bd24 */
          piVar13 = piVar13 + 4;
        } while (uVar11 != 0);
      }
                    /* try { // try from 02c3b930 to 02d3b937 has its CatchHandler @ 02c3bcf0 */
      puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_0607e6e8,2);
LAB_02c3b950:
                    /* try { // try from 02c3b950 to 02d3b957 has its CatchHandler @ 02c3bce8 */
      uVar11 = (*(code *)*puVar6)(plVar5,puVar6[1]);
      puVar3 = PTR_DAT_060e5660;
      plVar5 = *(long **)(param_1 + 0x58);
      if (plVar5 != (long *)0x0) {
        if ((uVar11 & 1) != 0) {
          if ((bRam0000000006484227 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606f240,0,0);
            FUN_028c25b8(PTR_DAT_0606d8f8);
            FUN_028c25b8(PTR_DAT_060e5660);
            bRam0000000006484227 = 1;
          }
          uVar11 = UnityEngine_UI_SetPropertyUtility__SetStruct_bool__3210250
                             (plVar5 + 0x1b,0,*(undefined8 *)puVar3);
          puVar3 = PTR_DAT_0606f240;
          if ((uVar11 & 1) == 0) {
            return;
          }
          if ((char)plVar5[0x1b] == '\0') {
            if (*(int *)(*(long *)PTR_DAT_0606f240 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar8 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
            puVar2 = PTR_DAT_0606d8f8;
            if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
              FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
            }
            uVar11 = UnityEngine_Object__op_Inequality_58688bc(uVar8,0,0);
            if ((uVar11 & 1) != 0) {
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar4 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
              if (lVar4 == 0) {
LAB_05bce0b4:
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              uVar14 = *(undefined8 *)(lVar4 + 0x40);
              uVar8 = UnityEngine_Component__get_gameObject_58657f8(plVar5,0);
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar2);
              }
              uVar11 = UnityEngine_Object__op_Equality_58695f4(uVar14,uVar8,0);
              if ((uVar11 & 1) != 0) {
                if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                lVar4 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
                if (lVar4 == 0) goto LAB_05bce0b4;
                UnityEngine_EventSystems_EventSystem__SetSelectedGameObject_5ad940c(lVar4,0,0);
              }
            }
          }
          uVar11 = (**(code **)(*plVar5 + 0x2b8))(plVar5,*(undefined8 *)(*plVar5 + 0x2c0));
          if ((uVar11 & 1) == 0) {
            uVar9 = 4;
          }
          else if (*(char *)((long)plVar5 + 0xf1) == '\0') {
            if (*(char *)((long)plVar5 + 0xf2) == '\0') {
              uVar9 = (undefined1)plVar5[0x1e];
            }
            else {
              uVar9 = 3;
            }
          }
          else {
            uVar9 = 2;
          }
                    /* WARNING: Could not recover jumptable at 0x05bcdc80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar5 + 0x2d8))(plVar5,uVar9,0,*(undefined8 *)(*plVar5 + 0x2e0));
          return;
        }
        UnityEngine_UI_Selectable__set_interactable_5acdf48(plVar5,1,0);
                    /* try { // try from 02c3b994 to 02d3b9a7 has its CatchHandler @ 02c3bd04 */
        if (*(long *)(param_1 + 0x58) != 0) {
          lVar4 = *(long *)(*(long *)(param_1 + 0x58) + 0x100);
          uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
                    /* try { // try from 02c3b9bc to 02d3b9c3 has its CatchHandler @ 02c3bce0 */
          UnityEngine_Events_UnityAction___ctor_587b6fc
                    (uVar8,param_1,*(undefined8 *)PTR_DAT_0607eea0,0);
          if (lVar4 != 0) {
            uVar8 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar8,uVar8,0);
            lVar4 = *(long *)(lVar4 + 0x10);
            if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if ((bRam000000000648113c & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060e05e0,uVar8,0);
              bRam000000000648113c = 1;
            }
            lVar7 = *(long *)(lVar4 + 0x18);
            if (lVar7 != 0) {
              lVar10 = *(long *)(lVar7 + 0x10);
              lVar12 = *(long *)PTR_DAT_060e05e0;
              *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
              if (lVar10 != 0) {
                uVar1 = *(uint *)(lVar7 + 0x18);
                if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                  *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                  puVar6 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar6 = uVar8;
                  thunk_FUN_028d9024(puVar6,uVar8);
                }
                else {
                  System_Collections_Generic_List_object___AddWithResize_35b37f0
                            (lVar7,uVar8,
                             *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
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

