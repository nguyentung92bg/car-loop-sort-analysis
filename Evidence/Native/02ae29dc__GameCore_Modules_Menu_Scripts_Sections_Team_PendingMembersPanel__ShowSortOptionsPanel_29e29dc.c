/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersPanel$$ShowSortOptionsPanel
void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__ShowSortOptionsPanel (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersPanel$$ShowSortOptionsPanel
   void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__ShowSortOptionsPanel
   (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__ShowSortOptionsPanel_29e29dc
               (long param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  
  puVar9 = PTR_DAT_06071438;
  if ((bRam000000000646e00f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078910);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646e00f = 1;
  }
  lVar14 = **(long **)(*(long *)puVar9 + 0xb8);
  uVar11 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  if ((lVar14 == 0) ||
     (lVar14 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                         (lVar14,0x271f,uVar11,0,0,0,0,*(undefined8 *)PTR_DAT_06078910), lVar14 == 0
     )) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar1 = *(int *)(param_1 + 0xa0);
  uVar11 = *(undefined8 *)(param_1 + 0x70);
  if ((bRam000000000646e028 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078918,uVar11,iVar1,0);
    FUN_028c25b8(PTR_DAT_06078920);
    FUN_028c25b8(PTR_DAT_06078928);
    FUN_028c25b8(PTR_DAT_06078930);
    bRam000000000646e028 = 1;
  }
  uStack_a0 = 0;
  uStack_98 = 0;
  lStack_90 = 0;
  *(int *)(lVar14 + 0x98) = iVar1;
  puVar9 = PTR_DAT_06078920;
  if (*(long *)(lVar14 + 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_b8,*(long *)(lVar14 + 0x80),*(undefined8 *)PTR_DAT_06078930);
  uVar8 = _UNK_012b5cfc;
  uVar7 = _UNK_012b5b7c;
  uVar6 = _UNK_012b5b10;
  uStack_98 = uStack_b0;
  uStack_a0 = uStack_b8;
  lStack_90 = lStack_a8;
  while( true ) {
    uVar12 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                       (&uStack_a0,*(undefined8 *)puVar9);
    lVar10 = lStack_90;
    if ((uVar12 & 1) == 0) {
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_a0,*(undefined8 *)PTR_DAT_06078918);
      uVar12 = _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__AlignPanel_2d1d3b4
                         (lVar14,uVar11,0,0,0,0,0);
      if (((uVar12 & 1) != 0) &&
         (uVar12 = _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__DoesCloseOptionMatch_2d1d340
                             (lVar14,0,1,0), (uVar12 & 1) != 0)) {
        _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetDelayedResetCallback_2d1d4d0
                  (0x40000000,lVar14,0);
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
    iVar2 = *(int *)(lStack_90 + 0x10);
    UnityEngine_UI_Selectable__set_interactable_5acdf48
              (*(long *)(lStack_90 + 0x18),iVar2 != iVar1,0);
    if (*(long *)(lVar10 + 0x18) == 0) break;
    _GameCore_Scripts_UI_CustomElements_CustomButton__CheckUI_28fd958
              (*(long *)(lVar10 + 0x18),iVar2 != iVar1,0);
    if (*(long *)(lVar10 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar13 = UnityEngine_UI_Selectable__get_image_5ace0f4(*(long *)(lVar10 + 0x18),0);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_Behaviour__set_enabled_5864cc8(lVar13,iVar2 == iVar1,0);
    uVar3 = 0x3f800000;
    uVar4 = 0x3f800000;
    uVar5 = 0x3f800000;
    if (iVar2 != iVar1) {
      uVar3 = uVar7;
      uVar4 = uVar6;
      uVar5 = uVar8;
    }
    if (*(long *)(lVar10 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c(uVar3,uVar4,uVar5);
    }
    _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__UpdateUnderlayColor_294ead8
              (*(long *)(lVar10 + 0x20),0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

