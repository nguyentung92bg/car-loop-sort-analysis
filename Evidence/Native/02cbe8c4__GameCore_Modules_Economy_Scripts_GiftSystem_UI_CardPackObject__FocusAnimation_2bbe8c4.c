/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackObject$$FocusAnimation
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject__FocusAnimation (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject_o* __this, _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_o* targetPackUI, bool playStableAnimation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackObject$$FocusAnimation
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject__FocusAnimation
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject_o* __this,
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_o* targetPackUI, bool
   playStableAnimation, const MethodInfo* method); */

ulong _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject__FocusAnimation_2bbe8c4
                (long param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  long lVar10;
  long *plVar11;
  
  if ((bRam000000000646f019 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646f019 = 1;
  }
  if (*(long *)(param_1 + 0x38) == 0) {
LAB_02cbe9ec:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x38) + 0xd8);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar1 = UnityEngine_Object__op_Implicit_586c418(uVar8,0);
  if ((uVar1 & 1) == 0) {
    return uVar1;
  }
  if ((param_3 & 1) != 0) {
    lVar2 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (((param_2 == 0) ||
        (lVar3 = UnityEngine_Component__get_transform_58657bc(param_2,0), lVar3 == 0)) ||
       (UnityEngine_Transform__get_position_5873c08(lVar3,0), lVar2 == 0)) goto LAB_02cbe9ec;
    UnityEngine_Transform__set_position_5873ca8(lVar2,0);
  }
  lVar2 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar2 == 0) goto LAB_02cbe9ec;
  UnityEngine_GameObject__SetActive_5868b78(lVar2,1,0);
  if (*(long *)(param_1 + 0x68) == 0) goto LAB_02cbe9ec;
  lVar2 = 0x30;
  if ((param_3 & 1) == 0) {
    lVar2 = 0x28;
  }
  if (*(long *)(param_1 + 0x38) == 0) goto LAB_02cbe9ec;
  uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x68) + lVar2);
  lVar2 = Spine_Unity_SkeletonGraphic__get_AnimationState_50ea444(*(long *)(param_1 + 0x38),0);
  if (lVar2 == 0) goto LAB_02cbe9ec;
  if ((*(long *)(lVar2 + 0x10) == 0) ||
     (lVar3 = *(long *)(*(long *)(lVar2 + 0x10) + 0x10), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = Spine_SkeletonData__FindAnimation_50c5b38(lVar3,uVar8,0);
  if (lVar3 == 0) {
    uVar6 = thunk_FUN_0284d920(PTR_DAT_060b6758);
    uVar8 = System_String__Concat_4d2ec84(uVar6,uVar8,0);
    thunk_FUN_0284d920(PTR_DAT_060737f0);
    uVar6 = thunk_FUN_0287a350();
    uVar7 = thunk_FUN_0284d920(PTR_DAT_060b6760);
    System_ArgumentException___ctor_4e23504(uVar6,uVar8,uVar7,0);
    uVar8 = thunk_FUN_0284d920(PTR_DAT_060b6768);
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar6,uVar8);
  }
  if (lVar3 == 0) {
    thunk_FUN_0284d920(PTR_DAT_060852a8);
    uVar8 = thunk_FUN_0287a350();
    uVar6 = thunk_FUN_0284d920(PTR_DAT_060860d8);
    uVar7 = thunk_FUN_0284d920(PTR_DAT_060b6770);
    System_ArgumentNullException___ctor_4e2b5dc(uVar8,uVar6,uVar7,0);
    uVar6 = thunk_FUN_0284d920(PTR_DAT_060b6778);
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar8,uVar6);
  }
  lVar4 = Spine_AnimationState__ExpandToIndex_50a842c();
  if (lVar4 == 0) {
LAB_051a8658:
    uVar9 = 1;
  }
  else {
    if (*(float *)(lVar4 + 0x9c) != -1.0) {
      Spine_AnimationState__ClearNext_50a67c0(lVar2,lVar4);
      goto LAB_051a8658;
    }
    if ((*(long *)(lVar2 + 0x18) == 0) ||
       (plVar11 = *(long **)(*(long *)(lVar2 + 0x18) + 0x10), plVar11 == (long *)0x0))
    goto LAB_051a86b4;
    lVar10 = *(long *)(lVar4 + 0x28);
    if ((lVar10 != 0) &&
       (lVar5 = thunk_FUN_0287a254(lVar10,*(undefined8 *)(*plVar11 + 0x40)), lVar5 == 0)) {
      uVar8 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar8,0);
    }
    if ((int)plVar11[3] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    plVar11[4] = lVar10;
    thunk_FUN_028d9024(plVar11 + 4,lVar10);
    if (*(long *)(lVar2 + 0x58) == 0) goto LAB_051a86b4;
    Spine_EventQueue__Interrupt_50aa798(*(long *)(lVar2 + 0x58),lVar4,0);
    if (*(long *)(lVar2 + 0x58) == 0) goto LAB_051a86b4;
    Spine_EventQueue__End_50aa8b4(*(long *)(lVar2 + 0x58),lVar4,0);
    Spine_AnimationState__ClearNext_50a67c0(lVar2,lVar4);
    lVar4 = *(long *)(lVar4 + 0x28);
    uVar9 = 0;
  }
  uVar1 = Spine_AnimationState__NewTrackEntry_50a8724(lVar2,0,lVar3,0,lVar4);
  Spine_AnimationState__SetCurrent_50a6618(lVar2,0,uVar1,uVar9);
  if (*(long *)(lVar2 + 0x58) != 0) {
    Spine_EventQueue__Drain_50aad50(*(long *)(lVar2 + 0x58),0);
    return uVar1;
  }
LAB_051a86b4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

