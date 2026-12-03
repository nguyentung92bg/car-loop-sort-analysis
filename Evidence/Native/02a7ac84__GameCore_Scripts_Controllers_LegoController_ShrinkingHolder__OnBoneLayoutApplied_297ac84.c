/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$OnBoneLayoutApplied
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__OnBoneLayoutApplied (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, int32_t lineCount, bool animate, float duration, int32_t ease, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$OnBoneLayoutApplied
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__OnBoneLayoutApplied
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, int32_t lineCount, bool
   animate, float duration, int32_t ease, const MethodInfo* method); */

long _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__OnBoneLayoutApplied_297ac84
               (undefined8 param_1,long param_2,int param_3,ulong param_4,undefined4 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  
  if ((bRam000000000646dc3e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff60);
    FUN_028c25b8(PTR_DAT_0606ff68);
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_060760e8);
    FUN_028c25b8(PTR_DAT_060760f0);
    FUN_028c25b8(PTR_DAT_06072390);
    FUN_028c25b8(PTR_DAT_060760f8);
    FUN_028c25b8(PTR_DAT_0606ff78);
    bRam000000000646dc3e = 1;
  }
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_2 + 0x210),0,0);
  fVar5 = *(float *)(param_2 + 0x21c);
  fVar6 = *(float *)(param_2 + 0x218);
  if ((param_4 & 1) != 0) {
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606ff60);
    DG_Tweening_Core_DOGetter_float____ctor_461214c(uVar1,param_2,*(undefined8 *)PTR_DAT_060760e8,0)
    ;
    uVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606ff68);
    DG_Tweening_Core_DOSetter_float____ctor_4640294(uVar2,param_2,*(undefined8 *)PTR_DAT_060760f0,0)
    ;
    if (*(int *)(*(long *)PTR_DAT_0606ff70 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar1 = DG_Tweening_DOTween__To_2d4a064
                      (fVar6 + fVar5 * (float)(param_3 + -1),param_1,uVar1,uVar2,0);
    uVar1 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                      (uVar1,param_5,*(undefined8 *)PTR_DAT_06072390);
    lVar3 = DG_Tweening_TweenSettingsExtensions__SetTarget_object__324f49c
                      (uVar1,*(undefined8 *)(param_2 + 0x210),*(undefined8 *)PTR_DAT_0606ff78);
    uVar1 = UnityEngine_Component__get_gameObject_58657f8(param_2,0);
    if ((bRam00000000064713eb & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d8f8,uVar1,*(undefined8 *)PTR_DAT_060760f8);
      FUN_028c25b8(PTR_DAT_060971b8);
      FUN_028c25b8(PTR_DAT_0608b0a8);
      bRam00000000064713eb = 1;
    }
    if (((lVar3 != 0) && (*(char *)(lVar3 + 0xe8) != '\0')) && (*(char *)(lVar3 + 0xe9) == '\0')) {
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = UnityEngine_Object__op_Equality_58695f4(uVar1,0,0);
      if ((uVar4 & 1) == 0) {
        uVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060971b8);
        DG_Tweening_Core_TweenLink___ctor_2d74b44(uVar2,uVar1,6,0);
        if (*(int *)(*(long *)PTR_DAT_0608b0a8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        DG_Tweening_Core_TweenManager__AddTweenLink_2d765d4(lVar3,uVar2,0);
      }
    }
    return lVar3;
  }
  lVar3 = *(long *)(param_2 + 0x210);
  if (lVar3 != 0) {
    UnityEngine_SpriteRenderer__get_size_5875c3c(lVar3,0);
    if (pcRam0000000006480ef8 == (code *)0x0) {
      pcRam0000000006480ef8 = (code *)FUN_028c257c(&UNK_0128b9f0,0);
    }
    lVar3 = (*pcRam0000000006480ef8)(lVar3,&stack0xffffffffffffffe8);
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

