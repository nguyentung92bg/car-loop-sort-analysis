/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$OnPointerClick
void _GameCore_Scripts_UI_CustomElements_CustomButton__OnPointerClick (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, UnityEngine_EventSystems_PointerEventData_o* eventData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$OnPointerClick
   void _GameCore_Scripts_UI_CustomElements_CustomButton__OnPointerClick
   (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this,
   UnityEngine_EventSystems_PointerEventData_o* eventData, const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_CustomButton__OnPointerClick_28fd494
               (long *param_1,long param_2)

{
  long *plVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  ulong extraout_x1;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  
  puVar4 = PTR_DAT_060725e8;
  puVar3 = PTR_DAT_0606d8f8;
                    /* try { // try from 029fd4bc to 02afd4bf has its CatchHandler @ 029fd4c4 */
                    /* try { // try from 029fd4c0 to 02afd4f7 has its CatchHandler @ 029fd308 */
  if ((bRam000000000646d7b1 & 1) == 0) {
                    /* catch() { ... } // from try @ 029fd39c with catch @ 029fd4c4
                       catch() { ... } // from try @ 029fd4bc with catch @ 029fd4c4 */
    FUN_028c25b8(PTR_DAT_060725e8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* catch() { ... } // from try @ 029fd474 with catch @ 029fd4dc */
    FUN_028c25b8(PTR_DAT_06071e78);
    FUN_028c25b8(PTR_DAT_060725f0);
                    /* try { // try from 029fd4f8 to 02afd687 has its CatchHandler @ 029fd4f8
                       catch() { ... } // from try @ 029fd4f8 with catch @ 029fd4f8
                       catch() { ... } // from try @ 029fd6a8 with catch @ 029fd4f8
                       catch() { ... } // from try @ 029fd724 with catch @ 029fd4f8 */
    bRam000000000646d7b1 = 1;
  }
  uVar11 = **(undefined8 **)(*(long *)puVar4 + 0xb8);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar12 = UnityEngine_Object__op_Inequality_58688bc(uVar11,0,0);
  uVar8 = auVar12._8_8_;
  if ((auVar12._0_8_ & 1) != 0) {
    lVar7 = **(long **)(*(long *)puVar4 + 0xb8);
    if (lVar7 == 0) goto LAB_029fd630;
    auVar12 = UnityEngine_Component__get_gameObject_58657f8(lVar7,0);
    uVar8 = auVar12._8_8_;
    if (auVar12._0_8_ == 0) goto LAB_029fd630;
    uVar8 = UnityEngine_GameObject__get_activeInHierarchy_5868bf8(auVar12._0_8_,0);
    if ((uVar8 & 1) != 0) {
      return;
    }
    _GameCore_Scripts_UI_GameUIEventSystem__SetLastTouchedButton_2d1a0d4(0,0);
  }
  iVar6 = UnityEngine_Input__get_touchCount_58c271c(0);
  if (iVar6 != 1) {
    return;
  }
  if ((char)param_1[0x1b] != '\0') {
    uVar8 = extraout_x1;
    if (**(long **)(*(long *)PTR_DAT_060725f0 + 0xb8) == 0) {
LAB_029fd630:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c(0,uVar8);
    }
    _GameCore_Scripts_HapticSystem_HapticManager__PlayHaptic_2929224
              (**(long **)(*(long *)PTR_DAT_060725f0 + 0xb8),5,0);
    puVar4 = PTR_DAT_06071e78;
    uVar11 = **(undefined8 **)(*(long *)PTR_DAT_06071e78 + 0xb8);
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar11,0);
    if ((uVar8 & 1) != 0) {
      if ((char)param_1[0x22] == '\0') {
        uVar8 = 1;
      }
      else {
        uVar8 = (ulong)*(uint *)((long)param_1 + 0x114);
      }
      if (**(long **)(*(long *)puVar4 + 0xb8) == 0) goto LAB_029fd630;
      _GameCore_Scripts_Audio_AudioSystem__PlaySoundEffectOneShot_298a1f0
                (0x3f800000,0x3f800000,**(long **)(*(long *)puVar4 + 0xb8),uVar8,0);
    }
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c(param_1,0,0);
  }
  if (*(int *)(param_2 + 0x148) != 0) {
    return;
  }
  if ((bRam0000000006482df3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060e5148);
    bRam0000000006482df3 = 1;
  }
  uVar8 = (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
  if (((uVar8 & 1) == 0) ||
     (uVar8 = (**(code **)(*param_1 + 0x2b8))(param_1,*(undefined8 *)(*param_1 + 0x2c0)),
     (uVar8 & 1) == 0)) {
    return;
  }
  UnityEngine_UISystemProfilerApi__AddMarker_5ab1d18(*(undefined8 *)PTR_DAT_060e5148,param_1,0);
  lVar7 = param_1[0x20];
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000648114c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06098978,0);
    FUN_028c25b8(PTR_DAT_06098980);
    FUN_028c25b8(PTR_DAT_06098988);
    FUN_028c25b8(PTR_DAT_0606da70);
    bRam000000000648114c = 1;
  }
  lVar9 = UnityEngine_Events_UnityEventBase__PrepareInvoke_587b654(lVar7);
  puVar5 = PTR_DAT_06098988;
  puVar4 = PTR_DAT_06098978;
  puVar3 = PTR_DAT_0606da70;
  if (lVar9 != 0) {
    if (0 < *(int *)(lVar9 + 0x18)) {
      iVar6 = 0;
      plVar1 = (long *)(lVar7 + 0x28);
      do {
        plVar10 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                    (lVar9,iVar6,*(undefined8 *)puVar5);
        if (plVar10 == (long *)0x0) {
LAB_0597ba44:
          plVar10 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                      (lVar9,iVar6,*(undefined8 *)puVar5);
          if (plVar10 != (long *)0x0) {
            lVar7 = *(long *)puVar4;
            bVar2 = *(byte *)(lVar7 + 0x130);
            if ((bVar2 <= *(byte *)(*plVar10 + 0x130)) &&
               (*(long *)(*(long *)(*plVar10 + 200) + (ulong)bVar2 * 8 + -8) == lVar7))
            goto LAB_0597bad8;
          }
          plVar10 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                      (lVar9,iVar6,*(undefined8 *)puVar5);
          if (*plVar1 == 0) {
            lVar7 = FUN_028c269c(*(undefined8 *)puVar3,0);
            *plVar1 = lVar7;
            thunk_FUN_028d9024(plVar1,lVar7);
          }
          if (plVar10 == (long *)0x0) goto LAB_0597bb04;
          (**(code **)(*plVar10 + 0x178))(plVar10,*plVar1,*(undefined8 *)(*plVar10 + 0x180));
        }
        else {
          lVar7 = *(long *)puVar4;
          bVar2 = *(byte *)(lVar7 + 0x130);
          if ((*(byte *)(*plVar10 + 0x130) < bVar2) ||
             (*(long *)(*(long *)(*plVar10 + 200) + (ulong)bVar2 * 8 + -8) != lVar7))
          goto LAB_0597ba44;
LAB_0597bad8:
          UnityEngine_Events_InvokableCall__Invoke_5879b04(plVar10,0);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(lVar9 + 0x18));
    }
    return;
  }
LAB_0597bb04:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

