/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$CreateNewShrinkingHolder
_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* _GameCore_Scripts_Controllers_LegoController_HolderSpawner__CreateNewShrinkingHolder (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, _Project_Scripts_Data_HolderData_o* holderData, System_String_o* name, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$CreateNewShrinkingHolder
   _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o*
   _GameCore_Scripts_Controllers_LegoController_HolderSpawner__CreateNewShrinkingHolder
   (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this,
   _Project_Scripts_Data_HolderData_o* holderData, System_String_o* name, const MethodInfo* method);
    */

long * _GameCore_Scripts_Controllers_LegoController_HolderSpawner__CreateNewShrinkingHolder_2972f60
                 (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,long param_5,long param_6,long param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uStack_74;
  
  uVar12 = param_2._4_4_;
  uVar11 = param_2._0_4_;
  lVar3 = param_5;
  if ((bRam000000000646dc00 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06075e48);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06075ef0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0606ed18);
    lVar3 = FUN_028c25b8(PTR_DAT_06075ef8);
    bRam000000000646dc00 = 1;
  }
  puVar2 = PTR_DAT_06075ef0;
  puVar1 = PTR_DAT_0606d8f8;
  if (param_6 == 0) {
LAB_02a73294:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar13 = *(undefined4 *)(param_6 + 0x14);
  uVar14 = *(undefined4 *)(param_6 + 0x18);
  uVar10 = _GameCore_Scripts_Controllers_LegoController_HolderSpawner__DirectionToRotation_2972d24
                     (lVar3,*(undefined4 *)(param_6 + 0x24));
  uVar9 = *(undefined8 *)(param_5 + 0x58);
  uVar4 = UnityEngine_Component__get_transform_58657bc(param_5,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  plVar5 = (long *)UnityEngine_Object__Instantiate_object__31afb10
                             (uVar13,0,uVar14,uVar10,CONCAT44(uVar12,uVar11),param_3,param_4,uVar9,
                              uVar4,*(undefined8 *)puVar2);
  if (plVar5 == (long *)0x0) goto LAB_02a73294;
  lVar3 = UnityEngine_Component__get_transform_58657bc(plVar5,0);
  UnityEngine_Quaternion__Internal_FromEulerRad_585cb84
            (0,*(float *)(param_6 + 0x28) * _UNK_012b5bf8,0,0);
  if (lVar3 == 0) goto LAB_02a73294;
  UnityEngine_Transform__set_localRotation_5873f8c(lVar3,0);
  lVar3 = UnityEngine_Component__get_transform_58657bc(plVar5,0);
  puVar1 = PTR_DAT_0606da70;
  if (lVar3 == 0) goto LAB_02a73294;
  UnityEngine_Transform__set_position_5873ca8
            (*(undefined4 *)(param_6 + 0x14),_UNK_012b5f58,*(undefined4 *)(param_6 + 0x18),lVar3,0);
  lVar3 = UnityEngine_Component__get_gameObject_58657f8(plVar5,0);
  plVar6 = (long *)FUN_028c269c(*(undefined8 *)puVar1,4);
  puVar1 = PTR_DAT_06075ef8;
  if (plVar6 == (long *)0x0) goto LAB_02a73294;
  if (*(long *)PTR_DAT_06075ef8 == 0) {
    lVar7 = 0;
  }
  else {
    lVar7 = thunk_FUN_0287a254(*(long *)PTR_DAT_06075ef8,*(undefined8 *)(*plVar6 + 0x40));
    if (lVar7 == 0) goto LAB_02a7329c;
    lVar7 = *(long *)puVar1;
  }
  puVar1 = PTR_DAT_06075e48;
  if ((int)plVar6[3] != 0) {
    plVar6[4] = lVar7;
    thunk_FUN_028d9024();
    uStack_74 = *(undefined4 *)(param_6 + 0x24);
    lVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_74);
    if ((lVar7 != 0) &&
       (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0)) {
LAB_02a7329c:
      uVar4 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar4,0);
    }
    puVar1 = PTR_DAT_0606ed18;
    if (1 < *(uint *)(plVar6 + 3)) {
      plVar6[5] = lVar7;
      thunk_FUN_028d9024(plVar6 + 5,lVar7);
      lVar7 = *(long *)puVar1;
      if (lVar7 == 0) {
        lVar7 = 0;
      }
      else {
        lVar7 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40));
        if (lVar7 == 0) goto LAB_02a7329c;
        lVar7 = *(long *)puVar1;
      }
      if (2 < *(uint *)(plVar6 + 3)) {
        plVar6[6] = lVar7;
        thunk_FUN_028d9024();
        if ((param_7 != 0) &&
           (lVar7 = thunk_FUN_0287a254(param_7,*(undefined8 *)(*plVar6 + 0x40)), lVar7 == 0))
        goto LAB_02a7329c;
        puVar1 = PTR_DAT_060711c8;
        if (3 < *(uint *)(plVar6 + 3)) {
          plVar6[7] = param_7;
          thunk_FUN_028d9024(plVar6 + 7,param_7);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                            (plVar6,0);
          if (lVar3 != 0) {
            UnityEngine_Object__set_name_586c554(lVar3,uVar4,0);
            (**(code **)(*plVar5 + 0x288))(plVar5,param_6,*(undefined8 *)(*plVar5 + 0x290));
            return plVar5;
          }
          goto LAB_02a73294;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

