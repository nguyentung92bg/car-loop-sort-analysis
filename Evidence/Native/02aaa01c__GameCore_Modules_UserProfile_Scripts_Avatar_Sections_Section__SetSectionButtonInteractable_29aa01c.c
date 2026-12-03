/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.Section$$SetSectionButtonInteractable
void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section__SetSectionButtonInteractable (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section_o* __this, bool interactable, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.Section$$SetSectionButtonInteractable
   void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section__SetSectionButtonInteractable
   (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section_o* __this, bool interactable,
   const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section__SetSectionButtonInteractable_29aa01c
               (long param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646de15 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646de15 = 1;
  }
  uVar8 = *(undefined8 *)(param_1 + 0x20);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Inequality_58688bc(uVar8,0,0);
  puVar1 = PTR_DAT_060e5660;
  if ((uVar3 & 1) == 0) {
    return;
  }
  plVar4 = *(long **)(param_1 + 0x20);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam0000000006484227 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f240,param_2 & 1,0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060e5660);
    bRam0000000006484227 = 1;
  }
  uVar3 = UnityEngine_UI_SetPropertyUtility__SetStruct_bool__3210250
                    (plVar4 + 0x1b,param_2 & 1,*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_0606f240;
  if ((uVar3 & 1) == 0) {
    return;
  }
  if ((char)plVar4[0x1b] == '\0') {
    if (*(int *)(*(long *)PTR_DAT_0606f240 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
    puVar2 = PTR_DAT_0606d8f8;
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
    }
    uVar3 = UnityEngine_Object__op_Inequality_58688bc(uVar8,0,0);
    if ((uVar3 & 1) != 0) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar5 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
      if (lVar5 == 0) {
LAB_05bce0b4:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar7 = *(undefined8 *)(lVar5 + 0x40);
      uVar8 = UnityEngine_Component__get_gameObject_58657f8(plVar4,0);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      uVar3 = UnityEngine_Object__op_Equality_58695f4(uVar7,uVar8,0);
      if ((uVar3 & 1) != 0) {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar5 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
        if (lVar5 == 0) goto LAB_05bce0b4;
        UnityEngine_EventSystems_EventSystem__SetSelectedGameObject_5ad940c(lVar5,0,0);
      }
    }
  }
  uVar3 = (**(code **)(*plVar4 + 0x2b8))(plVar4,*(undefined8 *)(*plVar4 + 0x2c0));
  if ((uVar3 & 1) == 0) {
    uVar6 = 4;
  }
  else if (*(char *)((long)plVar4 + 0xf1) == '\0') {
    if (*(char *)((long)plVar4 + 0xf2) == '\0') {
      uVar6 = (undefined1)plVar4[0x1e];
    }
    else {
      uVar6 = 3;
    }
  }
  else {
    uVar6 = 2;
  }
                    /* WARNING: Could not recover jumptable at 0x05bcdc80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 0x2d8))(plVar4,uVar6,0,*(undefined8 *)(*plVar4 + 0x2e0));
  return;
}

