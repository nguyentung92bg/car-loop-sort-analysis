/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionButton$$SetInnerRectTransformState
void _GameCore_Modules_Menu_Scripts_Sections_SectionButton__SetInnerRectTransformState (_GameCore_Modules_Menu_Scripts_Sections_SectionButton_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionButton$$SetInnerRectTransformState
   void _GameCore_Modules_Menu_Scripts_Sections_SectionButton__SetInnerRectTransformState
   (_GameCore_Modules_Menu_Scripts_Sections_SectionButton_o* __this, bool isActive, const
   MethodInfo* method); */

ulong _GameCore_Modules_Menu_Scripts_Sections_SectionButton__SetInnerRectTransformState_29dc060
                (long param_1,ulong param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dfd8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dfd8 = 1;
  }
  uVar12 = *(undefined8 *)(param_1 + 0x40);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar10 = UnityEngine_Object__op_Implicit_586c418(uVar12,0);
  if ((uVar10 & 1) != 0) {
    uVar12 = *(undefined8 *)(param_1 + 0x40);
    if (cRam000000000646d45d == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d45d = '\x01';
    }
    puVar2 = PTR_DAT_06070510;
    uVar1 = _UNK_012b5e5c;
    lVar8 = 0x4c;
    if ((param_2 & 1) == 0) {
      lVar8 = 0x48;
    }
    fVar14 = *(float *)(param_1 + lVar8);
    fVar13 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8);
    fVar15 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc);
    if ((bRam000000000646d4ae & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06070160,0,0);
      FUN_028c25b8(PTR_DAT_06070168);
      FUN_028c25b8(PTR_DAT_0606ff70);
      FUN_028c25b8(PTR_DAT_0606ffe0);
      FUN_028c25b8(PTR_DAT_06070518);
      FUN_028c25b8(PTR_DAT_06070520);
      FUN_028c25b8(PTR_DAT_06070510);
      bRam000000000646d4ae = 1;
    }
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Object___ctor_4ef61b4(lVar8,0);
    puVar7 = PTR_DAT_06070520;
    puVar6 = PTR_DAT_06070518;
    puVar5 = PTR_DAT_06070168;
    puVar4 = PTR_DAT_06070160;
    puVar3 = PTR_DAT_0606ffe0;
    puVar2 = PTR_DAT_0606ff70;
    if (lVar8 != 0) {
      puVar11 = (undefined8 *)(lVar8 + 0x10);
      *puVar11 = uVar12;
      thunk_FUN_028d9024(puVar11,uVar12);
      uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
      DG_Tweening_Core_DOGetter_Vector2____ctor_4612434(uVar12,lVar8,*(undefined8 *)puVar6,0);
      uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
      DG_Tweening_Core_DOSetter_Vector2____ctor_4640660(uVar9,lVar8,*(undefined8 *)puVar7,0);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar10 = DG_Tweening_DOTween__To_2d4a48c(fVar13 * fVar14,fVar15 * fVar14,uVar1,uVar12,uVar9,0)
      ;
      uVar12 = DG_Tweening_TweenSettingsExtensions__SetOptions_2d5fc74(uVar10,0,0);
      DG_Tweening_TweenSettingsExtensions__SetTarget_object__324f49c
                (uVar12,*puVar11,*(undefined8 *)puVar3);
      return uVar10;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return uVar10;
}

