/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ConcatenateParameters
System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateParameters (System_String_o* text, System_ValueTuple_string__object__array* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ConcatenateParameters
   System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateParameters
   (System_String_o* text, System_ValueTuple_string__object__array* parameters, const MethodInfo*
   method); */

long _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateParameters_2d0fd50
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  long *plVar14;
  
  if ((bRam000000000646fb42 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089b10);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06089b18);
    FUN_028c25b8(PTR_DAT_060829f0);
    FUN_028c25b8(PTR_DAT_06089b20);
    bRam000000000646fb42 = 1;
  }
  puVar6 = PTR_DAT_06089b20;
  puVar5 = PTR_DAT_06089b18;
  puVar4 = PTR_DAT_06089b10;
  puVar3 = PTR_DAT_060829f0;
  puVar2 = PTR_DAT_060711c8;
  puVar1 = PTR_DAT_0606da70;
  if (param_2 == 0) {
LAB_02e0fffc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (0 < (int)*(ulong *)(param_2 + 0x18)) {
    uVar13 = 0;
    uVar11 = *(ulong *)(param_2 + 0x18) & 0xffffffff;
    plVar14 = (long *)(param_2 + 0x28);
    do {
      if (uVar11 <= uVar13) goto LAB_02e0ffec;
      if (*plVar14 != 0) {
        plVar7 = (long *)FUN_028c269c(*(undefined8 *)puVar1,5);
        if (plVar7 == (long *)0x0) goto LAB_02e0fffc;
        if ((param_1 != 0) &&
           (lVar8 = thunk_FUN_0287a254(param_1,*(undefined8 *)(*plVar7 + 0x40)), lVar8 == 0)) {
LAB_02e0fff0:
          uVar10 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar10,0);
        }
        if ((int)plVar7[3] == 0) goto LAB_02e0ffec;
        plVar7[4] = param_1;
        thunk_FUN_028d9024(plVar7 + 4,param_1);
        plVar12 = (long *)puVar6;
        if (uVar13 == 0) {
          if (param_1 == 0) goto LAB_02e0fffc;
          uVar11 = System_String__Contains_4d3c344(param_1,*(undefined8 *)puVar3,0);
          if ((uVar11 & 1) == 0) {
            plVar12 = (long *)puVar3;
          }
        }
        lVar8 = *plVar12;
        if ((lVar8 != 0) &&
           (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0))
        goto LAB_02e0fff0;
        if (*(uint *)(plVar7 + 3) < 2) {
LAB_02e0ffec:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        plVar7[5] = lVar8;
        thunk_FUN_028d9024(plVar7 + 5,lVar8);
        if (*(uint *)(param_2 + 0x18) <= uVar13) goto LAB_02e0ffec;
        lVar8 = plVar14[-1];
        if ((lVar8 != 0) &&
           (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0))
        goto LAB_02e0fff0;
        if (*(uint *)(plVar7 + 3) < 3) goto LAB_02e0ffec;
        plVar7[6] = lVar8;
        thunk_FUN_028d9024(plVar7 + 6,lVar8);
        lVar8 = *(long *)puVar5;
        if (lVar8 == 0) {
          lVar8 = 0;
        }
        else {
          lVar8 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40));
          if (lVar8 == 0) goto LAB_02e0fff0;
          lVar8 = *(long *)puVar5;
        }
        if (*(uint *)(plVar7 + 3) < 4) goto LAB_02e0ffec;
        plVar7[7] = lVar8;
        thunk_FUN_028d9024();
        if (*(uint *)(param_2 + 0x18) <= uVar13) goto LAB_02e0ffec;
        lVar8 = *plVar14;
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__TryToChangeType_object__3151f28
                          (lVar8,*(undefined8 *)puVar4);
        if ((lVar8 != 0) &&
           (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0))
        goto LAB_02e0fff0;
        if (*(uint *)(plVar7 + 3) < 5) goto LAB_02e0ffec;
        plVar7[8] = lVar8;
        thunk_FUN_028d9024(plVar7 + 8,lVar8);
        param_1 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                            (plVar7);
      }
      uVar11 = (ulong)*(uint *)(param_2 + 0x18);
      uVar13 = uVar13 + 1;
      plVar14 = plVar14 + 2;
    } while ((long)uVar13 < (long)(int)*(uint *)(param_2 + 0x18));
  }
  return param_1;
}

