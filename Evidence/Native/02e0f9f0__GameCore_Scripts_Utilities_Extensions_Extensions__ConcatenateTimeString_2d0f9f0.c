/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ConcatenateTimeString
System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateTimeString (System_Int32_array* values, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ConcatenateTimeString
   System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateTimeString
   (System_Int32_array* values, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateTimeString_2d0f9f0(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  
  puVar3 = PTR_DAT_060711c8;
  if ((bRam000000000646fb41 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606f100);
    FUN_028c25b8(PTR_DAT_0606e9b0);
    bRam000000000646fb41 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c();
  if ((lVar4 != 0) &&
     (System_Text_StringBuilder__Clear_4d43fec(lVar4,0), puVar2 = PTR_DAT_0606f100,
     puVar1 = PTR_DAT_0606e9b0, param_1 != 0)) {
    if (0 < (int)*(ulong *)(param_1 + 0x18)) {
      uVar7 = 0;
      uVar6 = *(ulong *)(param_1 + 0x18) & 0xffffffff;
      do {
        if (uVar7 != 0) {
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c();
          if (lVar4 == 0) goto LAB_02e0fb68;
          System_Text_StringBuilder__Append_4d44954(lVar4,*(undefined8 *)puVar2,0);
          uVar6 = (ulong)*(uint *)(param_1 + 0x18);
        }
        if (uVar6 <= uVar7) {
LAB_02e0fb6c:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        if (*(int *)(param_1 + 0x20 + uVar7 * 4) < 10) {
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c();
          if (lVar4 == 0) goto LAB_02e0fb68;
          System_Text_StringBuilder__Append_4d44954(lVar4,*(undefined8 *)puVar1,0);
        }
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c();
        if (*(uint *)(param_1 + 0x18) <= uVar7) goto LAB_02e0fb6c;
        if (lVar4 == 0) goto LAB_02e0fb68;
        System_Text_StringBuilder__Append_4d45314
                  (lVar4,*(undefined4 *)(param_1 + 0x20 + uVar7 * 4),0);
        uVar6 = (ulong)*(uint *)(param_1 + 0x18);
        uVar7 = uVar7 + 1;
      } while ((long)uVar7 < (long)(int)*(uint *)(param_1 + 0x18));
    }
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    plVar5 = (long *)_GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c();
    if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02e0fb64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar5 + 0x168))(plVar5,*(undefined8 *)(*plVar5 + 0x170));
      return;
    }
  }
LAB_02e0fb68:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

