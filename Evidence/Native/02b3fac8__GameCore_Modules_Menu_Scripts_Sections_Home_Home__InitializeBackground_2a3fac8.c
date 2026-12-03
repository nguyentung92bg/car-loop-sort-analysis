/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$InitializeBackground
void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__InitializeBackground (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this, System_String_o* milestoneID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$InitializeBackground
   void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__InitializeBackground
   (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this, System_String_o* milestoneID, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__InitializeBackground_2a3fac8
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e312 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e312 = 1;
  }
  if ((((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
       (lVar3 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar3 == 0)) ||
      (lVar3 = *(long *)(lVar3 + 0x40), lVar3 == 0)) ||
     (lVar3 = *(long *)(lVar3 + 0x30), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = _GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonesCatalog__GetMilestone_2a42884
                    (lVar3,param_2);
  if ((bRam000000000646e30c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076060);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0606f168);
    bRam000000000646e30c = 1;
  }
  if (lVar3 != 0) {
    uVar2 = System_String__op_Equality_4d37bc0
                      (*(undefined8 *)(param_1 + 0x58),*(undefined8 *)(lVar3 + 0x10),0);
    if ((uVar2 & 1) != 0) {
      return;
    }
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar3 + 0x10);
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x58));
    puVar1 = PTR_DAT_0606d8f8;
    plVar6 = (long *)(param_1 + 0x50);
    lVar7 = *plVar6;
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Inequality_58688bc(lVar7,0,0);
    if ((uVar2 & 1) != 0) {
      lVar7 = *plVar6;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      UnityEngine_Object__Destroy_586cfe0(lVar7,0);
    }
    uVar4 = *(undefined8 *)(lVar3 + 0x28);
    uVar5 = *(undefined8 *)(param_1 + 0x48);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar3 = UnityEngine_Object__Instantiate_object__31af74c
                      (uVar4,uVar5,*(undefined8 *)PTR_DAT_06076060);
    *plVar6 = lVar3;
    thunk_FUN_028d9024(plVar6,lVar3);
    if (*plVar6 != 0) {
      plVar6 = (long *)UnityEngine_GameObject__get_transform_5868abc(*plVar6,0);
      if (plVar6 == (long *)0x0) {
        plVar6 = (long *)0x0;
      }
      else if (*plVar6 != *(long *)PTR_DAT_0606f168) {
        plVar6 = (long *)0x0;
      }
      uVar2 = UnityEngine_Object__op_Inequality_58688bc(plVar6,0,0);
      if ((uVar2 & 1) == 0) {
        return;
      }
      if (cRam000000000646d32b == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d32b = '\x01';
      }
      puVar1 = PTR_DAT_0606f2f8;
      if (plVar6 != (long *)0x0) {
        UnityEngine_RectTransform__set_anchorMin_5872bd8
                  (**(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8),
                   (*(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1],plVar6,0);
        if (cRam000000000646d45d == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d45d = '\x01';
        }
        UnityEngine_RectTransform__set_anchorMax_5872cf4
                  (*(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 8),
                   *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xc),plVar6,0);
        if (cRam000000000646d32b == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d32b = '\x01';
        }
        UnityEngine_RectTransform__set_offsetMin_587323c
                  (**(undefined4 **)(*(long *)puVar1 + 0xb8),
                   (*(undefined4 **)(*(long *)puVar1 + 0xb8))[1],plVar6,0);
        if (cRam000000000646d32b == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d32b = '\x01';
        }
        UnityEngine_RectTransform__set_offsetMax_58733d0
                  (**(undefined4 **)(*(long *)puVar1 + 0xb8),
                   (*(undefined4 **)(*(long *)puVar1 + 0xb8))[1],plVar6,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        if (pcRam0000000006480e00 == (code *)0x0) {
          pcRam0000000006480e00 = (code *)FUN_028c257c(&UNK_012939a6,0);
        }
        (*pcRam0000000006480e00)(plVar6,&stack0xffffffffffffffd0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

