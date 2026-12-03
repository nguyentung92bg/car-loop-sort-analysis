/* IL2CPP: _GameCore.Scripts.Utilities.SRInputHandler$$SetupPinSystem
void _GameCore_Scripts_Utilities_SRInputHandler__SetupPinSystem (_GameCore_Scripts_Utilities_SRInputHandler_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.SRInputHandler$$SetupPinSystem
   void _GameCore_Scripts_Utilities_SRInputHandler__SetupPinSystem
   (_GameCore_Scripts_Utilities_SRInputHandler_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_SRInputHandler__SetupPinSystem_2d04518(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  int *piVar9;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646fae8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089818);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06089820);
    FUN_028c25b8(PTR_DAT_06089828);
    FUN_028c25b8(PTR_DAT_06089830);
    FUN_028c25b8(PTR_DAT_06076c30);
    bRam000000000646fae8 = 1;
  }
  puVar2 = PTR_DAT_06076c30;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06089820;
  uVar4 = UnityEngine_PlayerPrefs__HasKey_5862aa0(*(undefined8 *)puVar2,0);
  if ((uVar4 & 1) == 0) {
    _GameCore_Scripts_Utilities_SRInputHandler__SetupEntryCodeForFirstTime_2d04718();
  }
  else {
    _GameCore_Scripts_Utilities_SRInputHandler__DisableEntryCode_2d04b80();
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  plVar5 = (long *)SRDebug__get_Instance_510bc90(0);
  puVar3 = PTR_DAT_06089830;
  puVar2 = PTR_DAT_06089828;
  puVar1 = PTR_DAT_06089818;
  if (plVar5 != (long *)0x0) {
    lVar8 = *plVar5;
    uVar4 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar4 != 0) {
      piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06089818) {
          puVar6 = (undefined8 *)(lVar8 + (long)(*piVar9 + 5) * 0x10 + 0x138);
          goto LAB_02e04650;
        }
        uVar4 = uVar4 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar4 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_06089818,5);
LAB_02e04650:
    (*(code *)*puVar6)(plVar5,0,puVar6[1]);
    uVar7 = _GameCore_Scripts_Utilities_SRInputHandler__HideTriggerButtonWhenReady_2d04ce0(param_1);
    UnityEngine_MonoBehaviour__StartCoroutine_5869ca8(param_1,uVar7,0);
    plVar5 = (long *)SRDebug__get_Instance_510bc90(0);
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    SRDebugger_VisibilityChangedDelegate___ctor_510cf68(uVar7,param_1,*(undefined8 *)puVar2,0);
    if (plVar5 != (long *)0x0) {
      lVar8 = *plVar5;
      uVar4 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar4 != 0) {
        piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
            puVar6 = (undefined8 *)(lVar8 + (long)(*piVar9 + 0x1b) * 0x10 + 0x138);
            goto LAB_02e046f8;
          }
          uVar4 = uVar4 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar4 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar1,0x1b);
LAB_02e046f8:
                    /* WARNING: Could not recover jumptable at 0x02e04710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar6)(plVar5,uVar7,puVar6[1]);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

