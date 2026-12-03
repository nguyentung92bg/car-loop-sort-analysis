/* IL2CPP: _GameCore.Scripts.Utilities.SRInputHandler$$OnPanelVisibilityChanged
void _GameCore_Scripts_Utilities_SRInputHandler__OnPanelVisibilityChanged (_GameCore_Scripts_Utilities_SRInputHandler_o* __this, bool visible, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.SRInputHandler$$OnPanelVisibilityChanged
   void _GameCore_Scripts_Utilities_SRInputHandler__OnPanelVisibilityChanged
   (_GameCore_Scripts_Utilities_SRInputHandler_o* __this, bool visible, const MethodInfo* method);
    */

void _GameCore_Scripts_Utilities_SRInputHandler__OnPanelVisibilityChanged_2d054b0
               (undefined8 param_1,ulong param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  if ((bRam000000000646faeb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06076c30);
    bRam000000000646faeb = 1;
  }
  puVar1 = PTR_DAT_06071070;
  if ((param_2 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar2 = PTR_DAT_06076c30;
    uVar5 = UnityEngine_PlayerPrefs__HasKey_5862aa0(*(undefined8 *)PTR_DAT_06076c30,0);
    if ((uVar5 & 1) == 0) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Utilities_LSPlayerPrefs__SetBool_2d025d8(*(undefined8 *)puVar2,1);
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
      lVar3 = SRF_Service_SRServiceManager__GetService_object__31fd468
                        (*(undefined8 *)PTR_DAT_06089848);
      if (lVar3 != 0) {
        lVar4 = System_Object__GetType_4ef697c(lVar3,0);
        if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar4 = System_Type__GetMethod_4ecd284(lVar4,*(undefined8 *)PTR_DAT_06089878,0);
        uVar5 = System_Reflection_MethodInfo__op_Inequality_4dedb88(lVar4,0,0);
        if ((uVar5 & 1) != 0) {
          if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          System_Reflection_MethodBase__Invoke_4deba50(lVar4,lVar3,0,0);
        }
      }
      return;
    }
  }
  return;
}

