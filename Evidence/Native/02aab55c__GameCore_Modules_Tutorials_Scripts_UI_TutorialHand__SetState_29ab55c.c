/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialHand$$SetState
void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__SetState (_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialHand$$SetState
   void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__SetState
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o* __this, bool isActive, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__SetState_29ab55c(long param_1,uint param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  
  if ((bRam000000000646de2c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646de2c = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    UnityEngine_Behaviour__set_enabled_5864cc8(*(long *)(param_1 + 0x20),param_2 & 1,0);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x30),0,0);
    if ((*(long *)(param_1 + 0x30) != 0) &&
       (lVar9 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x30),0),
       lVar9 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar9,param_2 & 1,0);
      if ((param_2 & 1) == 0) {
        if (*(long *)(param_1 + 0x40) != 0) {
          UnityEngine_MonoBehaviour__StopCoroutine_5869f14(param_1,*(long *)(param_1 + 0x40),0);
        }
        uVar10 = *(undefined8 *)(param_1 + 0x30);
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha_2d08444(0,uVar10,0);
        lVar9 = UnityEngine_Component__get_transform_58657bc(param_1,0);
        if (cRam000000000646d329 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d329 = '\x01';
        }
        if (lVar9 != 0) {
          UnityEngine_Quaternion__Internal_FromEulerRad_585cb84
                    (*(float *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x48) * 0.0 *
                     _UNK_012b5bf8,0,0);
          if (pcRam0000000006480e30 == (code *)0x0) {
            pcRam0000000006480e30 = (code *)FUN_028c257c(&UNK_0129ac7b);
          }
          uVar10 = (*pcRam0000000006480e30)(lVar9,&stack0xffffffffffffffd0);
          return uVar10;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(long *)(param_1 + 0x20) != 0) {
        UnityEngine_Animator__Rebind_5825d60(*(long *)(param_1 + 0x20),0);
        puVar2 = PTR_DAT_06070288;
        uVar1 = _UNK_012b5e5c;
        uVar10 = *(undefined8 *)(param_1 + 0x30);
        if ((bRam000000000646d492 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06070260,0);
          FUN_028c25b8(PTR_DAT_06070268);
          FUN_028c25b8(PTR_DAT_0606ff70);
          FUN_028c25b8(PTR_DAT_06070270);
          FUN_028c25b8(PTR_DAT_06070290);
          FUN_028c25b8(PTR_DAT_06070298);
          FUN_028c25b8(PTR_DAT_06070288);
          bRam000000000646d492 = 1;
        }
        lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        System_Object___ctor_4ef61b4(lVar9,0);
        puVar7 = PTR_DAT_06070298;
        puVar6 = PTR_DAT_06070290;
        puVar5 = PTR_DAT_06070270;
        puVar4 = PTR_DAT_06070268;
        puVar3 = PTR_DAT_06070260;
        puVar2 = PTR_DAT_0606ff70;
        if (lVar9 != 0) {
          puVar11 = (undefined8 *)(lVar9 + 0x10);
          *puVar11 = uVar10;
          thunk_FUN_028d9024(puVar11,uVar10);
          uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
          DG_Tweening_Core_DOGetter_Color____ctor_4611994(uVar10,lVar9,*(undefined8 *)puVar6,0);
          uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
          DG_Tweening_Core_DOSetter_Color____ctor_463f83c(uVar8,lVar9,*(undefined8 *)puVar7,0);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar10 = DG_Tweening_DOTween__ToAlpha_2d4aa20(0x3f800000,uVar1,uVar10,uVar8,0);
          DG_Tweening_TweenSettingsExtensions__SetTarget_object__324f49c
                    (uVar10,*puVar11,*(undefined8 *)puVar5);
          return uVar10;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

