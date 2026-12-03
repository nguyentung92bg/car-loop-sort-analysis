/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SortOptionsPanel$$Show
void _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__Show (_GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel_o* __this, UnityEngine_RectTransform_o* targetTransform, int32_t activeSortingMethod, int32_t position, System_Nullable_Vector3__o referencePosition, int32_t closeOption, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SortOptionsPanel$$Show
   void _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__Show
   (_GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel_o* __this,
   UnityEngine_RectTransform_o* targetTransform, int32_t activeSortingMethod, int32_t position,
   System_Nullable_Vector3__o referencePosition, int32_t closeOption, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__Show_29e2a90
               (long param_1,undefined8 param_2,int param_3,undefined4 param_4,undefined8 param_5,
               undefined8 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  
  if ((bRam000000000646e028 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078918);
    FUN_028c25b8(PTR_DAT_06078920);
    FUN_028c25b8(PTR_DAT_06078928);
    FUN_028c25b8(PTR_DAT_06078930);
    bRam000000000646e028 = 1;
  }
  uStack_a0 = 0;
  uStack_98 = 0;
  lStack_90 = 0;
  *(int *)(param_1 + 0x98) = param_3;
  puVar8 = PTR_DAT_06078920;
  if (*(long *)(param_1 + 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_b8,*(long *)(param_1 + 0x80),*(undefined8 *)PTR_DAT_06078930);
  uVar7 = _UNK_012b5cfc;
  uVar6 = _UNK_012b5b7c;
  uVar5 = _UNK_012b5b10;
  uStack_98 = uStack_b0;
  uStack_a0 = uStack_b8;
  lStack_90 = lStack_a8;
  while( true ) {
    uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                       (&uStack_a0,*(undefined8 *)puVar8);
    lVar9 = lStack_90;
    if ((uVar10 & 1) == 0) {
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_a0,*(undefined8 *)PTR_DAT_06078918);
      uVar10 = _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__AlignPanel_2d1d3b4
                         (param_1,param_2,param_4,param_5,param_6,param_7,0);
      if (((uVar10 & 1) != 0) &&
         (uVar10 = _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__DoesCloseOptionMatch_2d1d340
                             (param_1,param_7,1,0), (uVar10 & 1) != 0)) {
        _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetDelayedResetCallback_2d1d4d0
                  (0x40000000,param_1,0);
      }
      return;
    }
    if (lStack_90 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(long *)(lStack_90 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar1 = *(int *)(lStack_90 + 0x10);
    UnityEngine_UI_Selectable__set_interactable_5acdf48
              (*(long *)(lStack_90 + 0x18),iVar1 != param_3,0);
    if (*(long *)(lVar9 + 0x18) == 0) break;
    _GameCore_Scripts_UI_CustomElements_CustomButton__CheckUI_28fd958
              (*(long *)(lVar9 + 0x18),iVar1 != param_3,0);
    if (*(long *)(lVar9 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar11 = UnityEngine_UI_Selectable__get_image_5ace0f4(*(long *)(lVar9 + 0x18),0);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_Behaviour__set_enabled_5864cc8(lVar11,iVar1 == param_3,0);
    uVar2 = 0x3f800000;
    uVar3 = 0x3f800000;
    uVar4 = 0x3f800000;
    if (iVar1 != param_3) {
      uVar2 = uVar6;
      uVar3 = uVar5;
      uVar4 = uVar7;
    }
    if (*(long *)(lVar9 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c(uVar2,uVar3,uVar4);
    }
    _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__UpdateUnderlayColor_294ead8
              (*(long *)(lVar9 + 0x20),0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

