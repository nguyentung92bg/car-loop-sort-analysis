/* IL2CPP: _GameCore.Scripts.Utilities.SRInputHandler$$DisableEntryCode
void _GameCore_Scripts_Utilities_SRInputHandler__DisableEntryCode (_GameCore_Scripts_Utilities_SRInputHandler_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.SRInputHandler$$DisableEntryCode
   void _GameCore_Scripts_Utilities_SRInputHandler__DisableEntryCode
   (_GameCore_Scripts_Utilities_SRInputHandler_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_SRInputHandler__DisableEntryCode_2d04b80(void)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  puVar1 = PTR_DAT_0606f390;
  if ((bRam000000000646faed & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089848);
    FUN_028c25b8(PTR_DAT_0606f390);
    FUN_028c25b8(PTR_DAT_06089878);
    bRam000000000646faed = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = SRF_Service_SRServiceManager__GetService_object__31fd468(*(undefined8 *)PTR_DAT_06089848);
  if (lVar2 != 0) {
    lVar3 = System_Object__GetType_4ef697c(lVar2,0);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar3 = System_Type__GetMethod_4ecd284(lVar3,*(undefined8 *)PTR_DAT_06089878,0);
    uVar4 = System_Reflection_MethodInfo__op_Inequality_4dedb88(lVar3,0,0);
    if ((uVar4 & 1) != 0) {
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Reflection_MethodBase__Invoke_4deba50(lVar3,lVar2,0,0);
    }
  }
  return;
}

