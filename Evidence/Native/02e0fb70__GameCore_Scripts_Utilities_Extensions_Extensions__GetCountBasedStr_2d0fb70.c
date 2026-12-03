/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetCountBasedStr
System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__GetCountBasedStr (int32_t amount, System_String_o* prefix, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetCountBasedStr
   System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__GetCountBasedStr (int32_t
   amount, System_String_o* prefix, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__GetCountBasedStr_2d0fb70
               (undefined4 param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646fb3e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    bRam000000000646fb3e = 1;
  }
  plVar2 = (long *)FUN_028c269c(*(undefined8 *)puVar1,2);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((param_2 != 0) &&
     (lVar3 = thunk_FUN_0287a254(param_2,*(undefined8 *)(*plVar2 + 0x40)), lVar3 == 0)) {
LAB_02e0fc8c:
    uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar5,0);
  }
  puVar1 = PTR_DAT_0606e950;
  if ((int)plVar2[3] != 0) {
    plVar2[4] = param_2;
    thunk_FUN_028d9024(plVar2 + 4,param_2);
    uStack_24 = param_1;
    lVar3 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_24);
    if ((lVar3 != 0) &&
       (lVar4 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0))
    goto LAB_02e0fc8c;
    puVar1 = PTR_DAT_060711c8;
    if (1 < *(uint *)(plVar2 + 3)) {
      plVar2[5] = lVar3;
      thunk_FUN_028d9024(plVar2 + 5,lVar3);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

