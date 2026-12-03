/* IL2CPP: _GameCore.Scripts.Utilities.SRInputHandler$$CheckAndSetActiveState
void _GameCore_Scripts_Utilities_SRInputHandler__CheckAndSetActiveState (_GameCore_Scripts_Utilities_SRInputHandler_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.SRInputHandler$$CheckAndSetActiveState
   void _GameCore_Scripts_Utilities_SRInputHandler__CheckAndSetActiveState
   (_GameCore_Scripts_Utilities_SRInputHandler_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_SRInputHandler__CheckAndSetActiveState_2d03d88(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined2 auStack_28 [2];
  undefined2 auStack_24 [2];
  
  puVar2 = PTR_DAT_06071038;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646fae5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9b0);
    FUN_028c25b8(PTR_DAT_060897f0);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_0606d980);
    FUN_028c25b8(PTR_DAT_0606da60);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_060897f8);
    FUN_028c25b8(PTR_DAT_06089800);
    FUN_028c25b8(PTR_DAT_06089808);
    FUN_028c25b8(PTR_DAT_06089810);
    bRam000000000646fae5 = 1;
  }
  uVar11 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_0606d9b0;
  uVar4 = UnityEngine_Object__op_Equality_58695f4(uVar11,0,0);
  puVar3 = PTR_DAT_06089808;
  if ((uVar4 & 1) == 0) {
    lVar6 = **(long **)(*(long *)puVar2 + 0xb8);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar11 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                       (lVar6,*(undefined8 *)PTR_DAT_060897f8,
                        **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8),
                        *(undefined8 *)PTR_DAT_06073050);
    uVar5 = System_String__Concat_4d2ec84(*(undefined8 *)PTR_DAT_06089810,uVar11,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    UnityEngine_Debug__Log_5835098(uVar5,0);
    uVar4 = System_String__IsNullOrEmpty_4d38190(uVar11,0);
    if ((uVar4 & 1) == 0) {
      if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar6 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                        (uVar11,*(undefined8 *)PTR_DAT_060897f0);
      uVar11 = *(undefined8 *)PTR_DAT_06089800;
      if (lVar6 == 0) {
        auStack_28[0] = 0;
      }
      else {
        auStack_24[0] = 0;
        System_Nullable_bool____ctor_37d1534
                  (auStack_24,*(undefined1 *)(lVar6 + 0x10),*(undefined8 *)PTR_DAT_0606d980);
        auStack_28[0] = auStack_24[0];
      }
      uVar5 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606da60,auStack_28);
      uVar11 = System_String__Format_4d2f89c(uVar11,uVar5,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      UnityEngine_Debug__Log_5835098(uVar11,0);
      if ((lVar6 == 0) || (*(char *)(lVar6 + 0x10) == '\0')) {
        _GameCore_Scripts_Utilities_SRInputHandler__DisableSRDebugger_2d04108(param_1);
      }
      else {
        lVar6 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        UnityEngine_GameObject__SetActive_5868b78(lVar6,1,0);
        _GameCore_Scripts_Utilities_SRInputHandler__EnableSRDebugger_2d043ac();
        _GameCore_Scripts_Utilities_SRInputHandler__SetupPinSystem_2d04518(param_1);
      }
    }
    else {
      _GameCore_Scripts_Utilities_SRInputHandler__DisableSRDebugger_2d04108(param_1);
    }
    return;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  UnityEngine_Debug__Log_5835098(*(undefined8 *)puVar3,0);
  if ((bRam000000000646fae7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089818);
    FUN_028c25b8(PTR_DAT_06089820);
    bRam000000000646fae7 = 1;
  }
  lVar6 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_GameObject__SetActive_5868b78(lVar6,0,0);
  puVar1 = PTR_DAT_06089820;
  if (*(int *)(*(long *)PTR_DAT_06089820 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar6 = SRDebug__get_Instance_510bc90(0);
  if (lVar6 != 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    plVar7 = (long *)SRDebug__get_Instance_510bc90(0);
    puVar2 = PTR_DAT_06089818;
    if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar6 = *plVar7;
    uVar4 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar4 != 0) {
      piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06089818) {
          puVar8 = (undefined8 *)(lVar6 + (long)(*piVar10 + 1) * 0x10 + 0x138);
          goto LAB_02e041f8;
        }
        uVar4 = uVar4 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar4 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06089818,1);
LAB_02e041f8:
    uVar4 = (*(code *)*puVar8)(plVar7,puVar8[1]);
    if ((uVar4 & 1) != 0) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      plVar7 = (long *)SRDebug__get_Instance_510bc90(0);
      if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar9 = *plVar7;
      lVar6 = *(long *)puVar2;
      uVar4 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar4 != 0) {
        piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar6) {
            puVar8 = (undefined8 *)(lVar9 + (long)(*piVar10 + 0xd) * 0x10 + 0x138);
            goto LAB_02e04278;
          }
          uVar4 = uVar4 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar4 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar7,lVar6,0xd);
LAB_02e04278:
      (*(code *)*puVar8)(plVar7,puVar8[1]);
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    plVar7 = (long *)SRDebug__get_Instance_510bc90(0);
    if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar9 = *plVar7;
    lVar6 = *(long *)puVar2;
    uVar4 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar4 != 0) {
      piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar6) {
          puVar8 = (undefined8 *)(lVar9 + (long)(*piVar10 + 3) * 0x10 + 0x138);
          goto LAB_02e042f4;
        }
        uVar4 = uVar4 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar4 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,lVar6,3);
LAB_02e042f4:
    (*(code *)*puVar8)(plVar7,0,puVar8[1]);
  }
  return;
}

