/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ConcatenateString
System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString (System_Object_array* texts, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ConcatenateString
   System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString
   (System_Object_array* texts, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(long param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  
  puVar2 = PTR_DAT_060711c8;
  if ((bRam000000000646fb40 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb40 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c();
  if ((lVar3 != 0) && (System_Text_StringBuilder__Clear_4d43fec(lVar3,0), param_1 != 0)) {
    uVar5 = 0;
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x18);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      plVar4 = (long *)_GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c
                                 ();
      if ((long)iVar1 <= (long)uVar5) break;
      if (*(uint *)(param_1 + 0x18) <= uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      if (plVar4 == (long *)0x0) goto LAB_02e0e880;
      System_Text_StringBuilder__Append_4d4541c
                (plVar4,*(undefined8 *)(param_1 + 0x20 + uVar5 * 8),0);
      uVar5 = uVar5 + 1;
    }
    if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02e0e878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 0x168))(plVar4,*(undefined8 *)(*plVar4 + 0x170));
      return;
    }
  }
LAB_02e0e880:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

