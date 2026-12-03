/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialHand$$Click
void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__Click (_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o* __this, UnityEngine_Vector3_o targetPosition, int32_t clickCount, System_String_o* sortingLayer, int32_t sortingOrder, System_Nullable_Vector3__o scale, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialHand$$Click
   void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__Click
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o* __this, UnityEngine_Vector3_o
   targetPosition, int32_t clickCount, System_String_o* sortingLayer, int32_t sortingOrder,
   System_Nullable_Vector3__o scale, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__Click_29ab7f8
               (ulong param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined4 param_5,
               undefined8 param_6,undefined4 param_7,ulong param_8,ulong param_9)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  ulong extraout_d0;
  undefined4 uVar8;
  ulong uVar9;
  
  uVar7 = param_1;
  if ((bRam000000000646de2d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070a90);
    uVar7 = FUN_028c25b8(PTR_DAT_06070060);
    bRam000000000646de2d = 1;
  }
  if (*(long *)(param_4 + 0x38) != 0) {
    uVar7 = UnityEngine_Rendering_SortingGroup__set_sortingLayerName_589447c
                      (*(long *)(param_4 + 0x38),param_6,0);
    if (*(long *)(param_4 + 0x38) != 0) {
      UnityEngine_Rendering_SortingGroup__set_sortingOrder_589457c
                (*(long *)(param_4 + 0x38),param_7,0);
      lVar4 = UnityEngine_Component__get_transform_58657bc(param_4,0);
      uVar7 = extraout_d0;
      if (lVar4 != 0) {
        UnityEngine_Transform__set_position_5873ca8(param_1,param_2,param_3,lVar4,0);
        lVar4 = UnityEngine_Component__get_transform_58657bc(param_4,0);
        if ((param_8 & 0xff) == 0) {
          uVar7 = (ulong)*(uint *)(param_4 + 0x48);
          uVar8 = *(undefined4 *)(param_4 + 0x4c);
          uVar9 = (ulong)*(uint *)(param_4 + 0x50);
        }
        else {
          uVar9 = param_9 >> 0x20;
          uVar8 = (undefined4)param_9;
          uVar7 = param_8 >> 0x20;
        }
        if (lVar4 != 0) {
          UnityEngine_Transform__set_localScale_5874388(uVar7,uVar8,uVar9,lVar4,0);
          plVar6 = (long *)(param_4 + 0x40);
          if (*plVar6 != 0) {
            UnityEngine_MonoBehaviour__StopCoroutine_5869f14(param_4,*plVar6,0);
          }
          _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__SetState_29ab55c(param_4,1);
          uVar5 = _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__ClickWithDelay_29ab958
                            (param_4,param_5);
          uVar5 = UnityEngine_MonoBehaviour__StartCoroutine_5869ca8(param_4,uVar5,0);
          *(undefined8 *)(param_4 + 0x40) = uVar5;
          if (iRam0000000006698fc8 != 0) {
            puVar1 = (ulong *)(((ulong)plVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar3) {
                *puVar1 = *puVar1 | 1L << ((ulong)plVar6 >> 0xc & 0x3f);
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(uVar7);
}

