/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$SetBackground
void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__SetBackground (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this, _GameCore_Modules_Menu_Scripts_Journey_Milestone_o* milestone, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$SetBackground
   void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__SetBackground
   (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this,
   _GameCore_Modules_Menu_Scripts_Journey_Milestone_o* milestone, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__SetBackground_2a3f3c4
               (long param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  
  if ((bRam000000000646e30c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076060);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0606f168);
    bRam000000000646e30c = 1;
  }
  if (param_2 != 0) {
    uVar2 = System_String__op_Equality_4d37bc0
                      (*(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_2 + 0x10),0);
    if ((uVar2 & 1) != 0) {
      return;
    }
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x10);
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x58));
    puVar1 = PTR_DAT_0606d8f8;
    plVar5 = (long *)(param_1 + 0x50);
    lVar6 = *plVar5;
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Inequality_58688bc(lVar6,0,0);
    if ((uVar2 & 1) != 0) {
      lVar6 = *plVar5;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      UnityEngine_Object__Destroy_586cfe0(lVar6,0);
    }
    uVar3 = *(undefined8 *)(param_2 + 0x28);
    uVar4 = *(undefined8 *)(param_1 + 0x48);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar6 = UnityEngine_Object__Instantiate_object__31af74c
                      (uVar3,uVar4,*(undefined8 *)PTR_DAT_06076060);
    *plVar5 = lVar6;
    thunk_FUN_028d9024(plVar5,lVar6);
    if (*plVar5 != 0) {
      plVar5 = (long *)UnityEngine_GameObject__get_transform_5868abc(*plVar5,0);
      if (plVar5 == (long *)0x0) {
        plVar5 = (long *)0x0;
      }
      else if (*plVar5 != *(long *)PTR_DAT_0606f168) {
        plVar5 = (long *)0x0;
      }
      uVar2 = UnityEngine_Object__op_Inequality_58688bc(plVar5,0,0);
      if ((uVar2 & 1) == 0) {
        return;
      }
      if (cRam000000000646d32b == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d32b = '\x01';
      }
      puVar1 = PTR_DAT_0606f2f8;
      if (plVar5 != (long *)0x0) {
        UnityEngine_RectTransform__set_anchorMin_5872bd8
                  (**(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8),
                   (*(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1],plVar5,0);
        if (cRam000000000646d45d == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d45d = '\x01';
        }
        UnityEngine_RectTransform__set_anchorMax_5872cf4
                  (*(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 8),
                   *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xc),plVar5,0);
        if (cRam000000000646d32b == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d32b = '\x01';
        }
        UnityEngine_RectTransform__set_offsetMin_587323c
                  (**(undefined4 **)(*(long *)puVar1 + 0xb8),
                   (*(undefined4 **)(*(long *)puVar1 + 0xb8))[1],plVar5,0);
        if (cRam000000000646d32b == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d32b = '\x01';
        }
        UnityEngine_RectTransform__set_offsetMax_58733d0
                  (**(undefined4 **)(*(long *)puVar1 + 0xb8),
                   (*(undefined4 **)(*(long *)puVar1 + 0xb8))[1],plVar5,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        if (pcRam0000000006480e00 == (code *)0x0) {
          pcRam0000000006480e00 = (code *)FUN_028c257c(&UNK_012939a6,0);
        }
        (*pcRam0000000006480e00)(plVar5,&stack0xffffffffffffffd0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

