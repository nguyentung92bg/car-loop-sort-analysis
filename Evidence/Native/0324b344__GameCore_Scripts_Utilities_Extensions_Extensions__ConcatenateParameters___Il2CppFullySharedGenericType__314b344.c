/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ConcatenateParameters<__Il2CppFullySharedGenericType>
System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateParameters___Il2CppFullySharedGenericType_ (System_String_o* text, System_String_o* key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* parameters, const MethodInfo_314B344* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Utilities.Extensions.Extensions$$ConcatenateParameters<__Il2CppFullySharedGenericType>
   System_String_o*
   _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateParameters___Il2CppFullySharedGenericType_
   (System_String_o* text, System_String_o* key,
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* parameters, const MethodInfo_314B344*
   method); */

long _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateParameters___Il2CppFullySharedGenericType__314b344
               (long param_1,long param_2,long *param_3,long param_4)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lStack_80;
  undefined8 *puStack_78;
  long lStack_70;
  long lStack_68;
  
  lVar5 = tpidr_el0;
  lStack_68 = *(long *)(lVar5 + 0x28);
  lVar8 = *(long *)(param_4 + 0x38);
  if (lVar8 == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06089b18);
    FUN_028c25b8(PTR_DAT_060829f0);
    FUN_028c25b8(PTR_DAT_06089b20);
    lVar8 = *(long *)(param_4 + 0x38);
    if (lVar8 == 0) {
      FUN_028afdac(param_4);
      lVar8 = *(long *)(param_4 + 0x38);
    }
  }
  puVar3 = PTR_DAT_06089b20;
  puVar2 = PTR_DAT_06089b18;
  uVar10 = (ulong)*(uint *)(*(long *)(lVar8 + 8) + 0xfc);
  puVar11 = (undefined8 *)((long)&lStack_80 - (uVar10 + 0xf & 0x1fffffff0));
  if (param_3 == (long *)0x0) {
LAB_0324b65c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lStack_80 = lVar5;
  if (0 < (int)param_3[3]) {
    uVar12 = 0;
    do {
      plVar4 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,5);
      if (plVar4 == (long *)0x0) goto LAB_0324b65c;
      if ((param_1 != 0) &&
         (lVar5 = thunk_FUN_0287a254(param_1,*(undefined8 *)(*plVar4 + 0x40)), lVar5 == 0)) {
LAB_0324b650:
        uVar7 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar7,0);
      }
      if ((int)plVar4[3] == 0) goto LAB_0324b64c;
      plVar4[4] = param_1;
      thunk_FUN_028d9024(plVar4 + 4,param_1);
      plVar9 = (long *)puVar3;
      if (uVar12 == 0) {
        if (param_1 == 0) goto LAB_0324b65c;
        uVar6 = System_String__Contains_4d3c344(param_1,*(undefined8 *)PTR_DAT_060829f0,0);
        if ((uVar6 & 1) == 0) {
          plVar9 = (long *)PTR_DAT_060829f0;
        }
      }
      lVar5 = *plVar9;
      if ((lVar5 != 0) &&
         (lVar8 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar8 == 0))
      goto LAB_0324b650;
      if (*(uint *)(plVar4 + 3) < 2) goto LAB_0324b64c;
      plVar4[5] = lVar5;
      thunk_FUN_028d9024(plVar4 + 5,lVar5);
      if ((param_2 != 0) &&
         (lVar5 = thunk_FUN_0287a254(param_2,*(undefined8 *)(*plVar4 + 0x40)), lVar5 == 0))
      goto LAB_0324b650;
      if (*(uint *)(plVar4 + 3) < 3) {
LAB_0324b64c:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      plVar4[6] = param_2;
      thunk_FUN_028d9024(plVar4 + 6,param_2);
      lVar5 = *(long *)puVar2;
      if (lVar5 == 0) {
        lVar5 = 0;
      }
      else {
        lVar5 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40));
        if (lVar5 == 0) goto LAB_0324b650;
        lVar5 = *(long *)puVar2;
      }
      if (*(uint *)(plVar4 + 3) < 4) goto LAB_0324b64c;
      plVar4[7] = lVar5;
      thunk_FUN_028d9024();
      if (*(uint *)(param_3 + 3) <= uVar12) goto LAB_0324b64c;
      func_0x05c86c40(puVar11,(long)param_3 + uVar12 * *(uint *)(*param_3 + 0x104) + 0x20,uVar10);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar1 = *(undefined8 **)(*(long *)(param_4 + 0x38) + 0x10);
      puStack_78 = puVar11;
      if (-1 < *(int *)(*(long *)(*(long *)(param_4 + 0x38) + 8) + 0x28)) {
        puStack_78 = (undefined8 *)*puVar11;
      }
      (*(code *)puVar1[2])(*puVar1,puVar1,0,&puStack_78,&lStack_70);
      lVar5 = lStack_70;
      if ((lStack_70 != 0) &&
         (lVar8 = thunk_FUN_0287a254(lStack_70,*(undefined8 *)(*plVar4 + 0x40)), lVar8 == 0))
      goto LAB_0324b650;
      if (*(uint *)(plVar4 + 3) < 5) goto LAB_0324b64c;
      plVar4[8] = lVar5;
      thunk_FUN_028d9024(plVar4 + 8,lVar5);
      param_1 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                          (plVar4,0);
      uVar12 = uVar12 + 1;
    } while ((long)uVar12 < (long)(int)param_3[3]);
  }
  if (*(long *)(lStack_80 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

