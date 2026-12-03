/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.TeamContentPanel$$ResetSelectedTabIndex
void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_TeamContentPanel__ResetSelectedTabIndex (_GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_TeamContentPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.TeamContentPanel$$ResetSelectedTabIndex
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_TeamContentPanel__ResetSelectedTabIndex
   (_GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_TeamContentPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_TeamContentPanel__ResetSelectedTabIndex_2a041ec
               (long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  ulong *puVar6;
  long lVar7;
  uint uVar8;
  undefined8 uStack_38;
  
  lVar4 = *(long *)(param_1 + 0x28);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    *(undefined8 *)(lVar4 + 0x20) = 0;
    return;
  }
  if ((bRam000000000646e14e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079548);
    FUN_028c25b8(PTR_DAT_06079550);
    FUN_028c25b8(PTR_DAT_06079558);
    FUN_028c25b8(PTR_DAT_06079560);
    bRam000000000646e14e = 1;
  }
  puVar6 = (ulong *)(lVar4 + 0x20);
  if (((*puVar6 & 0xff) != 0) && ((int)(*puVar6 >> 0x20) == 0)) {
    return;
  }
  uStack_38 = 0;
  System_Nullable_Int32Enum____ctor_37d5a58(&uStack_38,0,*(undefined8 *)PTR_DAT_06079550);
  lVar5 = *(long *)(lVar4 + 0x28);
  *(undefined8 *)(lVar4 + 0x20) = uStack_38;
  if (lVar5 == 0) {
LAB_02b0436c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar7 = 4;
  do {
    uVar8 = (int)lVar7 - 4;
    if ((int)*(uint *)(lVar5 + 0x18) <= (int)uVar8) {
      lVar4 = *(long *)(lVar4 + 0x30);
      if (lVar4 == 0) {
        return;
      }
      uVar3 = System_Nullable_Int32Enum___get_Value_37d5a70(puVar6,*(undefined8 *)PTR_DAT_06079560);
      (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),uVar3,*(undefined8 *)(lVar4 + 0x28))
      ;
      return;
    }
    if (*(uint *)(lVar5 + 0x18) <= uVar8) {
LAB_02b043b8:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    lVar5 = *(long *)(lVar5 + lVar7 * 8);
    if (lVar5 == 0) goto LAB_02b0436c;
    UnityEngine_UI_Selectable__set_interactable_5acdf48
              (lVar5,(*puVar6 & 0xff) == 0 || uVar8 != (uint)(*puVar6 >> 0x20),0);
    uVar1 = *(uint *)(lVar4 + 0x20);
    uVar2 = *(uint *)(lVar4 + 0x24);
    lVar5 = *(long *)(lVar4 + 0x28);
    if (lVar5 == 0) goto LAB_02b0436c;
    if (*(uint *)(lVar5 + 0x18) <= uVar8) goto LAB_02b043b8;
    lVar5 = *(long *)(lVar5 + lVar7 * 8);
    if ((lVar5 == 0) || (lVar5 = UnityEngine_Component__get_transform_58657bc(lVar5,0), lVar5 == 0))
    goto LAB_02b0436c;
    if ((uVar1 & 0xff) == 0 || uVar8 != uVar2) {
      UnityEngine_Transform__SetAsFirstSibling_5875560(lVar5,0);
    }
    else {
      UnityEngine_Transform__SetAsLastSibling_587559c();
    }
    lVar5 = *(long *)(lVar4 + 0x28);
    lVar7 = lVar7 + 1;
    if (lVar5 == 0) goto LAB_02b0436c;
  } while( true );
}

