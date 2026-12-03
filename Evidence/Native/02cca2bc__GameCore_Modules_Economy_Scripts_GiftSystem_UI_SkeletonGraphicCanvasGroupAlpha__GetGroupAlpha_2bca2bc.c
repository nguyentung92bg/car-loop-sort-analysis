/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.SkeletonGraphicCanvasGroupAlpha$$GetGroupAlpha
float _GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha__GetGroupAlpha (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.SkeletonGraphicCanvasGroupAlpha$$GetGroupAlpha
   float 
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha__GetGroupAlpha
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha_o* __this, const
   MethodInfo* method); */

float _GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha__GetGroupAlpha_2bca2bc
                (undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long lStack_40;
  
  puVar2 = PTR_DAT_06081928;
  if ((bRam000000000646f061 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081e00);
    FUN_028c25b8(PTR_DAT_06081e08);
    FUN_028c25b8(PTR_DAT_06081e10);
    FUN_028c25b8(PTR_DAT_06081e18);
    FUN_028c25b8(PTR_DAT_06081e20);
    FUN_028c25b8(PTR_DAT_06081e28);
    FUN_028c25b8(PTR_DAT_06081928);
    bRam000000000646f061 = 1;
  }
  puVar3 = PTR_DAT_06081e00;
  lVar5 = *(long *)puVar2;
  uStack_50 = 0;
  uStack_48 = 0;
  lStack_40 = 0;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar2;
  }
  UnityEngine_Component__GetComponentsInParent_object__3104de8
            (param_1,0,**(undefined8 **)(lVar5 + 0xb8),*(undefined8 *)puVar3);
  puVar4 = PTR_DAT_06081e10;
  puVar3 = PTR_DAT_06081e08;
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_68,**(long **)(*(long *)puVar2 + 0xb8),*(undefined8 *)PTR_DAT_06081e28);
    fVar8 = 1.0;
    uStack_48 = uStack_60;
    uStack_50 = uStack_68;
    lStack_40 = lStack_58;
    do {
      do {
        uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                          (&uStack_50,*(undefined8 *)puVar4);
        lVar5 = lStack_40;
        if ((uVar6 & 1) == 0) goto LAB_02cca410;
        if (lStack_40 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar6 = UnityEngine_Behaviour__get_enabled_5864c8c(lStack_40,0);
      } while ((uVar6 & 1) == 0);
      fVar7 = (float)UnityEngine_CanvasGroup__get_alpha_5aaecb8(lVar5,0);
      fVar8 = fVar8 * fVar7;
      uVar6 = UnityEngine_CanvasGroup__get_ignoreParentGroups_5aaee40(lVar5,0);
    } while ((uVar6 & 1) == 0);
LAB_02cca410:
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_50,*(undefined8 *)puVar3);
    lVar5 = *(long *)puVar2;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar2;
    }
    lVar5 = **(long **)(lVar5 + 0xb8);
    if (lVar5 != 0) {
      iVar1 = *(int *)(lVar5 + 0x18);
      *(undefined4 *)(lVar5 + 0x18) = 0;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar5 + 0x10),0,iVar1,0);
      }
      return fVar8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

