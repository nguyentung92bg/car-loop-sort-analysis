/* IL2CPP: _GameCore.Scripts.Utilities.ElephantAdjustFirebaseUserPropertyHelper$$GetCampaign
System_String_o* _GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper__GetCampaign (_GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper_o* __this, AdjustSdk_AdjustAttribution_o* adjustAttribution, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.ElephantAdjustFirebaseUserPropertyHelper$$GetCampaign
   System_String_o*
   _GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper__GetCampaign
   (_GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper_o* __this,
   AdjustSdk_AdjustAttribution_o* adjustAttribution, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper__GetCampaign_2d002e0
          (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_0606e300;
  if ((bRam000000000646fab5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060896f8);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06089700);
    FUN_028c25b8(PTR_DAT_06089708);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646fab5 = 1;
  }
  uVar4 = *(undefined8 *)puVar1;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined8 *)(param_2 + 0x70);
  }
  uVar2 = System_String__IsNullOrEmpty_4d38190(uVar5,0);
  if ((uVar2 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar3 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                      (uVar5,*(undefined8 *)PTR_DAT_060896f8);
    if (lVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined8 *)(lVar3 + 0x48);
    }
    uVar2 = System_String__IsNullOrEmpty_4d38190(uVar5,0);
    if ((uVar2 & 1) == 0) {
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar4 = *(undefined8 *)(lVar3 + 0x48);
    }
    else {
      _GameCore_Scripts_Utilities_Debugger_Log__Warning_2d1878c(*(undefined8 *)PTR_DAT_06089700,0,0)
      ;
    }
  }
  else {
    _GameCore_Scripts_Utilities_Debugger_Log__Warning_2d1878c(*(undefined8 *)PTR_DAT_06089708,0,0);
  }
  if (param_2 == 0) {
    uVar2 = System_String__IsNullOrEmpty_4d38190(0,0);
    if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  else {
    uVar2 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_2 + 0x28),0);
    if ((uVar2 & 1) == 0) {
      uVar4 = *(undefined8 *)(param_2 + 0x28);
    }
  }
  return uVar4;
}

