/* IL2CPP: _GameCore.Scripts.Utilities.SRInputHandler$$SetupEntryCodeForFirstTime
void _GameCore_Scripts_Utilities_SRInputHandler__SetupEntryCodeForFirstTime (_GameCore_Scripts_Utilities_SRInputHandler_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.SRInputHandler$$SetupEntryCodeForFirstTime
   void _GameCore_Scripts_Utilities_SRInputHandler__SetupEntryCodeForFirstTime
   (_GameCore_Scripts_Utilities_SRInputHandler_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_SRInputHandler__SetupEntryCodeForFirstTime_2d04718(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uStack_50;
  undefined8 uStack_48;
  ulong uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_06089838;
  puVar1 = PTR_DAT_0606ecf8;
  if ((bRam000000000646faec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd80);
    FUN_028c25b8(PTR_DAT_06089840);
    FUN_028c25b8(PTR_DAT_0606e818);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06089848);
    FUN_028c25b8(PTR_DAT_0606f390);
    FUN_028c25b8(PTR_DAT_06089838);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    FUN_028c25b8(PTR_DAT_06089850);
    FUN_028c25b8(PTR_DAT_06089858);
    FUN_028c25b8(PTR_DAT_06089860);
    FUN_028c25b8(PTR_DAT_06089868);
    FUN_028c25b8(PTR_DAT_06089870);
    bRam000000000646faec = 1;
  }
  uStack_40 = 0;
  uStack_38 = 0;
  uVar10 = *(undefined8 *)puVar2;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  plVar3 = (long *)System_Type__GetTypeFromHandle_4ec1964(uVar10,0);
  uVar10 = SRDebugger_Settings__get_Instance_510c540(0);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar4 = (**(code **)(*plVar3 + 0x6a8))
                    (plVar3,*(undefined8 *)PTR_DAT_06089868,0x24,*(undefined8 *)(*plVar3 + 0x6b0));
  uVar5 = System_Reflection_FieldInfo__op_Inequality_4debfa4(lVar4,0,0);
  if ((uVar5 & 1) != 0) {
    uStack_50 = CONCAT71(uStack_50._1_7_,1);
    uVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606dd80,&uStack_50);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Reflection_FieldInfo__SetValue_4debfe0(lVar4,uVar10,uVar6,0);
  }
  lVar4 = (**(code **)(*plVar3 + 0x6a8))
                    (plVar3,*(undefined8 *)PTR_DAT_06089860,0x24,*(undefined8 *)(*plVar3 + 0x6b0));
  uVar5 = System_Reflection_FieldInfo__op_Inequality_4debfa4(lVar4,0,0);
  if ((uVar5 & 1) != 0) {
    uStack_50 = uStack_50 & 0xffffffffffffff00;
    uVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606dd80,&uStack_50);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Reflection_FieldInfo__SetValue_4debfe0(lVar4,uVar10,uVar6,0);
  }
  lVar4 = (**(code **)(*plVar3 + 0x6a8))
                    (plVar3,*(undefined8 *)PTR_DAT_06089870,0x24,*(undefined8 *)(*plVar3 + 0x6b0));
  uVar5 = System_Reflection_FieldInfo__op_Inequality_4debfa4(lVar4,0,0);
  if ((uVar5 & 1) != 0) {
    uVar6 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e818,4);
    System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
              (uVar6,*(undefined8 *)PTR_DAT_06089850,0);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Reflection_FieldInfo__SetValue_4debfe0(lVar4,uVar10,uVar6,0);
  }
  if (*(int *)(*(long *)PTR_DAT_0606f390 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = SRF_Service_SRServiceManager__GetService_object__31fd468(*(undefined8 *)PTR_DAT_06089848);
  if (lVar4 != 0) {
    SRDebugger_EntryCode___ctor_510d2f0(&uStack_40,1,4,3,1,0);
    lVar7 = System_Object__GetType_4ef697c(lVar4,0);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar7 = System_Type__GetMethod_4ecd284(lVar7,*(undefined8 *)PTR_DAT_06089858,0);
    uVar5 = System_Reflection_MethodInfo__op_Inequality_4dedb88(lVar7,0,0);
    if ((uVar5 & 1) != 0) {
      plVar3 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,1);
      uStack_48 = uStack_38;
      uStack_50 = uStack_40;
      lVar8 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06089840,&uStack_50);
      if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if ((lVar8 != 0) &&
         (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar3 + 0x40)), lVar9 == 0)) {
        uVar10 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar10,0);
      }
      if ((int)plVar3[3] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      plVar3[4] = lVar8;
      thunk_FUN_028d9024(plVar3 + 4,lVar8);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Reflection_MethodBase__Invoke_4deba50(lVar7,lVar4,plVar3,0);
    }
  }
  return;
}

