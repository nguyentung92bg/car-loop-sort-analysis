/* IL2CPP: _GameCore.Scripts.Utilities.RandomBotNamesData$$GetNicknames
System_Collections_Generic_List_string__o* _GameCore_Scripts_Utilities_RandomBotNamesData__GetNicknames (_GameCore_Scripts_Utilities_RandomBotNamesData_o* __this, System_String_o* currentNickname, int32_t count, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.RandomBotNamesData$$GetNicknames
   System_Collections_Generic_List_string__o*
   _GameCore_Scripts_Utilities_RandomBotNamesData__GetNicknames
   (_GameCore_Scripts_Utilities_RandomBotNamesData_o* __this, System_String_o* currentNickname,
   int32_t count, const MethodInfo* method); */

long _GameCore_Scripts_Utilities_RandomBotNamesData__GetNicknames_2d02d60
               (long param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  
  puVar5 = PTR_DAT_06073240;
  puVar4 = PTR_DAT_060711c8;
  puVar2 = PTR_DAT_0606ded8;
  if ((bRam000000000646fada & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060897b8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606def8);
    FUN_028c25b8(PTR_DAT_06073170);
    FUN_028c25b8(PTR_DAT_06073240);
    FUN_028c25b8(PTR_DAT_0606dee0);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606f758);
    FUN_028c25b8(PTR_DAT_0606ded8);
    bRam000000000646fada = 1;
  }
  puVar6 = PTR_DAT_060897b8;
  puVar3 = PTR_DAT_0606dee0;
  uVar14 = *(undefined8 *)(param_1 + 0x18);
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_object____ctor_35b30e4(lVar8,uVar14,*(undefined8 *)puVar5);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__ShuffleWithoutSeed_object__3150934
            (lVar8,*(undefined8 *)puVar6);
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar9,*(undefined8 *)puVar3);
  puVar5 = PTR_DAT_06073170;
  puVar4 = PTR_DAT_0606f758;
  puVar2 = PTR_DAT_0606def8;
  if (lVar8 == 0) {
LAB_02e02f6c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    uVar7 = UnityEngine_Random__Range_58631a8(0,*(undefined4 *)(lVar8 + 0x18),0);
    uVar14 = System_Collections_Generic_List_object___get_Item_35b3520
                       (lVar8,uVar7,*(undefined8 *)puVar4);
    uVar10 = System_String__op_Inequality_4d37bc4(uVar14,param_2,0);
    if ((uVar10 & 1) == 0) {
      if (lVar9 == 0) goto LAB_02e02f6c;
    }
    else {
      if (lVar9 == 0) goto LAB_02e02f6c;
      uVar10 = System_Collections_Generic_List_object___Contains_35b3b80
                         (lVar9,uVar14,*(undefined8 *)puVar5);
      if ((uVar10 & 1) == 0) {
        lVar12 = *(long *)(lVar9 + 0x10);
        lVar13 = *(long *)puVar2;
        *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
        if (lVar12 == 0) goto LAB_02e02f6c;
        uVar1 = *(uint *)(lVar9 + 0x18);
        if (uVar1 < *(uint *)(lVar12 + 0x18)) {
          *(uint *)(lVar9 + 0x18) = uVar1 + 1;
          puVar11 = (undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
          *puVar11 = uVar14;
          thunk_FUN_028d9024(puVar11,uVar14);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar9,uVar14,*(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70)
                    );
        }
      }
    }
    if (param_3 <= *(int *)(lVar9 + 0x18)) {
      return lVar9;
    }
  } while( true );
}

