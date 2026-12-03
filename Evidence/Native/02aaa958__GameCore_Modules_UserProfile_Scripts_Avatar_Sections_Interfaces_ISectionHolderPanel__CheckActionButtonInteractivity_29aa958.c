/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.Interfaces.ISectionHolderPanel$$CheckActionButtonInteractivity
void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel__CheckActionButtonInteractivity (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.Interfaces.ISectionHolderPanel$$CheckActionButtonInteractivity
   void 
   _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel__CheckActionButtonInteractivity
   (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel__CheckActionButtonInteractivity_29aa958
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 uVar10;
  
  puVar2 = PTR_DAT_06076dc8;
  if ((bRam000000000646de1e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076dc8);
    bRam000000000646de1e = 1;
  }
  lVar7 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
        puVar3 = (undefined8 *)(lVar7 + (long)(*piVar9 + 2) * 0x10 + 0x138);
        goto LAB_02aaa9dc;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,2);
LAB_02aaa9dc:
  plVar4 = (long *)(*(code *)*puVar3)(param_1,puVar3[1]);
  puVar2 = PTR_DAT_060e5660;
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam0000000006484227 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f240,1,0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060e5660);
    bRam0000000006484227 = 1;
  }
  uVar8 = UnityEngine_UI_SetPropertyUtility__SetStruct_bool__3210250
                    (plVar4 + 0x1b,1,*(undefined8 *)puVar2);
  puVar2 = PTR_DAT_0606f240;
  if ((uVar8 & 1) == 0) {
    return;
  }
  if ((char)plVar4[0x1b] == '\0') {
    if (*(int *)(*(long *)PTR_DAT_0606f240 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
    puVar1 = PTR_DAT_0606d8f8;
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
    }
    uVar8 = UnityEngine_Object__op_Inequality_58688bc(uVar5,0,0);
    if ((uVar8 & 1) != 0) {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar7 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
      if (lVar7 == 0) {
LAB_05bce0b4:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar10 = *(undefined8 *)(lVar7 + 0x40);
      uVar5 = UnityEngine_Component__get_gameObject_58657f8(plVar4,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar8 = UnityEngine_Object__op_Equality_58695f4(uVar10,uVar5,0);
      if ((uVar8 & 1) != 0) {
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar7 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
        if (lVar7 == 0) goto LAB_05bce0b4;
        UnityEngine_EventSystems_EventSystem__SetSelectedGameObject_5ad940c(lVar7,0,0);
      }
    }
  }
  uVar8 = (**(code **)(*plVar4 + 0x2b8))(plVar4,*(undefined8 *)(*plVar4 + 0x2c0));
  if ((uVar8 & 1) == 0) {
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

