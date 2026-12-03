/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.Sections.TopBar$$SelectSection
void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_TopBar__SelectSection (_GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_TopBar_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.Sections.TopBar$$SelectSection
   void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_TopBar__SelectSection
   (_GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_TopBar_o* __this, int32_t
   index, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_TopBar__SelectSection_2a06dac
               (long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  ulong *puVar5;
  long lVar6;
  uint uVar7;
  undefined8 uStack_38;
  
  if ((bRam000000000646e14e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079548);
    FUN_028c25b8(PTR_DAT_06079550);
    FUN_028c25b8(PTR_DAT_06079558);
    FUN_028c25b8(PTR_DAT_06079560);
    bRam000000000646e14e = 1;
  }
  puVar5 = (ulong *)(param_1 + 0x20);
  if (((*puVar5 & 0xff) != 0) && ((int)(*puVar5 >> 0x20) == param_2)) {
    return;
  }
  uStack_38 = 0;
  System_Nullable_Int32Enum____ctor_37d5a58(&uStack_38,param_2,*(undefined8 *)PTR_DAT_06079550);
  lVar4 = *(long *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = uStack_38;
  if (lVar4 == 0) {
LAB_02b0436c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = 4;
  do {
    uVar7 = (int)lVar6 - 4;
    if ((int)*(uint *)(lVar4 + 0x18) <= (int)uVar7) {
      lVar4 = *(long *)(param_1 + 0x30);
      if (lVar4 == 0) {
        return;
      }
      uVar3 = System_Nullable_Int32Enum___get_Value_37d5a70(puVar5,*(undefined8 *)PTR_DAT_06079560);
      (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),uVar3,*(undefined8 *)(lVar4 + 0x28))
      ;
      return;
    }
    if (*(uint *)(lVar4 + 0x18) <= uVar7) {
LAB_02b043b8:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    lVar4 = *(long *)(lVar4 + lVar6 * 8);
    if (lVar4 == 0) goto LAB_02b0436c;
    UnityEngine_UI_Selectable__set_interactable_5acdf48
              (lVar4,(*puVar5 & 0xff) == 0 || uVar7 != (uint)(*puVar5 >> 0x20),0);
    uVar1 = *(uint *)(param_1 + 0x20);
    uVar2 = *(uint *)(param_1 + 0x24);
    lVar4 = *(long *)(param_1 + 0x28);
    if (lVar4 == 0) goto LAB_02b0436c;
    if (*(uint *)(lVar4 + 0x18) <= uVar7) goto LAB_02b043b8;
    lVar4 = *(long *)(lVar4 + lVar6 * 8);
    if ((lVar4 == 0) || (lVar4 = UnityEngine_Component__get_transform_58657bc(lVar4,0), lVar4 == 0))
    goto LAB_02b0436c;
    if ((uVar1 & 0xff) == 0 || uVar7 != uVar2) {
      UnityEngine_Transform__SetAsFirstSibling_5875560(lVar4,0);
    }
    else {
      UnityEngine_Transform__SetAsLastSibling_587559c();
    }
    lVar4 = *(long *)(param_1 + 0x28);
    lVar6 = lVar6 + 1;
    if (lVar4 == 0) goto LAB_02b0436c;
  } while( true );
}

