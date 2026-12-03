/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$CreateNewSecretParkHolder
_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* _GameCore_Scripts_Controllers_LegoController_HolderSpawner__CreateNewSecretParkHolder (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, _Project_Scripts_Data_HolderData_o* holderData, System_String_o* name, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$CreateNewSecretParkHolder
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o*
   _GameCore_Scripts_Controllers_LegoController_HolderSpawner__CreateNewSecretParkHolder
   (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this,
   _Project_Scripts_Data_HolderData_o* holderData, System_String_o* name, const MethodInfo* method);
    */

long * _GameCore_Scripts_Controllers_LegoController_HolderSpawner__CreateNewSecretParkHolder_2971990
                 (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,long param_6,long param_7)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uStack_74;
  
  lVar4 = param_5;
  if ((bRam000000000646dbfc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06075e48);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06075e78);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_0606ed18);
    lVar4 = FUN_028c25b8(PTR_DAT_06075e80);
    bRam000000000646dbfc = 1;
  }
  puVar2 = PTR_DAT_0606d8f8;
  if (param_6 == 0) {
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    param_4 = 0;
    param_3 = 0;
    param_2 = 0;
    uVar13 = 0;
    puVar11 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    uVar14 = *puVar11;
    uVar16 = puVar11[1];
    uVar15 = puVar11[2];
  }
  else {
    uVar14 = *(undefined4 *)(param_6 + 0x14);
    uVar15 = *(undefined4 *)(param_6 + 0x18);
    uVar13 = _GameCore_Scripts_Controllers_LegoController_HolderSpawner__DirectionToRotation_2972d24
                       (lVar4,*(undefined4 *)(param_6 + 0x24));
    uVar16 = 0;
  }
  puVar3 = PTR_DAT_06075e78;
  uVar12 = *(undefined8 *)(param_5 + 0x50);
  uVar5 = UnityEngine_Component__get_transform_58657bc(param_5,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  plVar6 = (long *)UnityEngine_Object__Instantiate_object__31afb10
                             (uVar14,uVar16,uVar15,uVar13,param_2,param_3,param_4,uVar12,uVar5,
                              *(undefined8 *)puVar3);
  if (plVar6 == (long *)0x0) {
LAB_02a71dc8:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar4 = UnityEngine_Component__get_transform_58657bc(plVar6,0);
  if (param_6 == 0) {
    uVar13 = 0;
    plVar8 = (long *)PTR_DAT_06070f10;
  }
  else {
    uVar13 = UnityEngine_Quaternion__Internal_FromEulerRad_585cb84
                       (0,*(float *)(param_6 + 0x28) * _UNK_012b5bf8,0,0);
    plVar8 = (long *)PTR_DAT_06070f10;
  }
  PTR_DAT_06070f10 = (undefined *)plVar8;
  if (lVar4 == 0) goto LAB_02a71dc8;
  UnityEngine_Transform__set_localRotation_5873f8c(uVar13,lVar4,0);
  if (**(long **)(*plVar8 + 0xb8) == 0) goto LAB_02a71dc8;
  uVar7 = _GameCore_Scripts_GameManager__get_IsLevelEditorScene_2cfef60
                    (**(long **)(*plVar8 + 0xb8),0);
  lVar4 = UnityEngine_Component__get_transform_58657bc(plVar6,0);
  if (param_6 == 0) {
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    puVar11 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    uVar14 = puVar11[1];
    puVar1 = puVar11 + 2;
  }
  else {
    puVar11 = (undefined4 *)(param_6 + 0x14);
    uVar14 = 0x40a00000;
    if ((uVar7 & 1) == 0) {
      uVar14 = _UNK_012b5f58;
    }
    puVar1 = (undefined4 *)(param_6 + 0x18);
  }
  if (lVar4 == 0) goto LAB_02a71dc8;
  UnityEngine_Transform__set_position_5873ca8(*puVar11,uVar14,*puVar1,lVar4,0);
  puVar2 = PTR_DAT_0606da70;
  if (param_6 == 0) {
LAB_02a71d88:
    (**(code **)(*plVar6 + 0x288))(plVar6,param_6,*(undefined8 *)(*plVar6 + 0x290));
    return plVar6;
  }
  lVar4 = UnityEngine_Component__get_gameObject_58657f8(plVar6,0);
  plVar8 = (long *)FUN_028c269c(*(undefined8 *)puVar2,4);
  puVar2 = PTR_DAT_06075e80;
  if (plVar8 == (long *)0x0) goto LAB_02a71dc8;
  if (*(long *)PTR_DAT_06075e80 == 0) {
    lVar9 = 0;
  }
  else {
    lVar9 = thunk_FUN_0287a254(*(long *)PTR_DAT_06075e80,*(undefined8 *)(*plVar8 + 0x40));
    if (lVar9 == 0) goto LAB_02a71dd0;
    lVar9 = *(long *)puVar2;
  }
  puVar2 = PTR_DAT_06075e48;
  if ((int)plVar8[3] != 0) {
    plVar8[4] = lVar9;
    thunk_FUN_028d9024();
    uStack_74 = *(undefined4 *)(param_6 + 0x24);
    lVar9 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_74);
    if ((lVar9 != 0) &&
       (lVar10 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar8 + 0x40)), lVar10 == 0)) {
LAB_02a71dd0:
      uVar13 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar13,0);
    }
    puVar2 = PTR_DAT_0606ed18;
    if (1 < *(uint *)(plVar8 + 3)) {
      plVar8[5] = lVar9;
      thunk_FUN_028d9024(plVar8 + 5,lVar9);
      lVar9 = *(long *)puVar2;
      if (lVar9 == 0) {
        lVar9 = 0;
      }
      else {
        lVar9 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar8 + 0x40));
        if (lVar9 == 0) goto LAB_02a71dd0;
        lVar9 = *(long *)puVar2;
      }
      if (2 < *(uint *)(plVar8 + 3)) {
        plVar8[6] = lVar9;
        thunk_FUN_028d9024();
        if ((param_7 != 0) &&
           (lVar9 = thunk_FUN_0287a254(param_7,*(undefined8 *)(*plVar8 + 0x40)), lVar9 == 0))
        goto LAB_02a71dd0;
        puVar2 = PTR_DAT_060711c8;
        if (3 < *(uint *)(plVar8 + 3)) {
          plVar8[7] = param_7;
          thunk_FUN_028d9024(plVar8 + 7,param_7);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar13 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                             (plVar8,0);
          if (lVar4 == 0) goto LAB_02a71dc8;
          UnityEngine_Object__set_name_586c554(lVar4,uVar13,0);
          goto LAB_02a71d88;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

