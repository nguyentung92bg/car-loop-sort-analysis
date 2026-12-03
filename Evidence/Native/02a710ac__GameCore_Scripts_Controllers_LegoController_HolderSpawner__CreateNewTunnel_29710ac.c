/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$CreateNewTunnel
_GameCore_Scripts_Controllers_LegoController_Tunnel_o* _GameCore_Scripts_Controllers_LegoController_HolderSpawner__CreateNewTunnel (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, _Project_Scripts_Data_HolderData_o* holderData, System_String_o* name, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$CreateNewTunnel
   _GameCore_Scripts_Controllers_LegoController_Tunnel_o*
   _GameCore_Scripts_Controllers_LegoController_HolderSpawner__CreateNewTunnel
   (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this,
   _Project_Scripts_Data_HolderData_o* holderData, System_String_o* name, const MethodInfo* method);
    */

long * _GameCore_Scripts_Controllers_LegoController_HolderSpawner__CreateNewTunnel_29710ac
                 (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,long param_6,long param_7)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uStack_74;
  
  lVar4 = param_5;
  if ((bRam000000000646dbfa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06075e48);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06075e50);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071420);
    FUN_028c25b8(PTR_DAT_06075e58);
    FUN_028c25b8(PTR_DAT_0606ed18);
    lVar4 = FUN_028c25b8(PTR_DAT_06075e60);
    bRam000000000646dbfa = 1;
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
    uVar12 = 0;
    puVar10 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    uVar13 = *puVar10;
    uVar15 = puVar10[1];
    uVar14 = puVar10[2];
  }
  else {
    uVar13 = *(undefined4 *)(param_6 + 0x14);
    uVar14 = *(undefined4 *)(param_6 + 0x18);
    uVar12 = _GameCore_Scripts_Controllers_LegoController_HolderSpawner__DirectionToRotation_2972d24
                       (lVar4,*(undefined4 *)(param_6 + 0x24));
    uVar15 = 0;
  }
  puVar3 = PTR_DAT_06075e50;
  uVar11 = *(undefined8 *)(param_5 + 0x38);
  uVar5 = UnityEngine_Component__get_transform_58657bc(param_5,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  plVar6 = (long *)UnityEngine_Object__Instantiate_object__31afb10
                             (uVar13,uVar15,uVar14,uVar12,param_2,param_3,param_4,uVar11,uVar5,
                              *(undefined8 *)puVar3);
  if (plVar6 == (long *)0x0) {
LAB_02a71510:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar4 = UnityEngine_Component__get_transform_58657bc(plVar6,0);
  if (param_6 == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = UnityEngine_Quaternion__Internal_FromEulerRad_585cb84
                       (0,*(float *)(param_6 + 0x28) * _UNK_012b5bf8,0,0);
  }
  if (lVar4 == 0) goto LAB_02a71510;
  UnityEngine_Transform__set_localRotation_5873f8c(uVar12,lVar4,0);
  lVar4 = UnityEngine_Component__get_transform_58657bc(plVar6,0);
  if (param_6 == 0) {
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    puVar10 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    puVar1 = puVar10 + 2;
    uVar13 = puVar10[1];
  }
  else {
    puVar10 = (undefined4 *)(param_6 + 0x14);
    puVar1 = (undefined4 *)(param_6 + 0x18);
    uVar13 = _UNK_012b5f58;
  }
  if (lVar4 == 0) goto LAB_02a71510;
  UnityEngine_Transform__set_position_5873ca8(*puVar10,uVar13,*puVar1,lVar4,0);
  puVar2 = PTR_DAT_0606da70;
  if (param_6 == 0) {
    (**(code **)(*plVar6 + 0x288))(plVar6,0,*(undefined8 *)(*plVar6 + 0x290));
    return plVar6;
  }
  lVar4 = UnityEngine_Component__get_gameObject_58657f8(plVar6,0);
  plVar7 = (long *)FUN_028c269c(*(undefined8 *)puVar2,4);
  puVar2 = PTR_DAT_06075e60;
  if (plVar7 == (long *)0x0) goto LAB_02a71510;
  if (*(long *)PTR_DAT_06075e60 == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = thunk_FUN_0287a254(*(long *)PTR_DAT_06075e60,*(undefined8 *)(*plVar7 + 0x40));
    if (lVar8 == 0) goto LAB_02a71518;
    lVar8 = *(long *)puVar2;
  }
  puVar2 = PTR_DAT_06075e48;
  if ((int)plVar7[3] != 0) {
    plVar7[4] = lVar8;
    thunk_FUN_028d9024();
    uStack_74 = *(undefined4 *)(param_6 + 0x24);
    lVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_74);
    if ((lVar8 != 0) &&
       (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0)) {
LAB_02a71518:
      uVar12 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar12,0);
    }
    puVar2 = PTR_DAT_0606ed18;
    if (1 < *(uint *)(plVar7 + 3)) {
      plVar7[5] = lVar8;
      thunk_FUN_028d9024(plVar7 + 5,lVar8);
      lVar8 = *(long *)puVar2;
      if (lVar8 == 0) {
        lVar8 = 0;
      }
      else {
        lVar8 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40));
        if (lVar8 == 0) goto LAB_02a71518;
        lVar8 = *(long *)puVar2;
      }
      if (2 < *(uint *)(plVar7 + 3)) {
        plVar7[6] = lVar8;
        thunk_FUN_028d9024();
        if ((param_7 != 0) &&
           (lVar8 = thunk_FUN_0287a254(param_7,*(undefined8 *)(*plVar7 + 0x40)), lVar8 == 0))
        goto LAB_02a71518;
        puVar2 = PTR_DAT_060711c8;
        if (3 < *(uint *)(plVar7 + 3)) {
          plVar7[7] = param_7;
          thunk_FUN_028d9024(plVar7 + 7,param_7);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar12 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                             (plVar7,0);
          puVar2 = PTR_DAT_06071420;
          if (lVar4 != 0) {
            UnityEngine_Object__set_name_586c554(lVar4,uVar12,0);
            (**(code **)(*plVar6 + 0x288))(plVar6,param_6,*(undefined8 *)(*plVar6 + 0x290));
            _GameCore_Scripts_Controllers_LegoController_Tunnel__InitializeStates_2972d4c
                      (plVar6,*(undefined8 *)(param_6 + 0x38));
            lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                              (*(undefined8 *)puVar2);
            if (lVar4 != 0) {
              _Project_Scripts_Gameplay_States_StatesHelper__TryToActivateCurrentState_object__321b7b0
                        (lVar4,plVar6,*(undefined8 *)PTR_DAT_06075e58);
              return plVar6;
            }
          }
          goto LAB_02a71510;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

